#pragma once
#include "pch.h"
#include "MtkBase.h"
#include <shlwapi.h>
#include "C2kAgent_api.h"
#include <windows.h>
#include <tchar.h>
#include <string.h>
#include "SLA_Challenge.h"
#include <iostream>  
#include <fstream>
#include <sstream>
#include "TestManage.h"
#include "microtrust_meta.h"

#pragma comment(lib,"MetaApp.lib")
#pragma comment(lib,"MetaCore.lib")
#pragma comment(lib,"microtrust_meta.lib")
#pragma comment(lib,"METACalibrationLibrary.lib")
#pragma comment(lib,"METAInstrumentLibrary.lib")
#pragma comment(lib,"SLA_Challenge.lib")

void __stdcall CNF_SPWriteToNVRAM(const AP_FT_NVRAM_WRITE_CNF* cnf, const short token, void* usrData)
{
	if (cnf->status == META_SUCCESS)
	{
		SetEvent(*((HANDLE*)usrData));
	}
}
void __stdcall CNF_SPReadFromNVRAM(const AP_FT_NVRAM_READ_CNF* cnf, const short token, void* usrData)
{
	if (cnf->status == META_SUCCESS)
	{
		SetEvent(*((HANDLE*)usrData));
	}
}
string charToHexString(unsigned char* bytes, int len)
{
	const char HEX[] = "0123456789ABCDEF";
	std::string lStr;
	for (int i = 0; i < len; i++)
	{
		char lTemp = bytes[i];
		lStr.push_back(HEX[(lTemp & 0xf0) >> 4]);
		lStr.push_back(HEX[lTemp & 0x0f]);
		if (i < len - 1)
		{
			lStr += " ";
		}
	}

	return lStr;
}
int     g_iMetaStopFlag;
int* m_pMetaStopFlag;
int     m_hMauiMetaHandle;
int     m_hSPMetaHandle;
int     m_iC2kProject;

//char strBarcode[MAXCHAR] = "98888888125874963066666";
char    strFlag[MAXCHAR];/*ǰվ��ʶλ*/
char    const* g_cPwd;
char* pFuncName = NULL;
char    m_strLogDir_Sub[MAX_PATH];
bool    m_bDSDAProject;
bool    m_bDualModem;
bool    m_bWithoutMD;
bool    m_bWorldPhone;
bool    m_bTargetInMetaMode;
bool    m_bStopBeforeUSBInsert;
bool    m_bInitExtMDdb;
bool    m_bWriteNvram;

short   m_sNVRAM_OPID;
UINT    m_iMDChannelIndex[8];
UINT    m_iCurMDChanelIndex;
UINT    m_nKernelComport;
HANDLE  m_hReadFromNVRAMEvent;
HANDLE  m_hWriteToNVRAMEvent;

int ret = THH_SUCCESS;

MODEM_CAPABILITY_LIST_CNF m_SpMdCapList;
META_Connect_Report m_tMetaConnReport_Ex;
META_Connect_Ex_Req m_tMetaReq_Ex;
SP_BOOT_ARG_S m_stModeArg;
IMEISV_struct_T m_sIMEISV[MAX_IMEI_NUMS];

META_Common_struct g_sMetaComm;
SP_METAMODE_e m_eMetaMode;
SP_MODEMInfo_s m_sMdInfo;
DataParam dataParam;

SWBase::SWBase() {}
SWBase::~SWBase() {}
SWBase swBase;
const unsigned int PortEnumHelper::ms_iFilterLen = 1024;
const unsigned int PortEnumHelper::ms_iFilterNum = PortEnumHelper::ms_iFilterLen / 20u;
const unsigned int PortEnumHelper::ms_iPortNum = 20;
static const GUID  GUID_PORT_CLASS_USB2SER = { 0x4D36E978L, 0xE325, 0x11CE, {0xBF, 0xC1, 0x08, 0x00, 0x2B, 0xE1, 0x03, 0x18} };

PortEnumHelper::PortEnumHelper()
	: m_szFilter(NULL)
	, m_aiFlag(NULL)
	, m_astPort(NULL)
{
	memset(&m_stFiler, 0, sizeof(SP_COM_FILTER_LIST_S));
	g_iMetaStopFlag = 0;
	m_pMetaStopFlag = &g_iMetaStopFlag;
}
PortEnumHelper::~PortEnumHelper()
{
	int i = 0;

	delete[] m_szFilter;
	delete[] m_aiFlag;
	delete[] m_stFiler.m_ppFilterID;
	delete[] m_astPort;
}
int PortEnumHelper::GetFlag(int index)
{
	if (index >= (int)m_stFiler.m_uCount)
		return -1;
	return m_aiFlag[index];
}
void PortEnumHelper::SetFilter(SP_FILTER_TYPE_E type, const char* filter, int flag /*= 0*/, bool bAppend /*= false*/)
{
	char* szFilter = NULL;
	size_t nLen = 0u, nPos = 0u;

	if (m_szFilter == NULL)
		m_szFilter = new char[ms_iFilterLen];
	if (m_stFiler.m_ppFilterID == NULL)
	{
		m_stFiler.m_ppFilterID = new char* [ms_iFilterNum];
		m_aiFlag = new int[ms_iFilterNum];
	}

	if (filter == NULL || filter[0] == '\0')
		return;

	if (!bAppend)
	{
		memset(m_szFilter, 0, ms_iFilterLen);
		memset(m_stFiler.m_ppFilterID, 0, sizeof(char*) * ms_iFilterNum);
		m_stFiler.m_uCount = 0;
		szFilter = m_szFilter;
	}
	else if (m_stFiler.m_uCount == 0)
		szFilter = m_szFilter;
	else
	{
		nLen = strlen(m_stFiler.m_ppFilterID[m_stFiler.m_uCount - 1]);
		szFilter = m_stFiler.m_ppFilterID[m_stFiler.m_uCount - 1] + nLen + 1;
	}

	strcpy_s(szFilter, ms_iFilterLen - (szFilter - m_szFilter), filter);
	m_stFiler.m_eType = type;

	nLen = strlen(szFilter);
	while (nPos < nLen)
	{
		nPos += strspn(szFilter + nPos, " \t,;");
		if (nPos >= nLen)
			break;
		m_stFiler.m_ppFilterID[m_stFiler.m_uCount] = szFilter + nPos;
		m_aiFlag[m_stFiler.m_uCount] = flag;
		m_stFiler.m_uCount++;

		nPos += strcspn(szFilter + nPos, " \t,;");
		if (nPos >= nLen)
			break;
		szFilter[nPos++] = '\0';
	}
}
/// <summary>
/// ����Metaģʽ
/// </summary>
META_RESULT SWBase::META_Init(/*void *handle*/)
{
	//hMainHandle = (BOE_CW *)handle;
	memset(m_strLogDir_Sub, 0, MAX_PATH);//m_strLogDir_Sub
	sprintf_s(m_strLogDir_Sub, "C:\\oSNWriter_LOG\\");
	/*-------------------------------------1--------------------------------------------*/
	META_RESULT meta_result = META_SUCCESS;
	meta_result = META_GetAvailableHandle_Ex(&m_hMauiMetaHandle, DATA_LIBRARY_MODE_EDB);
	if (!meta_result == META_SUCCESS)
	{
		return meta_result;
	}
	std::cout << "Hello Meta!\n";
	std::cout << meta_result;
	meta_result = META_Init_Ex_2_r(m_hMauiMetaHandle, NULL, MdQueryHandler, (void*)&m_sMdInfo, NULL, NULL, MdTypeSwitchHandler, NULL);
	if (!meta_result == META_SUCCESS)
	{
		return meta_result;
	}
	//ap
	m_hSPMetaHandle = m_hMauiMetaHandle;
	meta_result = SP_META_Init_r(m_hSPMetaHandle, NULL);
	if (!meta_result == META_SUCCESS)
	{
		return meta_result;
	}
	DebugOnOff(true);
	/*-------------------------------------2--------------------------------------------*/
	//META_RESULT Meta_Result = (META_RESULT)EnterAPMetaMode();//2
	/*���裺ConnectWithPreloader()*/

	/*��Ҫ�����ò���*/
	SetupMetaModeParameters();

	PortEnumHelper cPortHelper;
	SP_COM_PROPERTY_S sCOMProperty = { 0 };
	int iRet = 0;
	unsigned int eType;   //0:BoorROMUSB,1:PreloaderUSB

	char strBromFilter[MAX_PATH] = "VID_0E8D&PID_0003";
	char strPreloaderFilter[MAX_PATH] = "VID_0E8D&PID_2000 VID_0525&PID_A4A7 VID_1004&PID_6000";

	cPortHelper.SetFilter(SP_WHITE_LIST, strBromFilter, 0);
	cPortHelper.SetFilter(SP_WHITE_LIST, strPreloaderFilter, 1, true);

	/*g_sMetaComm.bUsbEnable == true ִ��*/
	int iTimeout = m_stModeArg.m_uTimeout / 1000;  //timeout unit: s, but m_stModeArg.m_uTimeout unit is ms
	iTimeout = 60;
	iRet = SP_GetIncrementCOMPortWithFilter(cPortHelper.GetFilter(), &sCOMProperty, NULL, true, m_pMetaStopFlag, iTimeout);
	if (iRet != 0)
	{
		return META_FAILED;
	}
	m_stModeArg.m_uPortNumber = sCOMProperty.m_uNumber;
	eType = 1;



	/*if BootROMUSB == eType*/
	//iRet = SP_BootROM_BootMode(&m_stModeArg);//eType��PreloadUSBģʽ����ִ�д˺���

	::Sleep(100);

	iRet = SP_Preloader_BootMode(&m_stModeArg);

	if (iRet == 0)
	{
		std::cout << "*****************************SP_Preloader_BootMode(): Preloader boot meta mode success!!!-----------------------------\n";
		//MTRACE(g_hEBOOT_DEBUG, "SP_Preloader_BootMode(): Preloader boot meta mode success!!");
	}
	else
	{
		std::cout << "*****************************SP_Preloader_BootMode(): Preloader boot meta mode Fail!!!-----------------------------\n";
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_Preloader_BootMode(): Preloader boot meta mode Fail, Err = %d", iRet);
		return META_FAILED;
	}
	Sleep(4000);

	iRet = ConnectWithKernelPort_Ex();
	if (iRet == 0)
	{
		std::cout << "*****************************ConnectWithKernelPort_Ex(): okokokokokokokokokokokokokoko success!!!-----------------------------\n";
		//MTRACE(g_hEBOOT_DEBUG, "SP_Preloader_BootMode(): Preloader boot meta mode success!!");
	}
	else
	{
		std::cout << "*****************************ConnectWithKernelPort_Ex(): nonoononoonoononononononononoon fail!!!-----------------------------\n";
		return META_FAILED;
	}
	/*SetDutClock()*/
	bool bSteDut = SetDutClock(m_hSPMetaHandle);
	if (!bSteDut)
	{
		return META_FAILED;
	}

	/*if AP DB from DUT||MD DB from DUT*/
	if (bisLte)
	{
		iRet = QueryDBFromDUT();//WIFI NO qth
		if (iRet != 0)
		{
			return META_FAILED;
			//Don't support load db from device
		}
	}


	///*bNeedLoadAPDB=true*/
	///*if (!g_sMetaComm.sDBFileOption.bDBInitAP && g_sMetaComm.sDBFileOption.bAPDBFromDUT)*/
	if (bisLte)
	{
		meta_result = GetAPDBFromDUT();//WIFI NO qth
		if (!meta_result == META_SUCCESS)
		{
			return meta_result;
		}
	}

	/*loadAPDatabase*/
	iRet = (META_RESULT)LoadAPDatabase();
	if (iRet != 0)
	{
		return META_FAILED;
		//bAnyOperationFail = true;
		//UpdateUIMsg("Load AP Database fail, %s", ResultToString_SP(MetaResult));
		//goto End;
	}

	iRet = SP_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 500, "SP_META_ENCRYPTED_Support_r");
	if (iRet == 0)//20250919
	{
		if (QueryEncryptionSupport(&m_hSPMetaHandle))//������
		{
			//Encryption Edlg;
			//Edlg.DoModal();
		//	while ((IDOK == Edlg.DoModal()) && times < 3)
		//	{
			if (!VeritifiEncryption(&m_hSPMetaHandle))
			{
				//MTRACE(g_hEBOOT_DEBUG, "VeritifiEncryption() retry : %d", times + 1);
				//times = times + 1;
			}
			//	else
			//		break;
		//	}
			//if (3 == times)
			//{
			//	bAnyOperationFail = true;
			//	MTRACE(g_hEBOOT_DEBUG, "VeritifiEncryption() retry times more than 3 times!");
			//	goto End;
			//}
		}
	}

	/*g_sMetaComm.eTargetType != TABLET_WIFI_ONLY*/
		// query modem info must after queryEncryption.
	//MTRACE(g_hEBOOT_DEBUG, "GetSPModemInfo_Ex(): Query modem information start...");
	if (bisLte)
	{
		iRet = GetSPModemInfo_Ex();//wifi no qth
		if (iRet != 0)
		{
			return META_FAILED;
			//bAnyOperationFail = true;
			//MTRACE_ERR(g_hEBOOT_DEBUG, "GetSPModemInfo_Ex(): Query modem information fail, MetaResult = %s", ResultToString_SP(Ret));
			//UpdateUIMsg("Query modem information fail, %s", ResultToString_SP(Ret));
			//goto End;
		}
	}

	//MTRACE(g_hEBOOT_DEBUG, "GetSPModemInfo_Ex(): Query modem information end.");

	/*switch to MD meta and init Modem database*/
	/*m_bWriteModemNvram == true || g_sMetaComm.bCheckCalFlag || g_sMetaComm.bCheckFtFlag) && m_sMdInfo.number_of_md >= 1*/
	if (bisLte)
	{
		iRet = GetMDDBFromDUT(); //wifi no qth
		if (iRet != 0)
		{
			return META_FAILED;
		}
	}

	//if (iRet != 0)
		//MTRACE(g_hEBOOT_DEBUG, "GetMDDBFromDUT() : fail, will try load config DB.");
	//else
		//MTRACE(g_hEBOOT_DEBUG, "GetMDDBFromDUT() : end.");

	/*MDSLA_Connect()*/
	if (bisLte)
	{
		iRet = MDSLA_Connect();//wifi no qth
		if (iRet != META_SUCCESS)
		{
			return META_FAILED;
			//bAnyOperationFail = true;
			//MTRACE_ERR(g_hEBOOT_DEBUG, "ApSwithToModemMeta_Ex() : Enable MODEM meta from AP meta fail.");
			//UpdateUIMsg("ApSwithToModemMeta_Ex() : Enable MODEM meta from AP meta fail.");
			//goto End;
		}
	}

	//MTRACE(g_hEBOOT_DEBUG, "MDSLA_Connect(): end.");
	if (bisLte)
	{
		iRet = LoadModemDatabase(0);//wifi no qth
		if (iRet != 0)
		{
			return META_FAILED;
		}
	}

	std::cout << "*****************************Wellcome to Meta!!!-----------------------------\n";


}
META_RESULT SWBase::META_DeInit()
{
	META_RESULT metaResult = META_SUCCESS;
	metaResult = META_SUCCESS;
	DebugOnOff(false);
	Sleep(1000);
	SP_META_DisconnectInMetaMode_r(m_hSPMetaHandle);

	SP_META_DisconnectWithTarget_r(m_hSPMetaHandle);
	if (m_hMauiMetaHandle != -1)
	{

		META_Deinit_r(&m_hMauiMetaHandle);
		m_hMauiMetaHandle = -1;
	}

	if (m_hSPMetaHandle != -1)
	{
		SP_META_Deinit_r(&m_hSPMetaHandle);
		m_hSPMetaHandle = -1;
	}
	return metaResult;
}
META_RESULT SWBase::Check_TestFlag(bool* bPass)
{
	META_RESULT metaResult = META_SUCCESS;
	*bPass = false;

	metaResult = REQ_ReadAP_NVRAM_Start(READ_TESTFLAG, strFlag, 1);
	if (metaResult == META_SUCCESS)
	{
		string q = string(strFlag);
		q = q.substr(6, 1);
		*bPass = (q == "P") ? true : false;
	}
	if (!*bPass)
	{
		return META_FAILED;
	}
	return metaResult;
}
META_RESULT SWBase::Read_SN(string& strData)
{
	//strData=NULL;
	META_RESULT metaResult = META_SUCCESS;
	if (bisLte)
	{
		metaResult = REQ_ReadModem_NVRAM_Start(WRITE_BARCODE, tmpBuf, 1);
	}
	else
	{
		metaResult = REQ_ReadAP_NVRAM_Start(WRITE_BARCODE, tmpBuf, 1);
	}

	if (metaResult == META_SUCCESS)
	{
		strData = tmpBuf;
	}
	return metaResult;
}
int SWBase::Get_Keymint_CSR(string& poutData)
{
	int ret = 0;
	uint8_t csr[4096] = { 0 };
	uint32_t csr_len = 4096;
	ret = get_mtk_keymint_csr(m_hSPMetaHandle, csr, &csr_len);
	poutData.clear();
	if (ret == THH_SUCCESS && csr_len > 0) {
		poutData.assign(csr, csr + csr_len);
	}
	return ret;
}
int SWBase::Get_WIDEVINE_CSR(string& poutData)
{
	int ret = 0;
	uint8_t csr[4096] = { 0 };
	uint32_t csr_len = 4096;
	ret = get_mtk_widevine_csr(m_hSPMetaHandle, csr, &csr_len);
	poutData.clear();
	if (ret == THH_SUCCESS && csr_len > 0) {
		poutData.assign(csr, csr + csr_len);
	}
	return ret;
}

int SWBase::Check_IDAttestation()
{
	int ret = 1;//0是成功写入
	ret = check_id_attestation(m_hSPMetaHandle);
	return ret;
}
int SWBase::Send_SN(const int meta_handle, const char *serial_no)
{
	int ret = 0;
	ret = send_sn( meta_handle, serial_no);
	return ret;
}
META_RESULT SWBase::Read_SN_Buf(char* pbuf)
{
	META_RESULT metaResult = META_SUCCESS;
	if (bisLte)
	{
		metaResult = REQ_ReadModem_NVRAM_Start(WRITE_BARCODE, pbuf, 1);
	}
	else
	{
		metaResult = REQ_ReadAP_NVRAM_Start(WRITE_BARCODE, pbuf, 1);
	}
	return metaResult;
}
META_RESULT SWBase::Check_SWVerson(string& strVersion)
{
	META_RESULT metaResult = META_SUCCESS;
	short* token = { 0 };
	metaResult = SP_META_GetTargetVerInfoV2_r(m_hSPMetaHandle, &vInfo, token, NULL);
	if (metaResult == META_SUCCESS)
	{
		strVersion = vInfo.BUILD_DISP_ID;
	}
	return metaResult;
}
META_RESULT SWBase::Write_Barcode(char* pInData)
{
	//string xi = "";
	//xi = strxxx;
	//string xx = "";
	//xx= ((BOE_CW *)hMainHandle)->xtemp.stra;
	//xx = ((BOE_CW*)hMainHandle)->xtemp.strb;
	META_RESULT metaResult = META_SUCCESS;

	if (bisLte)
	{
		if (!REQ_WriteModem_NVRAM_Start(WRITE_BARCODE, pInData, 1))
		{
			strcpy(cBarcod, pInData);
			//metaResult = REQ_BackupNvram2BinRegion_Start();
			//metaResult = REQ_WriteAP_PRODINFO_Start();
		}
	}
	else
	{
		//metaResult = REQ_BackupNvram2BinRegion_Start();
		strcpy(cBarcod, pInData);
		//metaResult = REQ_WriteAP_PRODINFO_Start();
	}

	return metaResult;
}

META_RESULT SWBase::Write_IMEI(char* pInData)
{
	META_RESULT metaResult = META_SUCCESS;
	metaResult = REQ_WriteModem_NVRAM_Start(WRITE_IMEI, pInData, 1);
	return metaResult;
}
META_RESULT SWBase::Write_BTAddr(char* pInData)
{
	META_RESULT metaResult = META_SUCCESS;
	metaResult = REQ_WriteAP_NVRAM_Start(WRITE_BT, pInData, 1);
	return metaResult;
}
META_RESULT SWBase::Write_WifiAddr(char* pInData)
{
	META_RESULT metaResult = META_SUCCESS;
	metaResult = REQ_WriteAP_NVRAM_Start(WRITE_WIFI, pInData, 1);
	return metaResult;
}
META_RESULT SWBase::BackupNv()
{
	META_RESULT metaResult = META_SUCCESS;
	metaResult = REQ_BackupNvram2BinRegion_Start();
	metaResult = REQ_WriteAP_PRODINFO_Start();
	return metaResult;
}
void SWBase::DebugOnOff(bool bOn)
{
	static bool bDebugOn = false;
	sprintf_s(g_sMetaComm.strLogDir, "C:\\oSNWriter_LOG\\");//�Զ���·������д��
	if (bOn && !bDebugOn)
	{
		int ret_i = 0;
		char log_file[MAX_PATH] = "";
		SYSTEMTIME time;

		// make sure log folder exist
		ret_i = ::PathFileExists(g_sMetaComm.strLogDir);
		if (ret_i == FALSE)
		{
			ret_i = ::CreateDirectory(g_sMetaComm.strLogDir, NULL);
			if (ret_i == FALSE)
			{
				if (strcmp(g_sMetaComm.strLogDir, "C:\\oSNWriter_LOG\\") == 0)
				{
					//g_pMainDlg->MessageBox("Log Dir not exist and can not be created.",
					//	"Warning",
					//	MB_ICONWARNING | MB_OK);
					return;
				}

				//g_pMainDlg->MessageBox("Log Dir not exist and can not be created.\r\nUse default C:\\SNWriter_LOG\\.",
				//	"Warning",
				//	MB_ICONWARNING | MB_OK);

				strcpy_s(g_sMetaComm.strLogDir, "C:\\oSNWriter_LOG\\");
				ret_i = ::CreateDirectory(g_sMetaComm.strLogDir, NULL);
				if (ret_i == FALSE)
				{
					//g_pMainDlg->MessageBox("Can not create default log dir C:\\SNWriter_LOG\\",
					//	"Warning",
					//	MB_ICONWARNING | MB_OK);
					return;
				}
			}
		}

		::GetLocalTime(&time);
		sprintf_s(m_strLogDir_Sub, "%s%04u-%02u-%02u-%02u-%02u-%02u\\",
			g_sMetaComm.strLogDir, time.wYear, time.wMonth, time.wDay, time.wHour, time.wMinute, time.wSecond);

		ret_i = ::CreateDirectory(m_strLogDir_Sub, NULL);
		if (ret_i == FALSE)
		{
			//g_pMainDlg->MessageBox("Can not create default sub log dir.",
			//	"Warning",
			//	MB_ICONWARNING | MB_OK);
			m_strLogDir_Sub[0] = '\0';
			return;
		}

		/*ret_i = ::SHCreateDirectoryEx(g_pMainDlg != NULL ? g_pMainDlg->GetSafeHwnd() : NULL, m_strLogDir_Sub, NULL);
		if (ret_i != ERROR_SUCCESS)
		{
			sprintf(m_strLogDir_Sub, "C:\\SNWriter_LOG\\%04u-%02u-%02u-%02u-%02u-%02u\\",
				g_sMetaComm.strLogDir, time.wYear, time.wMonth, time.wDay, time.wHour, time.wMinute, time.wSecond);

			::SHCreateDirectoryEx(g_pMainDlg != NULL ? g_pMainDlg->GetSafeHwnd() : NULL, m_strLogDir_Sub, NULL);
		}*/

		//sprintf_s(log_file, "%sSN Writer.log", m_strLogDir_Sub);
		////_Xboot_DebugOn_With_FilePath(log_file);
		//sprintf_s(log_file, "%sMetaCore.log", m_strLogDir_Sub);
		//META_DebugOn_With_FilePath(log_file);
		//sprintf_s(log_file, "%sSP_BROM_DLL.log", m_strLogDir_Sub);
		//SP_Brom_Debug_SetLogFilename(log_file);
		//SP_Brom_DebugOn();

		//MTRACE(g_hEBOOT_DEBUG, "%s", g_strToolVersion);
		bDebugOn = true;
	}
	else if (!bOn && bDebugOn)
	{
		//META_DebugOff();
		//SP_Brom_DebugOff();
		//_Xboot_DebugOff();

		//m_strLogDir_Sub[0] = '\0';

		bDebugOn = false;
	}
}
int SWBase::ConnectWithKernelPort_Ex()
{
	int iRet = 0;

	PortEnumHelper cPortHelper;
	SP_COM_PROPERTY_S* psCOMProperty = NULL;
	META_ConnectByUSB_Req spUSBConnReq;
	META_ConnectByUSB_Report spUSBConnReport;

	// kernel comport filter white list
	char strKernelFilter[MAX_PATH] = "VID_0E8D& PID_2007 VID_0E8D& PID_2006& MI_02 VID_0E8D& PID_2040& MI_02 VID_0BB4& PID_0005& MI_02 VID_1004& PID_6000 VID_0E8D& PID_202D& MI_01 VID_0E8D& PID_200E& MI_01 VID_0E8D& PID_2026& MI_02 VID_0E8D& PID_2040& MI_02 VID_0E8D& PID_7101& MI_00";
	cPortHelper.SetFilter(SP_WHITE_LIST, strKernelFilter);//g_sMetaComm.sPortFilter.strKernelFilter
	psCOMProperty = cPortHelper.GetPorts(true);
	memset(&spUSBConnReq, 0, sizeof(spUSBConnReq));
	memset(&spUSBConnReport, 0, sizeof(spUSBConnReport));
	g_sMetaComm.bUsbEnable = true;
	if (g_sMetaComm.bUsbEnable)
	{
		// phase out SP_META_GetDynamicUSBComPort_r API, cause it have probabilistic can`t fetch kernel comport issue
		if (1/*!g_sMetaComm.bAlreadyInMeata*/)
		{
			// timeout unit: s, but m_tMetaReq_Ex.ms_connect_timeout unit is ms
			int iTimeout = m_tMetaReq_Ex.ms_connect_timeout / 1000;
			iTimeout = 120;
			//MTRACE(g_hEBOOT_DEBUG, "SP_BROM::SP_GetUSBCOMPortWithFilter(): enum kernel comport...");
			iRet = SP_GetUSBCOMPortWithFilter(cPortHelper.GetFilter(), psCOMProperty, false, m_pMetaStopFlag, iTimeout);
			if (iRet != 0)
			{
				//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_BROM::SP_GetUSBCOMPortWithFilter(): enum kernel comport fail(%d).", iRet);
				iRet = 1;
				goto Err;
			}
			//MTRACE(g_hEBOOT_DEBUG, "SP_BROM::SP_GetUSBCOMPortWithFilter(): kernel comport %u.", psCOMProperty->m_uNumber);
		}
		else
		{
			int nPortNum = 1;
			//MTRACE(g_hEBOOT_DEBUG, "SP_BROM::SP_GetCurrentCOMPortInfoWithFilter(): enum kernel comport...");
			for (unsigned int time = 0; time <= m_tMetaReq_Ex.ms_connect_timeout; time += 500)
			{
				iRet = SP_GetCurrentCOMPortInfoWithFilter(cPortHelper.GetFilter(), &GUID_PORT_CLASS_USB2SER, false, psCOMProperty, &nPortNum);
				if (iRet == 0 && nPortNum > 0)
					break;

				//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_BROM::SP_GetCurrentCOMPortInfoWithFilter(): enum fail(%d)", iRet);
				Sleep(500);
			}
			if (nPortNum > 1)
			{
				//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_BROM::SP_GetCurrentCOMPortInfoWithFilter(): enum %d kernel comports, please ensure only 1 valid port.", nPortNum);
				iRet = 1;
				goto Err;
			}
			if (iRet != 0 || nPortNum <= 0)
			{
				//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_BROM::SP_GetCurrentCOMPortInfoWithFilter(): enum kernel comport fail.");
				iRet = 1;
				goto Err;
			}
			//MTRACE(g_hEBOOT_DEBUG, "SP_BROM::SP_GetCurrentCOMPortInfoWithFilter(): kernel comport %u.", psCOMProperty->m_uNumber);
		}
		m_nKernelComport = psCOMProperty->m_uNumber;

		//MTRACE(g_hEBOOT_DEBUG, "TryToOpenSPKernelComport(): Try to open kernel comport...");
		spUSBConnReq.com_port = m_nKernelComport;
		spUSBConnReq.ms_connect_timeout = m_tMetaReq_Ex.ms_connect_timeout;
		iRet = TryToOpenSPKernelComport(m_nKernelComport);
		if (iRet != 0)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "TryToOpenSPKernelComport(): Try to open kernel comport fail.");
			iRet = 2;
			goto Err;
		}
		//MTRACE(g_hEBOOT_DEBUG, "TryToOpenSPKernelComport(): Try to open kernel com port ok.");

		//MTRACE(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaModeByUSB_r(): Enter AP meta mode by comport %u...", m_nKernelComport);
		iRet = SP_META_ConnectInMetaModeByUSB_r(m_hSPMetaHandle, &spUSBConnReq, m_pMetaStopFlag, &spUSBConnReport);
		if (iRet == META_SUCCESS)
		{
			//MTRACE(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaModeByUSB_r(): ok.");
			m_eMetaMode = SP_AP_META;
			m_bTargetInMetaMode = true;
			m_bStopBeforeUSBInsert = false;
			iRet = 0;
		}
		else if (iRet == META_MAUI_DB_INCONSISTENT)
		{
			m_eMetaMode = SP_AP_META;
			m_bTargetInMetaMode = true;
			m_bStopBeforeUSBInsert = false;
			if (!g_sMetaComm.sDBFileOption.bDBInitAP)
			{
				//MTRACE(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaModeByUSB_r(): ap db inconsistent, directly ignore.");
				iRet = 0;
			}
			else if (g_sMetaComm.IgnoreDBInconsistent)
			{
				//MTRACE_WARN(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaModeByUSB_r(): ap db inconsistent, but ignore.");
				iRet = 0;
			}
			else
			{
				//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaModeByUSB_r(): fail, ap db inconsistent.");
				iRet = 3;
			}
		}
		else
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaModeByUSB_r(): Enter meta fail, %s", ResultToString_SP(iRet));
			m_eMetaMode = SP_NOTIN_META;
			m_bTargetInMetaMode = false;
			m_bStopBeforeUSBInsert = true;
			iRet = 3;
		}
	} // if(g_sMetaComm.bUsbEnable)
	else
	{
		m_nKernelComport = g_sMetaComm.iCOMPort;

		WM_META_ConnectInMETA_Req uartMETA_Req;
		WM_META_ConnectInMETA_Report uartMETA_Report;
		memset(&uartMETA_Req, 0, sizeof(WM_META_ConnectInMETA_Req));
		memset(&uartMETA_Report, 0, sizeof(WM_META_ConnectInMETA_Report));

		uartMETA_Req.com_port = m_nKernelComport;
		uartMETA_Req.baudrate[0] = META_BAUD921600;
		uartMETA_Req.baudrate[1] = META_BAUD_END;
		uartMETA_Req.flowctrl = META_NO_FLOWCTRL;//META_SW_FLOWCTRL;
		uartMETA_Req.ms_connect_timeout = m_tMetaReq_Ex.ms_connect_timeout;

		//MTRACE(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaMode_r(): Enter AP meta mode by comport %d...", m_nKernelComport);
		iRet = SP_META_ConnectInMetaMode_r(m_hSPMetaHandle, &uartMETA_Req, m_pMetaStopFlag, &uartMETA_Report);
		if (iRet == META_SUCCESS)
		{
			//MTRACE(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaMode_r(): ok.");
			m_eMetaMode = SP_AP_META;
			m_bTargetInMetaMode = true;
			m_bStopBeforeUSBInsert = false;
			iRet = 0;
		}
		else if (iRet == META_MAUI_DB_INCONSISTENT)
		{
			m_eMetaMode = SP_AP_META;
			m_bTargetInMetaMode = true;
			m_bStopBeforeUSBInsert = false;
			if (!g_sMetaComm.sDBFileOption.bDBInitAP)
			{
				iRet = 0;
				//MTRACE(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaMode_r(): ap db inconsistent, directly ignore.");
			}
			else if (g_sMetaComm.IgnoreDBInconsistent)
			{
				iRet = 0;
				//MTRACE_WARN(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaMode_r(): ap db inconsistent, but ignore.");
			}
			else
			{
				//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaMode_r(): fail, ap db inconsistent.");
				iRet = 3;
			}
		}
		else
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_ConnectInMetaMode_r(): Enter meta fail, %s", ResultToString_SP(iRet));
			m_eMetaMode = SP_NOTIN_META;
			m_bTargetInMetaMode = false;
			m_bStopBeforeUSBInsert = true;
			iRet = 3;
		}
	}

Err:
	return iRet;
}
int SWBase::TryToOpenSPKernelComport(int KernelCom_Num)
{
	int ret_i = 1;
	DWORD dwError_win = 0u;
	char* sz_error = NULL;
	HANDLE Hcom;
	char tmp_com[30] = { 0 };
	int retryTime = 0;

	//MTRACE(g_hEBOOT_DEBUG, "TryToOpenSPKernelComport(): Try to open kernel comport until it ready, KernelCom_Num = %d...", KernelCom_Num);

	sz_error = new char[1024];
	memset(sz_error, 0, 1024);
	sprintf_s(tmp_com, "\\\\.\\COM%d", KernelCom_Num);

	//try to open kernel comport until it ready
	do
	{
		retryTime += 1;
		Hcom = CreateFile(tmp_com, GENERIC_WRITE | GENERIC_READ, 0, NULL, OPEN_EXISTING, 0, NULL);
		if (INVALID_HANDLE_VALUE != Hcom)
		{
			CloseHandle(Hcom);
			//MTRACE(g_hEBOOT_DEBUG, "TryToOpenSPKernelComport(): success, retryTime = %d", retryTime);
			ret_i = 0;
			break;
		}
		dwError_win = GetLastError();
		if (sz_error != NULL)
		{
			ResultToString_Win(dwError_win, sz_error, 1024u);
			//MTRACE(g_hEBOOT_DEBUG, "TryToOpenSPKernelComport(): fail(%u: %s), retryTime = %d",
			//	dwError_win, sz_error, retryTime);
		}
		else
			//MTRACE(g_hEBOOT_DEBUG, "TryToOpenSPKernelComport(): fail(%u), retryTime = %d",
			//	dwError_win, retryTime);

			Sleep(1000);
	} while (retryTime < 50);

	if (sz_error != NULL)
		delete[] sz_error;
	return ret_i;
}
int SWBase::GetSPModemInfo_Ex()
{
	int iRet = 0;
	char* pFuncName = NULL;

	//Init parameters for without world phone feature
	m_sMdInfo.number_of_md = 0;
	m_sMdInfo.active_md_idx = 1;
	m_sMdInfo.number_of_mdSwImg = 1;
	m_sMdInfo.activeMdTypeIdx = 0;
	m_bDSDAProject = false;

	MODEM_QUERY_INFO_REQ pReq;
	MODEM_QUERY_INFO_CNF pCnf;
	memset(&pReq, 0, sizeof(MODEM_QUERY_INFO_REQ));
	memset(&pCnf, 0, sizeof(MODEM_QUERY_INFO_CNF));

	if (SP_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 5000, "SP_META_MODEM_Query_Info_r") == META_SUCCESS)
	{
		iRet = SP_META_MODEM_Query_Info_r(m_hSPMetaHandle, 10000, &pReq, &pCnf);
		if (iRet != META_SUCCESS)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_MODEM_Query_Info_r(): fail, %s.", ResultToString_SP(iRet));
			return iRet;
		}
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_MODEM_Query_Info_r(): ok. md_num = %d, active_md_idx = %d.",
		//	pCnf.modem_number, pCnf.modem_id);
		m_sMdInfo.number_of_md = pCnf.modem_number;
		m_sMdInfo.active_md_idx = pCnf.modem_id;
		m_bWithoutMD = (m_sMdInfo.number_of_md == 0) ? true : false;
		m_bDualModem = (m_sMdInfo.number_of_md == 2) ? true : false;
	}

	if (m_sMdInfo.number_of_md <= 0)
		return META_SUCCESS;

	MODEM_CAPABILITY_LIST_REQ pCapabilitiesReq;
	MODEM_CAPABILITY_LIST_CNF pCapabilitiesCnf;
	memset(&pCapabilitiesReq, 0, sizeof(pCapabilitiesReq));
	memset(&pCapabilitiesCnf, 0, sizeof(pCapabilitiesCnf));

	if (SP_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 5000, "SP_META_MODEM_Capability_r") == META_SUCCESS)
	{
		iRet = SP_META_MODEM_Capability_r(m_hSPMetaHandle, 10000, &pCapabilitiesReq, &pCapabilitiesCnf);
		if (iRet != META_SUCCESS)
		{
			m_sMdInfo.multi_md_capability_support = 0;
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_MODEM_Capability_r(): Get modem capability from target Fail!!");

			//m_tMetaReq_Ex.protocol = 1;
			//m_tMetaReq_Ex.channel_type = 1;
			iRet = META_SUCCESS;
		}
		else
		{
			m_sMdInfo.multi_md_capability_support = 1;
			memcpy(&m_SpMdCapList, &pCapabilitiesCnf, sizeof(pCapabilitiesCnf));
			m_tMetaReq_Ex.protocol = m_SpMdCapList.modem_cap[m_sMdInfo.active_md_idx - 1].md_service;
			m_tMetaReq_Ex.channel_type = m_SpMdCapList.modem_cap[m_sMdInfo.active_md_idx - 1].ch_type;

			if (m_sMdInfo.number_of_md >= 2)
			{
				m_bDSDAProject = true;
				m_iC2kProject = 0;
				int mdIndex = 0;

				for (int i = 0; i < 8; i++)
				{
					//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Modem capability, protocol = %d, channel_type = %d!",
					//	m_SpMdCapList.modem_cap[i].md_service, m_SpMdCapList.modem_cap[i].ch_type);

					if (m_SpMdCapList.modem_cap[i].md_service > 0)
					{
						m_iMDChannelIndex[mdIndex] = i;
						mdIndex += 1;
					}

					if (m_sMdInfo.number_of_md == 2 && m_SpMdCapList.modem_cap[i].md_service == 3)
					{
						m_iC2kProject = 1;
						m_bDSDAProject = false;
					}
				}
			}
		}
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_MODEM_Capability_r(): Get modem capability, protocol = %d, channel_type = %d!",
		//	m_tMetaReq_Ex.protocol, m_tMetaReq_Ex.channel_type);
	}


	MODEM_GET_CURRENTMODEMTYPE_REQ pCurMDTypeReq;
	MODEM_GET_CURENTMODEMTYPE_CNF pCurMDTypeCnf;
	memset(&pCurMDTypeReq, 0, sizeof(pCurMDTypeReq));
	memset(&pCurMDTypeCnf, 0, sizeof(pCurMDTypeCnf));

	if (SP_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 5000, "SP_META_MODEM_Get_CurrentModemType_r") == META_SUCCESS)
	{
		iRet = SP_META_MODEM_Get_CurrentModemType_r(m_hSPMetaHandle, 10000, &pCurMDTypeReq, &pCurMDTypeCnf);
		if (iRet != META_SUCCESS)
		{
			iRet = META_SUCCESS;
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_MODEM_Get_CurrentModemType_r(): Get modem type from target Fail, mean that handset not support worldphone feature!!");
		}
		else
		{
			m_sMdInfo.current_mdtype = pCurMDTypeCnf.current_modem_type;
			//MTRACE(g_hEBOOT_DEBUG, "SP_META_MODEM_Get_CurrentModemType_r(): Get MD Image info from target success, MdType = %d.", m_sMdInfo.current_mdtype);
		}
	}


	MODEM_QUERY_MDIMGTYPE_REQ pMDImgTypeReq;
	MODEM_QUERY_MDIMGTYPE_CNF pMDImgTypeCnf;
	memset(&pMDImgTypeReq, 0, sizeof(pMDImgTypeReq));
	memset(&pMDImgTypeCnf, 0, sizeof(pMDImgTypeCnf));

	if (SP_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 5000, "SP_META_MODEM_Query_MDIMGType_r") == META_SUCCESS)
	{
		iRet = SP_META_MODEM_Query_MDIMGType_r(m_hSPMetaHandle, 10000, &pMDImgTypeReq, &pMDImgTypeCnf);
		if (iRet != META_SUCCESS)
		{
			iRet = META_SUCCESS;
			//MTRACE(g_hEBOOT_DEBUG, "SP_META_MODEM_Query_MDIMGType_r(): Get MD Image info from target fail, mean that handset not support worldphone feature!!");
		}
		else
		{
			memcpy(m_sMdInfo.mdimg_type, pMDImgTypeCnf.mdimg_type, 16);
			bool bAllZero = true;
			m_bWorldPhone = true;
			m_sMdInfo.number_of_mdSwImg = 0;
			//Get current active mdtype index
			for (int i = 0; i < 16; i++)
			{
				if (m_sMdInfo.mdimg_type[i] != 0)
				{
					m_sMdInfo.number_of_mdSwImg += 1;
					bAllZero = false;
				}

				if (m_sMdInfo.current_mdtype != 0 && m_sMdInfo.mdimg_type[i] == m_sMdInfo.current_mdtype)
				{
					m_sMdInfo.activeMdTypeIdx = i;
				}
			}

			//For before MT6577(include MT6577)old chip project
			//Old chip project call this api will return success, but mdimg_type array data all zero
			if (bAllZero)
			{
				m_sMdInfo.number_of_mdSwImg = 1;
				m_sMdInfo.activeMdTypeIdx = 0;
				m_bWorldPhone = false;
				//MTRACE(g_hEBOOT_DEBUG, "SP_META_MODEM_Query_MDIMGType_r(): Get MD Image info from target success but all zero, mean that handset not support worldphone feature!!");
			}
			else
			{
				//MTRACE(g_hEBOOT_DEBUG, "SP_META_MODEM_Query_MDIMGType_r(): Get MD Image info from target success, activeMdTypeIdx = %d, mean that handset support worldphone feature!!", m_sMdInfo.activeMdTypeIdx);
			}

			if (m_sMdInfo.number_of_md >= 2)
			{
				//extern modem have one SwImg
				m_sMdInfo.number_of_mdSwImg += (m_sMdInfo.number_of_md - 1);
			}
		}
	}

	//if(SPMETA_DLL:P_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 5000, "SP_META_MODEM_Query_Download_Status_r ") == META_SUCCESS)
	if (m_bDSDAProject)
	{
		MODEM_QUERY_DOWNLOAD_STATUS_REQ pDLReq;
		MODEM_QUERY_DOWNLOAD_STATUS_CNF pDLCnf;

		memset(&pDLReq, 0, sizeof(MODEM_QUERY_DOWNLOAD_STATUS_REQ));
		memset(&pDLCnf, 0, sizeof(MODEM_QUERY_DOWNLOAD_STATUS_CNF));

		iRet = SP_META_MODEM_Query_Download_Status_r(m_hSPMetaHandle, 80000, &pDLReq, &pDLCnf);
		if (iRet != META_SUCCESS)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_MODEM_Query_Download_Status_r(): Query extern modem download process fail, MetaResult = %s", ResultToString_SP(iRet));
			iRet = 0;
		}
	}

	return iRet;
}
//bool SWBase::GetCustomerInfo(string& customerInfo, unsigned char dummy_in)
//{
//	unsigned int ms_timeout = 3000;
//	unsigned char data_in[1024] = { 0 };
//	int data_in_len = 3;
//	//unsigned char dummy_in = 0;
//	unsigned char dummy_out[2] = { 0 };
//	unsigned char data_out[1024] = { 0 };
//	int data_out_len = 0;
//	char CustomerInfo[1024] = { 0 };
//	EMMC_CLEAR_CNF_S  cnf;
//
//	if (SP_META_Customer_Func_r(m_hSPMetaHandle, ms_timeout, data_in, data_in_len, 0, dummy_in, dummy_out, data_out, &data_out_len) == META_SUCCESS)
//	{
//
//		int j = 0;
//		for (int i = 0; i < 1024; i++)
//		{
//			if (data_out[i] != 0x20)
//			{
//				CustomerInfo[j] = data_out[i];
//				j++;
//			}
//		}
//
//		customerInfo = CustomerInfo;
//		SP_META_ClearValueEx_r(m_hSPMetaHandle, 15000, &cnf);
//		return true;
//
//	}
//	return false;
//}
#include <algorithm>  // 添加此头文件
bool SWBase::GetCustomerInfo(std::string& customerInfo, unsigned char dummy_in)
{
	constexpr unsigned int ms_timeout = 3000;
	constexpr int data_in_len = 3;
	unsigned char data_in[1024] = {};
	unsigned char dummy_out[2] = {};
	unsigned char data_out[1024] = {};
	int data_out_len = 0;
	EMMC_CLEAR_CNF_S cnf;

	// 1. 调用底层函数
	if (SP_META_Customer_Func_r(m_hSPMetaHandle, ms_timeout, data_in, data_in_len,
		0, dummy_in, dummy_out, data_out, &data_out_len) != META_SUCCESS)
	{
		return false;
	}

	// 2. 手动实现 min/max
	if (data_out_len < 0) data_out_len = 0;
	if (data_out_len > 1024) data_out_len = 1024;

	// 3. 处理数据
	customerInfo.clear();
	customerInfo.reserve(1024);
	for (int i = 0; i < data_out_len; ++i)
	{
		if (data_out[i] != 0x20)
		{
			customerInfo.push_back(static_cast<char>(data_out[i]));
		}
	}

	// 4. 清理资源
	//SP_META_ClearValueEx_r(m_hSPMetaHandle, 15000, &cnf);
	return true;
}
bool SWBase::WtritePaperColor(std::string& customerInfo, unsigned char dummy_in, unsigned char dcolor)
{
	constexpr unsigned int ms_timeout = 3000;
	constexpr int data_in_len = 1;
	unsigned char data_in[1] = { 0 };
	data_in[0] = dcolor;
	unsigned char dummy_out[2] = {};
	unsigned char data_out[1024] = {};
	int data_out_len = 0;
	EMMC_CLEAR_CNF_S cnf;

	// 1. 调用底层函数
	if (SP_META_Customer_Func_r(m_hSPMetaHandle, ms_timeout, data_in, data_in_len,
		0, dummy_in, dummy_out, data_out, &data_out_len) != META_SUCCESS)
	{
		return false;
	}

	// 2. 手动实现 min/max
	if (data_out_len < 0) data_out_len = 0;
	if (data_out_len > 1024) data_out_len = 1024;

	// 3. 处理数据
	customerInfo.clear();
	customerInfo.reserve(1024);
	for (int i = 0; i < data_out_len; ++i)
	{
		if (data_out[i] != 0x20)
		{
			customerInfo.push_back(static_cast<char>(data_out[i]));
		}
	}

	// 4. 清理资源
	//SP_META_ClearValueEx_r(m_hSPMetaHandle, 15000, &cnf);
	return true;
}
bool SWBase::WriteZoneCode(std::string& strCustomerInfo,unsigned char dummy_in,string zone)
{ 
	constexpr unsigned int ms_timeout = 3000;
	constexpr int data_in_len = 2;
	unsigned char data_in[2] = { 'C','A'};
	data_in[0] = zone[0];
	data_in[1] = zone[1];
	unsigned char dummy_out[2] = {};
	unsigned char data_out[1024] = {};
	int data_out_len = 0;
	EMMC_CLEAR_CNF_S cnf;

	// 1. 调用底层函数
	if (SP_META_Customer_Func_r(m_hSPMetaHandle, ms_timeout, data_in, data_in_len,
		0, dummy_in, dummy_out, data_out, &data_out_len) != META_SUCCESS)
	{
		return false;
	}

	// 2. 手动实现 min/max
	if (data_out_len < 0) data_out_len = 0;
	if (data_out_len > 1024) data_out_len = 1024;

	// 3. 处理数据
	strCustomerInfo.clear();
	strCustomerInfo.reserve(1024);
	for (int i = 0; i < data_out_len; ++i)
	{
		if (data_out[i] != 0x20)
		{
			strCustomerInfo.push_back(static_cast<char>(data_out[i]));
		}
	}

	// 4. 清理资源
	//SP_META_ClearValueEx_r(m_hSPMetaHandle, 15000, &cnf);
	return true;
}
bool SWBase::WtritePSN(std::string& customerInfo, unsigned char dummy_in, char* psn)
{
	constexpr unsigned int ms_timeout = 3000;
	constexpr int data_in_len = 18;

	unsigned char data_in[20] = { 0 };
	strcpy((char*)data_in, psn);
	unsigned char dummy_out[2] = {};
	unsigned char data_out[1024] = {};
	int data_out_len = 0;
	EMMC_CLEAR_CNF_S cnf;

	// 1. 调用底层函数
	if (SP_META_Customer_Func_r(m_hSPMetaHandle, ms_timeout, data_in, data_in_len,
		0, dummy_in, dummy_out, data_out, &data_out_len) != META_SUCCESS)
	{
		return false;
	}

	// 2. 手动实现 min/max
	if (data_out_len < 0) data_out_len = 0;
	if (data_out_len > 1024) data_out_len = 1024;

	// 3. 处理数据
	customerInfo.clear();
	customerInfo.reserve(1024);
	for (int i = 0; i < data_out_len; ++i)
	{
		if (data_out[i] != 0x20)
		{
			customerInfo.push_back(static_cast<char>(data_out[i]));
		}
	}

	// 4. 清理资源
	//SP_META_ClearValueEx_r(m_hSPMetaHandle, 15000, &cnf);
	return true;
}
bool SWBase::ResultToString_Win(DWORD ED, char* lpBuffer, DWORD nSize)
{
	DWORD ret_dw = 0u;
	DWORD i_dw = 0u, j_dw = 0u;

	if (lpBuffer == NULL || nSize < 64u)
		return false;

	ret_dw = FormatMessage(FORMAT_MESSAGE_FROM_SYSTEM | FORMAT_MESSAGE_IGNORE_INSERTS,
		NULL,
		ED,
		MAKELANGID(LANG_ENGLISH, SUBLANG_ENGLISH_US),
		lpBuffer,
		nSize,
		NULL);
	if (ret_dw == 0u)
		return false;

	// remove '\r' '\n'
	j_dw = 0u;
	for (i_dw = 0u; i_dw < ret_dw && lpBuffer[i_dw] != '\0'; i_dw++)
	{
		if (lpBuffer[i_dw] != '\r' && lpBuffer[i_dw] != '\n')
		{
			if (j_dw == i_dw)
				j_dw++;
			else
				lpBuffer[j_dw++] = lpBuffer[i_dw];
		}
	}
	lpBuffer[j_dw] = '\0';

	return true;
}
bool SWBase::GetMdSlaEnabled(bool* isEnabled, bool* isVerified)
{
	//MTRACE(g_hEBOOT_DEBUG, "CheckTargetSlaStatus()...");
	*isEnabled = false;
	*isVerified = false;
	META_RESULT meta_result = META_QueryIfFunctionSupportedByTarget_r(m_hMauiMetaHandle, 3000, "META_GetSlaStatus_r");
	if (META_SUCCESS == meta_result)
	{
		SlaStatus_Cnf cnf;
		meta_result = META_GetSlaStatus_r(m_hMauiMetaHandle, 3000, &cnf);
		if (meta_result == META_SUCCESS)
		{
			*isEnabled = (cnf.sla_config == 1) ? true : false;
			*isVerified = (cnf.sla_verified == 1) ? true : false;
		}
		else
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "CheckTargetSlaStatus(): META_GetSlaStatus_r failed");
		}
	}
	else if (META_FUNC_NOT_IMPLEMENT_YET == meta_result)
	{
		//MTRACE_WARN(g_hEBOOT_DEBUG, "CheckTargetSlaStatus(): META_GetSlaStatus_r is not supported by the target");
		meta_result = META_SUCCESS;
	}
	else if (META_FAILED == meta_result)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "CheckTargetSlaStatus(): Query META_GetSlaStatus_r supported failed");
	}
	//MTRACE(g_hEBOOT_DEBUG, "CheckTargetSlaStatus():result(%s),isEnabled(%d), isVerified(%d)", ResultToString(meta_result), *isEnabled, *isVerified);
	return *isEnabled;
}
bool SWBase::VeritifiEncryption(int* MetaHandle)
{
	META_RESULT MetaResult;
	CRYPTFS_VERITIF_REQ cryptfs_Veritif_Req;
	CRYPTFS_VERITIF_CNF cryptfs_Veritif_Cnf;

	memset(&cryptfs_Veritif_Req, 0, sizeof(CRYPTFS_VERITIF_REQ));
	strcpy_s((char*)cryptfs_Veritif_Req.pwd, 32, g_cPwd);//g_cPwd ��δ֪��ɶ
	cryptfs_Veritif_Req.length = strlen(g_cPwd);
	memset(&cryptfs_Veritif_Cnf, 0, sizeof(CRYPTFS_VERITIF_CNF));

	MetaResult = SP_META_ENCRYPTED_VertifyPwd_r(*MetaHandle, 60000, &cryptfs_Veritif_Req, &cryptfs_Veritif_Cnf);
	if ((MetaResult == META_SUCCESS) && cryptfs_Veritif_Cnf.match_result == 1)
	{
		//MTRACE(g_hEBOOT_DEBUG, "Do match the password!");
		return true;
	}
	else
	{
		//UpdateUIMsg("Do not match: MetaResult = %s!", ResultToString_SP(MetaResult));
		return false;
	}
}
bool SWBase::QueryEncryptionSupport(int* MetaHandle)
{
	CRYPTFS_QUERYSUPPORT_CNF cryptfs_Support_cnf;
	META_RESULT MetaResult;
	MetaResult = SP_META_ENCRYPTED_Support_r(*MetaHandle, 60000, &cryptfs_Support_cnf);

	if ((MetaResult == META_SUCCESS) && (cryptfs_Support_cnf.support == 1))
	{
		//MTRACE(g_hEBOOT_DEBUG, "Do support Encryption!");
		return true;
	}
	//MTRACE(g_hEBOOT_DEBUG, "Do not support Encryption : MetaResult = %s!", ResultToString_SP(MetaResult));
	return false;
}
bool SWBase::SetDutClock(int hApMeta)
{
	META_RESULT ret_mt;
	SET_TARGET_CLOCK_REQ req;
	SET_TARGET_CLOCK_CNF cnf;
	SYSTEMTIME time;

	ret_mt = SP_META_QueryIfFunctionSupportedByTarget_r(hApMeta, 2000, "SP_META_Set_TargetClock_r");
	if (ret_mt != META_SUCCESS)
	{
		//MTRACE_WARN(g_hEBOOT_DEBUG, "SetDutClock(): don't support(%d): %s.",
		//	ret_mt, ResultToString_SP(ret_mt));
		return false;
	}

	memset(&req, 0, sizeof(req));
	memset(&cnf, 0, sizeof(cnf));
	::GetLocalTime(&time);
	req.year = time.wYear;
	req.mon = time.wMonth;
	req.day = time.wDay;
	req.hour = time.wHour;
	req.min = time.wMinute;
	req.sec = time.wSecond;
	req.ms = time.wMilliseconds;

	ret_mt = SP_META_Set_TargetClock_r(hApMeta, 3000, &req, &cnf);
	if (ret_mt != META_SUCCESS)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SetDutClock(): set fail(%d): %s.",
		//	ret_mt, ResultToString_SP(ret_mt));
		return false;
	}

	//MTRACE(g_hEBOOT_DEBUG, "SetDutClock(): set ok.");
	return true;
}
void SWBase::MDLogSetParam(int mdindex)
{
	if (g_sMetaComm.bMDLog && m_strLogDir_Sub[0] != '\0')
	{
		m_tMetaReq_Ex.trace_para.mode = FILE_DUMP_MODE;
		m_tMetaReq_Ex.trace_para.modem_index = mdindex;
		m_tMetaReq_Ex.trace_para.dump_file_path = m_strLogDir_Sub;
		//MTRACE(g_hEBOOT_DEBUG, "MDLogSetParam(): set modem%d log path \"%s\".", mdindex, m_strLogDir_Sub);
	}
}
void SWBase::SetupMetaModeParameters()
{
	//MTRACE(g_hEBOOT_DEBUG, "SetupMetaModeParameters() start...");
	//For preloader handshake parameters
	memset(&m_stModeArg, 0x0, sizeof(SP_BOOT_ARG_S));
	memset(&m_tMetaReq_Ex, 0, sizeof(m_tMetaReq_Ex));
	memset(&m_tMetaConnReport_Ex, 0, sizeof(m_tMetaConnReport_Ex));

	if (g_sMetaComm.iPre_Connect_Timeout < 10000)
	{
		g_sMetaComm.iPre_Connect_Timeout = 10000;
	}

	if (g_sMetaComm.iKernel_Connect_Timeout < 20000)
	{
		g_sMetaComm.iKernel_Connect_Timeout = 20000;
	}

	m_nKernelComport = g_sMetaComm.iCOMPort;

	//Old parameters
	m_stModeArg.m_bbchip_type = SP_AUTO_DETECT_BBCHIP;
	m_stModeArg.m_ext_clock = SP_AUTO_DETECT_EXT_CLOCK;
	m_stModeArg.m_ms_boot_timeout = SP_BOOT_INFINITE;
	//m_stModeArg.m_max_start_cmd_retry_count = SP_DEFAULT_BROM_START_CMD_RETRY_COUNT;
	m_stModeArg.m_max_start_cmd_retry_count = 0;
	//New parameters
	m_stModeArg.m_uTimeout = g_sMetaComm.iPre_Connect_Timeout;
	m_stModeArg.m_uRetryTime = 2000;
	m_stModeArg.m_uInterval = 10;
	m_stModeArg.m_uBaudrate = CBR_115200;
	m_stModeArg.m_pStopFlag = &g_iMetaStopFlag;

	//if (g_sMetaComm.bSecurityUSB)
	//{
	//	m_stModeArg.m_auth_handle = g_sMetaComm.sAuthOption.t_SpAuthHandle; //SPATE_Get_AuthHandle();δ֪����
	//	m_stModeArg.m_scert_handle = g_sMetaComm.sAuthOption.t_SpScertHandle; //SPATE_Get_ScertHandle();δ֪����
	//	m_stModeArg.m_cb_sla_challenge = SLA_Challenge;
	//	m_stModeArg.m_cb_sla_challenge_arg = NULL;
	//	m_stModeArg.m_cb_sla_challenge_end = SLA_Challenge_END;
	//	m_stModeArg.m_cb_sla_challenge_end_arg = NULL;
	//}
	//else
	{
		m_stModeArg.m_auth_handle = NULL;
		m_stModeArg.m_scert_handle = NULL;
		m_stModeArg.m_cb_sla_challenge = NULL;
		m_stModeArg.m_cb_sla_challenge_arg = NULL;
		m_stModeArg.m_cb_sla_challenge_end = NULL;
		m_stModeArg.m_cb_sla_challenge_end_arg = NULL;
	}
	m_stModeArg.m_bIsUSBEnable = g_sMetaComm.bUsbEnable;
	m_stModeArg.m_bIsSymbolicEnable = false;
	m_stModeArg.m_bIsCompositeDeviceEnable = g_sMetaComm.bCompositeDeviceEnable;
	m_stModeArg.m_euBootMode = SP_META_BOOT;
	m_stModeArg.m_uPortNumber = 0;
	m_stModeArg.m_uMDMode = 0;

	//Common
	m_tMetaReq_Ex.com_port = m_nKernelComport;
	m_tMetaReq_Ex.ms_connect_timeout = g_sMetaComm.iKernel_Connect_Timeout;
	m_tMetaReq_Ex.close_com_port = 1;
	m_tMetaReq_Ex.InMetaMode = 1;
	m_tMetaReq_Ex.protocol = 1;          // DHL
	m_tMetaReq_Ex.channel_type = 1;      // Native channel
	m_tMetaReq_Ex.boot_meta_arg.m_bbchip_type = SP_AUTO_DETECT_BBCHIP;
	m_tMetaReq_Ex.boot_meta_arg.m_ext_clock = SP_AUTO_DETECT_EXT_CLOCK;
	//UART parameters
	m_tMetaReq_Ex.baudrate[0] = META_BAUD921600;
	m_tMetaReq_Ex.baudrate[1] = META_BAUD_END;
	m_tMetaReq_Ex.flowctrl = META_SW_FLOWCTRL;
	//USB
	//if (g_sMetaComm.bUsbEnable)
	{
		//MTRACE(g_hEBOOT_DEBUG, "SetupMetaModeParameters(): Target enter meta mode by [USB].");
		m_tMetaReq_Ex.usb_enable = 1;
		m_tMetaReq_Ex.boot_meta_arg.m_usb_enable = 1;
	}
	//else
	//{
	//	//MTRACE(g_hEBOOT_DEBUG, "SetupMetaModeParameters(): Target enter meta mode by [UART].");
	//	m_tMetaReq_Ex.usb_enable = 0;
	//	m_tMetaReq_Ex.boot_meta_arg.m_usb_enable = 0;
	//	m_tMetaReq_Ex.escape = 1;
	//}

	//MTRACE(g_hEBOOT_DEBUG, "SetupMetaModeParameters() end...");
}
SP_COM_PROPERTY_S* PortEnumHelper::GetPorts(bool bClear /*= false*/)
{
	if (m_astPort == NULL)
	{
		m_astPort = new SP_COM_PROPERTY_S[ms_iPortNum];
		memset(m_astPort, 0, sizeof(SP_COM_PROPERTY_S) * ms_iPortNum);
	}
	else if (bClear)
		memset(m_astPort, 0, sizeof(SP_COM_PROPERTY_S) * ms_iPortNum);

	return m_astPort;
}
SP_COM_FILTER_LIST_S* PortEnumHelper::GetFilter()
{
	return &m_stFiler;
}
META_RESULT SWBase::LoadModemDatabase(int MDindex)
{
	META_RESULT meta_result = META_SUCCESS;
	char* pFuncName = NULL;

	bool bInitMD1Done = true;

	bool* pbInitDBDone = NULL;
	const char* pStrMDDbpath = NULL;
	unsigned long db = 0;

	switch (MDindex)
	{
	case 0:
		pbInitDBDone = &g_sMetaComm.sDBFileOption.bDBInitModem_1;
		if (/*g_sMetaComm.sDBFileOption.bMDDBFromDUT && */g_sMetaComm.sDBFileOption.strMD1DbPath_DUT[0] != '\0')
			pStrMDDbpath = g_sMetaComm.sDBFileOption.strMD1DbPath_DUT;
		else
			pStrMDDbpath = g_sMetaComm.sDBFileOption.strMD1Dbpath;
		break;

	case 1:
		pbInitDBDone = &g_sMetaComm.sDBFileOption.bDBInitModem_2;
		pStrMDDbpath = g_sMetaComm.sDBFileOption.strMD2Dbpath;
		break;

	default:
		//MTRACE_ERR(g_hEBOOT_DEBUG, "LoadModemDatabase(): Incorrect MDIndex = %d!", MDindex);
		return META_INVALID_ARGUMENTS;
		break;
	}

	if (pStrMDDbpath == NULL || pStrMDDbpath[0] == '\0')
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "LoadModemDatabase(): Incorrect database file path!");
		return META_INVALID_ARGUMENTS;
	}

	if (*pbInitDBDone)
	{
		// For MT6595 DSDA project
		if (m_bDSDAProject)
		{
			MDindex = m_iCurMDChanelIndex;
		}
		//MTRACE(g_hEBOOT_DEBUG, "META_NVRAM_Init_r(): MD[%d] database already init done!", MDindex);
		return META_SUCCESS;
	}

	//if (g_sMetaComm.eTargetType == SMART_PHONE_DUALMODEM)
	if ((m_bDualModem == true && m_bWorldPhone == false) /*|| g_sMetaComm.eTargetType == SMART_PHONE_DUALMODEM*/)
	{
		//MTRACE(g_hEBOOT_DEBUG, "META_NVRAM_Init_Ex_r(): start to init MD[%d] database, DB path = \"%s\"...",
		//	MDindex, pStrMDDbpath);
		meta_result = META_NVRAM_Init_Ex_r(m_hMauiMetaHandle, MDindex, pStrMDDbpath, &db);
		//pFuncName = "META_NVRAM_Init_Ex_r";
	}
	else
	{
		MDindex = m_sMdInfo.active_md_idx - 1;
		//For MT6595 DSDA project
		if (m_bDSDAProject)
		{
			MDindex = m_iCurMDChanelIndex;
			if (m_bInitExtMDdb)
			{
				m_sMdInfo.activeMdTypeIdx = 0;
			}
		}

		//MTRACE(g_hEBOOT_DEBUG, "META_NVRAM_Init_Ex_Mdtype_r(): start to init MD[%d] database, DB path = \"%s\"...",
		//	MDindex, pStrMDDbpath);
		meta_result = META_NVRAM_Init_Ex_Mdtype_r(m_hMauiMetaHandle, MDindex, m_sMdInfo.activeMdTypeIdx, pStrMDDbpath, &db);
		//pFuncName = "META_NVRAM_Init_Ex_Mdtype_r";
	}

	if (meta_result == META_SUCCESS)
	{
		*pbInitDBDone = true;
		//MTRACE(g_hEBOOT_DEBUG, "%s(): Init MD[%d] database successfully!", pFuncName, MDindex);
	}
	else if (meta_result == META_MAUI_DB_INCONSISTENT /*&& g_sMetaComm.IgnoreDBInconsistent*/)
	{
		*pbInitDBDone = true;
		//MTRACE_WARN(g_hEBOOT_DEBUG, "%s(): md db inconsistent, but ignore.", pFuncName);
		meta_result = META_SUCCESS;
	}
	else
	{
		*pbInitDBDone = false;
		//MTRACE_ERR(g_hEBOOT_DEBUG, "%s(): Init MD[%d] database Fail, MetaResult = %s",
		//	pFuncName, MDindex, ResultToString(meta_result));
	}

	return meta_result;
}
META_RESULT SWBase::MDSLA_Connect()
{
	bool enabled = false;
	bool verified = false;
	META_RESULT meta_result = EnableModemMeta();
	if (meta_result != META_SUCCESS)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "MDSLA_Connect(): EnableModemMeta failed");
		return meta_result;
	}
	if (GetMdSlaEnabled(&enabled, &verified) == true)
	{
		RunVerifyMdSla();
	}
	return META_SUCCESS;
}
META_RESULT SWBase::RunVerifyMdSla()
{
	//MTRACE(g_hEBOOT_DEBUG, "RunVerifyMdSla()...");
	META_RESULT meta_result = META_VerifySla_r(m_hMauiMetaHandle, 5000);
	if (meta_result != META_SUCCESS)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "RunVerifyMdSla():META_VerifySla_r failed(%s)", ResultToString(meta_result));
		return meta_result;
	}
	//MTRACE(g_hEBOOT_DEBUG, "RunVerifyMdSla():META_VerifySla_r success");
	return meta_result;
}
META_RESULT SWBase::LoadAPDatabase()
{
	//MTRACE(g_hEBOOT_DEBUG, "LoadAPDatabase() start...");

	META_RESULT MetaResult = META_SUCCESS;
	const char* dbpath = NULL;
	unsigned long db;


	//strcpy_s(g_sMetaComm.sDBFileOption.strAPDbpath, ".\\APDB_MT6761_S01__W2220");��ʱ�Ķ�
	strcpy(g_sMetaComm.sDBFileOption.strAPDbpath, strWifiAdbPath.c_str());

	if (/*g_sMetaComm.sDBFileOption.bAPDBFromDUT && g_sMetaComm.sDBFileOption.strAPDbPath_DUT[0] != '\0'*/bisLte)
		dbpath = g_sMetaComm.sDBFileOption.strAPDbPath_DUT;  //��Ҫһ��apd·�� WIFI�汾������
	else
		dbpath = g_sMetaComm.sDBFileOption.strAPDbpath;

	//if (g_sMetaComm.sDBFileOption.bDBInitAP)//��Ҫȷ��
	//{
		//MTRACE(g_hEBOOT_DEBUG, "LoadAPDatabase(): Already init AP database done, DB path = %s", dbpath);
	//	MetaResult = META_SUCCESS;
	//	goto _end;
	//}

	//MTRACE(g_hEBOOT_DEBUG, "LoadAPDatabase(): Start to init AP database, DB path = %s", dbpath);
	MetaResult = SP_META_NVRAM_Init_r(m_hSPMetaHandle, dbpath, &db);
	if (MetaResult == META_SUCCESS)
	{
		g_sMetaComm.sDBFileOption.bDBInitAP = true;
		//MTRACE(g_hEBOOT_DEBUG, "LoadAPDatabase(): ok.");
	}
	else if (MetaResult == META_MAUI_DB_INCONSISTENT && g_sMetaComm.IgnoreDBInconsistent)//wifi no
	{
		g_sMetaComm.sDBFileOption.bDBInitAP = true;
		//MTRACE_WARN(g_hEBOOT_DEBUG, "LoadAPDatabase(): ap db inconsistent, but ignore.");
		MetaResult = META_SUCCESS;
	}
	else
	{
		g_sMetaComm.sDBFileOption.bDBInitAP = false;
		//MTRACE_ERR(g_hEBOOT_DEBUG, "LoadAPDatabase(): fail, %s", ResultToString_SP(MetaResult));
	}

_end:
	//MTRACE(g_hEBOOT_DEBUG, "LoadAPDatabase() end.");
	return MetaResult;
}
META_RESULT SWBase::GetAPDBFromDUT()
{
	META_RESULT SPMetaResult = META_SUCCESS;
	unsigned int tmp_m = 0;

	// init data for Travel
	char db_folder_dut[128] = "/system/etc/apdb";
	static const char* db_pattern = "APDB_";
	static const char* db_pattern_n = "_ENUM";
	char db_fullname_dut[256] = "";
	char db_fullname_pc[256] = "";
	FILE_OPERATION_PARSE_REQ fop_req;
	FILE_OPERATION_PARSE_CNF fop_cnf;
	FILE_OPERATION_GETFILEINFO_REQ fog_req;
	FILE_OPERATION_GETFILEINFO_CNF fog_cnf;

	// query ap db path in dut
	SPMetaResult = SP_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 3000, "SP_META_Query_APDBPath_r");
	if (SPMetaResult != META_SUCCESS)
	{
		/*	MTRACE(g_hEBOOT_DEBUG, "Don't support SP_META_Query_APDBPath_r(%d: %s), use default path %s. ",
				SPMetaResult, ResultToString_SP(SPMetaResult), db_folder_dut);*/
	}
	else
	{
		const int dbpathQueryCount = 30;
		QUERY_APDBPATH_REQ dbpath_req;
		QUERY_APDBPATH_CNF dbpath_cnf;

		memset(&dbpath_req, 0, sizeof(dbpath_req));
		memset(&dbpath_cnf, 0, sizeof(dbpath_cnf));
		for (tmp_m = 0; tmp_m < dbpathQueryCount; tmp_m++)
		{
			SPMetaResult = SP_META_Query_APDBPath_r(m_hSPMetaHandle, 3000, &dbpath_req, &dbpath_cnf);
			if (SPMetaResult == META_SUCCESS)
				break;
			/*MTRACE_WARN(g_hEBOOT_DEBUG, "Query AP DB path fail(%d, %s), wait 1s and retry.", SPMetaResult, ResultToString_SP(SPMetaResult))*/;
			::Sleep(1000);
		}
		if (tmp_m >= dbpathQueryCount)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "Query AP DB path fail, stop query.");
			return SPMetaResult;
		}
		strcpy_s(db_folder_dut, 128, (char*)dbpath_cnf.apdb_path);
		//MTRACE(g_hEBOOT_DEBUG, "Get AP DB path %s.", db_folder_dut);
	}

	// get file count
	memset(&fop_req, 0, sizeof(fop_req));
	strcpy_s((char*)fop_req.path_name, 256, db_folder_dut);
	strcpy_s((char*)fop_req.filename_substr, 256, db_pattern);
	memset(&fop_cnf, 0, sizeof(fop_cnf));
	//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_Parse_r(): Find AP DB files from DUT...");
	SPMetaResult = SP_META_File_Operation_Parse_r(m_hSPMetaHandle, 3000, &fop_req, &fop_cnf);
	if (SPMetaResult != META_SUCCESS)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_File_Operation_Parse_r(): Find fail, %s.", ResultToString_SP(SPMetaResult));
		return SPMetaResult;
	}
	//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_Parse_r(): Find %u AP DB file(s) from DUT.", fop_cnf.file_count);
	if (fop_cnf.file_count <= 0u)
		return META_FAILED;

	memset(&fog_req, 0, sizeof(fog_req));
	memset(&fog_cnf, 0, sizeof(fog_cnf));
	memset(db_fullname_dut, 0, 256);
	memset(db_fullname_pc, 0, 256);
	for (tmp_m = 0; tmp_m < fop_cnf.file_count; tmp_m++)
	{
		// get DB file info: type, size, full name
		fog_req.index = tmp_m;
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_GetFileInfo_r(): Get %dth AP DB file info...", tmp_m, ResultToString_SP(SPMetaResult));
		SPMetaResult = SP_META_File_Operation_GetFileInfo_r(m_hSPMetaHandle, 3000, &fog_req, &fog_cnf);
		if (SPMetaResult != META_SUCCESS)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_File_Operation_GetFileInfo_r(): Get %dth AP DB file info fail, %s.", tmp_m, ResultToString_SP(SPMetaResult));
			continue;
		}
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_GetFileInfo_r(): %dth AP DB: type(%u) size(%u) name(%s).",
		//	tmp_m, fog_cnf.file_info.file_type, fog_cnf.file_info.file_size, (char*)fog_cnf.file_info.file_name);
		if (fog_cnf.file_info.file_size <= 0u)
			continue;

		// ap db file name don't has prefix "_APDB" and postfix "_ENUM"
		if (fog_cnf.file_info.file_name[0] == '_')
			continue;
		if (strstr((char*)fog_cnf.file_info.file_name, db_pattern_n) != NULL)
			continue;

		// trans file to pc
		sprintf_s(db_fullname_dut, "%s/%s", db_folder_dut, (char*)fog_cnf.file_info.file_name);
		sprintf_s(db_fullname_pc, "%s%s", m_strLogDir_Sub, (char*)fog_cnf.file_info.file_name);
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_ReceiveFile_r(): Save %dth AP DB file to %s...", tmp_m, db_fullname_pc, ResultToString_SP(SPMetaResult));
		SPMetaResult = SP_META_File_Operation_ReceiveFile_r(m_hSPMetaHandle, 8000, db_fullname_dut, db_fullname_pc);
		if (SPMetaResult != META_SUCCESS)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_File_Operation_ReceiveFile_r(): Save AP DB file fail, %s.", tmp_m, db_fullname_pc, ResultToString_SP(SPMetaResult));
			continue;
		}
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_ReceiveFile_r(): Save %dth AP DB file ok.", tmp_m, db_fullname_pc, ResultToString_SP(SPMetaResult));

		// get the db path on pc
		strcpy_s(g_sMetaComm.sDBFileOption.strAPDbPath_DUT, db_fullname_pc);

		// current: only support ubin, only one modem db
		break;
	}

	return META_SUCCESS;
}
META_RESULT SWBase::GetMDDBFromDUT()
{
	META_RESULT SPMetaResult = META_SUCCESS;
	unsigned int tmp_m = 0;

	// init data for Travel
	char db_folder_dut[64] = "/system/etc/mddb";
	static const char* db_pattern = "MDDB.META_";
	const char* db_pattern_odb = "MDDB.META.O";//load odb,add 2020/4/28 
	char db_fullname_dut[256] = "";
	char db_fullname_pc[256] = "";
	FILE_OPERATION_PARSE_REQ fop_req;
	FILE_OPERATION_PARSE_CNF fop_cnf;
	FILE_OPERATION_GETFILEINFO_REQ fog_req;
	FILE_OPERATION_GETFILEINFO_CNF fog_cnf;

	// query ap db path in dut
	SPMetaResult = SP_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 3000, "SP_META_MODEM_Query_MDDBPath_r");
	if (SPMetaResult != META_SUCCESS)
	{
		//MTRACE(g_hEBOOT_DEBUG, "Don't support SP_META_MODEM_Query_MDDBPath_r(%d: %s), use default path %s. ",
		//	SPMetaResult, ResultToString_SP(SPMetaResult), db_folder_dut);
	}
	else
	{
		const int dbpathQueryCount = 30;
		MODEM_QUERY_MDDBPATH_REQ dbpath_req;
		MODEM_QUERY_MDDBPATH_CNF dbpath_cnf;

		memset(&dbpath_req, 0, sizeof(dbpath_req));
		memset(&dbpath_cnf, 0, sizeof(dbpath_cnf));
		for (tmp_m = 0; tmp_m < dbpathQueryCount; tmp_m++)
		{
			SPMetaResult = SP_META_MODEM_Query_MDDBPath_r(m_hSPMetaHandle, 3000, &dbpath_req, &dbpath_cnf);
			if (SPMetaResult == META_SUCCESS)
				break;
			//MTRACE_WARN(g_hEBOOT_DEBUG, "Query MD DB path fail(%d, %s), wait 1s and retry.", SPMetaResult, ResultToString_SP(SPMetaResult));
			::Sleep(1000);
		}
		if (tmp_m >= dbpathQueryCount)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "Query MD DB path fail, stop query.");
			return SPMetaResult;
		}
		strcpy_s(db_folder_dut, 64, (char*)dbpath_cnf.mddb_path);
		//MTRACE(g_hEBOOT_DEBUG, "Get MD DB path %s.", db_folder_dut);
	}

	// get file count
	memset(&fop_req, 0, sizeof(fop_req));
	strcpy_s((char*)fop_req.path_name, 256, db_folder_dut);
	//strcpy_s((char*)fop_req.filename_substr, 256, db_pattern);
	strcpy_s((char*)fop_req.filename_substr, sizeof(fop_req.filename_substr), db_pattern_odb);//load odb,add 2020/4/28 
	memset(&fop_cnf, 0, sizeof(fop_cnf));
	//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_Parse_r(): Find MD DB files from DUT...");
	SPMetaResult = SP_META_File_Operation_Parse_r(m_hSPMetaHandle, 3000, &fop_req, &fop_cnf);
	if (SPMetaResult != META_SUCCESS)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_File_Operation_Parse_r(): Find fail, %s.", ResultToString_SP(SPMetaResult));
		return SPMetaResult;
	}
	//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_Parse_r(): Find %u MD DB file(s) from DUT.", fop_cnf.file_count);
	if (fop_cnf.file_count <= 0u)
	{
		//MTRACE(g_hEBOOT_DEBUG, "Md ODb Path from DUT is zero, find edb next");
		Sleep(100);
		memset(&fop_req, 0, sizeof(fop_req));
		strcpy_s((char*)fop_req.path_name, sizeof(fop_req.path_name), db_folder_dut);
		strcpy_s((char*)fop_req.filename_substr, sizeof(fop_req.filename_substr), db_pattern);
		memset(&fop_cnf, 0, sizeof(fop_cnf));
		SPMetaResult = SP_META_File_Operation_Parse_r(m_hSPMetaHandle, 3000, &fop_req, &fop_cnf);
		if (SPMetaResult != META_SUCCESS)
		{
			return SPMetaResult;
		}
		if (fop_cnf.file_count <= 0u)
		{
			return META_FAILED;
		}
	}
	memset(&fog_req, 0, sizeof(fog_req));
	memset(&fog_cnf, 0, sizeof(fog_cnf));
	memset(db_fullname_dut, 0, 256);
	memset(db_fullname_pc, 0, 256);
	for (tmp_m = 0; tmp_m < fop_cnf.file_count; tmp_m++)
	{
		// get DB file info: type, size, full name
		fog_req.index = tmp_m;
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_GetFileInfo_r(): Get %dth MD DB file info...", tmp_m, ResultToString_SP(SPMetaResult));
		SPMetaResult = SP_META_File_Operation_GetFileInfo_r(m_hSPMetaHandle, 3000, &fog_req, &fog_cnf);
		if (SPMetaResult != META_SUCCESS)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_File_Operation_GetFileInfo_r(): Get %dth MD DB file info fail, %s.", tmp_m, ResultToString_SP(SPMetaResult));
			continue;
		}
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_GetFileInfo_r(): %dth MD DB: type(%u) size(%u) name(%s).",
		//	tmp_m, fog_cnf.file_info.file_type, fog_cnf.file_info.file_size, (char*)fog_cnf.file_info.file_name);
		if (fog_cnf.file_info.file_size <= 0u)
			continue;

		// trans file to pc
		sprintf_s(db_fullname_dut, "%s/%s", db_folder_dut, (char*)fog_cnf.file_info.file_name);
		sprintf_s(db_fullname_pc, "%s%s", m_strLogDir_Sub, (char*)fog_cnf.file_info.file_name);
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_ReceiveFile_r(): Save %dth MD DB file to %s...", tmp_m, db_fullname_pc, ResultToString_SP(SPMetaResult));
		SPMetaResult = SP_META_File_Operation_ReceiveFile_r(m_hSPMetaHandle, 8000, db_fullname_dut, db_fullname_pc);
		if (SPMetaResult != META_SUCCESS)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_File_Operation_ReceiveFile_r(): Save MD DB file fail, %s.", tmp_m, db_fullname_pc, ResultToString_SP(SPMetaResult));
			continue;
		}
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_File_Operation_ReceiveFile_r(): Save %dth MD DB file ok.", tmp_m, db_fullname_pc, ResultToString_SP(SPMetaResult));

		// get the db path on pc
		strcpy_s(g_sMetaComm.sDBFileOption.strMD1DbPath_DUT, db_fullname_pc);

		// current: only support ubin, only one modem db
		break;
	}

	return META_SUCCESS;
}
META_RESULT SWBase::REQ_ReadModem_NVRAM_Start(WriteData_Type_e dataType, char* pOutData, unsigned short iRID)
{

	if (!pOutData)
	{
		return META_INVALID_ARGUMENTS;
	}
	m_bWriteNvram = false;

	int iBufLen = 0;
	const char* pLID = NULL;
	pConductDataFunc pDataFunc = NULL;
	const char* pFuncName = NULL;
	const char* pDataType = NULL;

	switch (dataType)
	{
	case WRITE_BARCODE:
		iBufLen = 64;
		pDataType = "Barcode";
		pLID = "NVRAM_EF_BARCODE_NUM_LID";
		//pDataFunc = &ConductBarcodeData;
		pFuncName = "ConductBarcodeData()";
		break;

	case WRITE_IMEI:
		iBufLen = 10;
		pDataType = "IMEI";
		pLID = "NVRAM_EF_IMEI_IMEISV_LID";
		//pDataFunc = &ConductIMEIData;
		pFuncName = "ConductIMEIData()";
		break;
	case READ_TESTFLAG:
		iBufLen = 10;
		pDataType = "IMEI";
		pLID = "AP_CFG_CUSTOM_FACORY_TEST_LID";
		//pDataFunc = &ConductIMEIData;
		pFuncName = ":ConductIMEIData()";
		break;
	default:
		return META_INVALID_ARGUMENTS;
	}

	META_RESULT MetaResult = META_SUCCESS;

	int iMetaTimeout = 5000;
	int iReadBufSize = 0;
	FT_NVRAM_READ_REQ  sNVRAM_ReadReq;
	FT_NVRAM_READ_CNF  sNVRAM_ReadCnf;


	memset(&sNVRAM_ReadReq, 0, sizeof(FT_NVRAM_READ_REQ));
	memset(&sNVRAM_ReadCnf, 0, sizeof(FT_NVRAM_READ_CNF));

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::META_NVRAM_GetRecLen(): Start to get nvram struct size via LID = \"%s\"...", pLID);
	MetaResult = META_NVRAM_GetRecLen(pLID, &iReadBufSize);
	if (META_SUCCESS != MetaResult)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN::META_NVRAM_GetRecLen(): Get nvram struct size fail, MetaResult = %s", ResultToString(MetaResult));
		return MetaResult;
	}
	else
	{
		//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::META_NVRAM_GetRecLen(): Get nvram struct size = %d successfully!", iReadBufSize);

		if (NULL != sNVRAM_ReadCnf.buf)
		{
			free(sNVRAM_ReadCnf.buf);
			sNVRAM_ReadCnf.buf = NULL;
		}

		sNVRAM_ReadReq.LID = pLID;
		sNVRAM_ReadReq.RID = iRID;
		sNVRAM_ReadCnf.len = iReadBufSize;
		sNVRAM_ReadCnf.buf = (unsigned char*)malloc(iReadBufSize * sizeof(unsigned char));
		if (NULL == sNVRAM_ReadCnf.buf)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "Malloc heap memory cause fail!");
			return  META_FAILED;
		}
	}

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadFromModemNVRAM(): Start to read nvram data...");
	MetaResult = REQ_ReadFromModemNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
	if (MetaResult != META_SUCCESS)
	{
		pFuncName = "SmartPhoneSN::REQ_ReadFromModemNVRAM()";
		goto Err;
	}
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadFromModemNVRAM(): Read nvram data successfully!");

	memcpy(pOutData, sNVRAM_ReadCnf.buf, iReadBufSize);

	if (sNVRAM_ReadCnf.buf != NULL)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	return MetaResult;

Err:
	if (sNVRAM_ReadCnf.buf != NULL)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	//MTRACE_ERR(g_hEBOOT_DEBUG, "%s: fail! MetaResult = %s", pFuncName, ResultToString(MetaResult));

	return MetaResult;

}
META_RESULT SWBase::REQ_ReadAP_NVRAM_Start(WriteData_Type_e dataType, char* pOutData, unsigned short iRID)
{
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadAP_NVRAM_Start()...");
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::Read DataType is = %d", dataType);

	META_RESULT MetaResult = META_SUCCESS;
	int iBufLen = 0;
	const char* pLID = NULL;

	switch (dataType)
	{
	case WRITE_BARCODE:
	case WRITE_IMEI:
		pLID = "AP_CFG_REEB_PRODUCT_INFO_LID";
		break;
	case READ_TESTFLAG:
		pLID = "AP_CFG_CUSTOM_FACORY_TEST_LID";
		break;
	default:
		return META_INVALID_ARGUMENTS;
	}

	AP_FT_NVRAM_READ_REQ sNVRAM_ReadReq;
	AP_FT_NVRAM_READ_CNF sNVRAM_ReadCnf;
	META_RESULT meta_result;
	int iWriteBufSize = 0;
	memset(&sNVRAM_ReadReq, 0, sizeof(AP_FT_NVRAM_READ_REQ));
	memset(&sNVRAM_ReadCnf, 0, sizeof(AP_FT_NVRAM_READ_CNF));

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Start to get nvram struct size via LID = \"%s\"...", pLID);
	meta_result = SP_META_NVRAM_GetRecLen(pLID, &iWriteBufSize);
	if (META_SUCCESS != meta_result)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Get nvram struct size fail, MetaResult = %s", ResultToString_SP(meta_result));
		return meta_result;
	}
	else
	{
		//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Get nvram struct size = %d successfully!", iWriteBufSize);
		if (NULL != sNVRAM_ReadCnf.buf)
		{
			free(sNVRAM_ReadCnf.buf);
			sNVRAM_ReadCnf.buf = NULL;
		}

		sNVRAM_ReadReq.LID = pLID;
		sNVRAM_ReadReq.RID = iRID;
		sNVRAM_ReadCnf.len = iWriteBufSize;
		sNVRAM_ReadCnf.buf = (unsigned char*)malloc(iWriteBufSize * sizeof(unsigned char));
		if (NULL == sNVRAM_ReadCnf.buf)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "Malloc heap memory cause fail!");
			return  META_FAILED;
		}
	}

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadFromAPNVRAM(): Start to read nvram data...");
	meta_result = REQ_ReadFromAPNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);

	if (meta_result != META_SUCCESS)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "REQ_ReadFromAPNVRAM: fail! MetaResult = %s", ResultToString_SP(meta_result));
		return MetaResult;
	}

	if (dataType == WRITE_BARCODE)
	{
		// if(!strcmp(sNVRAM_ReadCnf.buf,"000000000000"))
		{
			int i = 0;
			for (i = 0; i < 64; i++)
			{
				if (!((sNVRAM_ReadCnf.buf[i] >= 'a' && sNVRAM_ReadCnf.buf[i] <= 'z')
					|| (sNVRAM_ReadCnf.buf[i] >= 'A' && sNVRAM_ReadCnf.buf[i] <= 'Z')
					|| (sNVRAM_ReadCnf.buf[i] >= '0' && sNVRAM_ReadCnf.buf[i] <= '9')))
				{
					break;
				}
				else
				{
					pOutData[i] = sNVRAM_ReadCnf.buf[i];
				}
			}

			pOutData[i] = '\0';
		}
	}

	if (dataType == WRITE_IMEI)
	{
		int i = 0;
		for (; i < 8; i++)
		{
			if ((sNVRAM_ReadCnf.buf[64 + i] & 15) >= '0' &&
				(sNVRAM_ReadCnf.buf[64 + i] & 15) <= '9' &&
				((sNVRAM_ReadCnf.buf[64 + i] >> 4) & 15) >= '0' &&
				((sNVRAM_ReadCnf.buf[64 + i] >> 4) & 240) <= '9')
			{
				break;
			}
			else
			{
				pOutData[2 * i] = (sNVRAM_ReadCnf.buf[64 + i] & 15) + '0';
			}

			pOutData[2 * i + 1] = (sNVRAM_ReadCnf.buf[64 + i] >> 4 & 15) + '0';
		}

		pOutData[2 * i - 1] = '\0';
	}
	if (dataType == READ_TESTFLAG)
	{
		for (size_t i = 0; i < 64; i++)
		{
			pOutData[i] = sNVRAM_ReadCnf.buf[i];
		}
	}

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadAP_NVRAM_Start() Success...");
	return MetaResult;
}
META_RESULT SWBase::QueryDBFromDUT()
{
	META_RESULT SPMetaResult = META_SUCCESS;

	//MTRACE(g_hEBOOT_DEBUG, "SP_META_QueryIfFunctionSupportedByTarget_r(): Query is suppport load db from DUT...");
	SPMetaResult = SP_META_QueryIfFunctionSupportedByTarget_r(m_hSPMetaHandle, 3000, "SP_META_File_Operation_Parse_r");
	//if (SPMetaResult != META_SUCCESS)
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_QueryIfFunctionSupportedByTarget_r(): Query fail, %s.", ResultToString_SP(SPMetaResult));
	//else
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_QueryIfFunctionSupportedByTarget_r(): Suppport load db from DUT.");

	return SPMetaResult;
}
META_RESULT SWBase::EnableModemMeta()
{
	int iRet = 0;

	MDLogSetParam(m_sMdInfo.active_md_idx - 1);

	//MTRACE(g_hEBOOT_DEBUG, "META_DLL::META_ConnectWithMultiModeTarget_r(): Connect to MODEM meta mode...");
	m_tMetaReq_Ex.com_port = m_nKernelComport;
	iRet = META_ConnectWithMultiModeTarget_r(m_hMauiMetaHandle, &m_tMetaReq_Ex, sizeof(m_tMetaReq_Ex), m_pMetaStopFlag, &m_tMetaConnReport_Ex);
	if (iRet == META_SUCCESS)
	{
		//MTRACE(g_hEBOOT_DEBUG, "META_DLL::META_ConnectWithMultiModeTarget_r(): ok.");
		iRet = META_SUCCESS;
		m_eMetaMode = SP_MODEM_META;
	}
	else if (iRet == META_MAUI_DB_INCONSISTENT)
	{
		m_eMetaMode = SP_MODEM_META;
		//if (!g_sMetaComm.sDBFileOption.bDBInitModem_1)
		//{
		//	//MTRACE(g_hEBOOT_DEBUG, "META_DLL::META_ConnectWithMultiModeTarget_r(): md db inconsistent, directly ignore.");
		//	iRet = META_SUCCESS;
		//}
		//else if (g_sMetaComm.IgnoreDBInconsistent)
		//{
		//	//MTRACE_WARN(g_hEBOOT_DEBUG, "META_DLL::META_ConnectWithMultiModeTarget_r(): md db inconsistent, but ignore.");
		//	iRet = META_SUCCESS;
		//}
		//else
		//{
		//	//MTRACE_ERR(g_hEBOOT_DEBUG, "META_DLL::META_ConnectWithMultiModeTarget_r(): fail, md db inconsistent.");
		//}
	}
	else
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "META_DLL::META_ConnectWithMultiModeTarget_r(): fail, %s", ResultToString(iRet));
	}

	if (iRet == META_SUCCESS)
		//MDLogOn();

		return (META_RESULT)iRet;
}
META_RESULT SWBase::REQ_BackupNvram2BinRegion_Start()
{
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_BackupNvram2BinRegion_Start() : Backup nvram to BinRegion start...");
	//UpdateUIMsg("Start backup nvram to BinRegion...");

	META_RESULT spMetaResult = META_SUCCESS;
	SetCleanBootFlag_REQ req;
	SetCleanBootFlag_CNF cnf;

	req.Notused = 0;

	spMetaResult = SP_META_SetCleanBootFlag_r(m_hSPMetaHandle, 15000, &req, &cnf);
	if (spMetaResult == META_SUCCESS)
	{
		//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_SetCleanBootFlag_r() : Backup nvram successfully!!");
	}
	else
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_SetCleanBootFlag_r() : Backup nvram Fail!! MetaResult = %s", ResultToString_SP(spMetaResult));
	}

	return spMetaResult;
}
META_RESULT SWBase::REQ_WriteModem_NVRAM_Start(WriteData_Type_e dataType, char* pInData, unsigned short iRID)
{
	if (!pInData || strlen(pInData) == 0)
	{
		return META_INVALID_ARGUMENTS;
	}
	m_bWriteNvram = true;

	int iBufLen = 0;
	char const* pLID = NULL;
	pConductDataFunc pDataFunc = NULL;
	char const* pFuncName = NULL;
	char pWriteData[64] = { 0 };
	char pReadData[64] = { 0 };
	char const* pDataType = NULL;

	switch (dataType)
	{
	case WRITE_BARCODE:
		iBufLen = 64;
		pDataType = "Barcode";
		pLID = "NVRAM_EF_BARCODE_NUM_LID";
		pDataFunc = &SWBase::ConductBarcodeData;
		pFuncName = "ConductBarcodeData()";
		break;

	case WRITE_IMEI:
		iBufLen = 10;
		pDataType = "IMEI";
		pLID = "NVRAM_EF_IMEI_IMEISV_LID";
		pDataFunc = &SWBase::ConductIMEIData;
		pFuncName = "ConductIMEIData()";
		break;
	case WRITE_PSN:
		iBufLen = 64;
		pDataType = "PSN";
		pLID = "NVRAM_EF_BARCODE_NUM_LID";
		pDataFunc = &SWBase::ConductPSNData;
		pFuncName = "ConductPSNData()";
		break;
	default:
		return META_INVALID_ARGUMENTS;
	}


	int iMetaTimeout = 5000;
	int iWriteBufSize = 0;
	FT_NVRAM_WRITE_REQ sNVRAM_WriteReq;
	FT_NVRAM_WRITE_CNF sNVRAM_WriteCnf;
	FT_NVRAM_READ_REQ  sNVRAM_ReadReq;
	FT_NVRAM_READ_CNF  sNVRAM_ReadCnf;
	META_RESULT meta_result = META_SUCCESS;

	memset(&sNVRAM_WriteReq, 0, sizeof(FT_NVRAM_WRITE_REQ));
	memset(&sNVRAM_WriteCnf, 0, sizeof(FT_NVRAM_WRITE_CNF));
	memset(&sNVRAM_ReadReq, 0, sizeof(FT_NVRAM_READ_REQ));
	memset(&sNVRAM_ReadCnf, 0, sizeof(FT_NVRAM_READ_CNF));

	//MTRACE(g_hEBOOT_DEBUG, "META_NVRAM_GetRecLen(): Start to get nvram struct size via LID = \"%s\"...", pLID);
	meta_result = META_NVRAM_GetRecLen(pLID, &iWriteBufSize);
	if (META_SUCCESS != meta_result)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "META_NVRAM_GetRecLen(): Get nvram struct size fail, MetaResult = %s", ResultToString(meta_result));
		return meta_result;
	}
	else
	{
		//MTRACE(g_hEBOOT_DEBUG, "META_NVRAM_GetRecLen(): Get nvram struct size = %d successfully!", iWriteBufSize);

		if (NULL != sNVRAM_ReadCnf.buf)
		{
			free(sNVRAM_ReadCnf.buf);
			sNVRAM_ReadCnf.buf = NULL;
		}

		sNVRAM_ReadReq.LID = pLID;
		sNVRAM_ReadReq.RID = iRID;
		sNVRAM_ReadCnf.len = iWriteBufSize;
		sNVRAM_ReadCnf.buf = (unsigned char*)malloc(iWriteBufSize * sizeof(unsigned char));
		if (NULL == sNVRAM_ReadCnf.buf)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "Malloc heap memory cause fail!");
			return  META_FAILED;
		}
	}

	//MTRACE(g_hEBOOT_DEBUG, "REQ_ReadFromModemNVRAM(): Start to read nvram data...");
	meta_result = REQ_ReadFromModemNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
	if (meta_result != META_SUCCESS)
	{
		pFuncName = "REQ_ReadFromModemNVRAM()";
		goto Err;
	}
	//MTRACE(g_hEBOOT_DEBUG, "REQ_ReadFromModemNVRAM(): Read nvram data successfully!");

	meta_result = (this->*pDataFunc)((char*)sNVRAM_ReadCnf.buf, iRID, pInData, iBufLen);
	if (meta_result != META_SUCCESS)
	{
		goto Err;
	}
	else
	{
		/*
		for(int i = 0; i < iBufLen; i++)
		{
		writeData[i] = sNVRAM_ReadCnf.buf[i];
		}
		*/
		memcpy(pWriteData, sNVRAM_ReadCnf.buf, iBufLen);
		//MTRACE(g_hEBOOT_DEBUG, "%s: Conduct nvram data successfully!", pFuncName);
	}

	sNVRAM_WriteReq.LID = pLID;
	sNVRAM_WriteReq.RID = iRID;
	sNVRAM_WriteReq.len = iWriteBufSize;
	sNVRAM_WriteReq.buf = sNVRAM_ReadCnf.buf;
	m_sNVRAM_OPID = iRID;

	//sNVRAM_WriteCnf.status = 0;
	//sNVRAM_WriteCnf.LID = pLID;
	sNVRAM_WriteCnf.RID = iRID;

	//MTRACE(g_hEBOOT_DEBUG, "REQ_WriteToModemNVRAM(): Start to write nvram data...");
	meta_result = REQ_WriteToModemNVRAM(&sNVRAM_WriteReq, &sNVRAM_WriteCnf);
	if (meta_result != META_SUCCESS)
	{
		pFuncName = "REQ_WriteToModemNVRAM()";
		goto Err;
	}
	//MTRACE(g_hEBOOT_DEBUG, "REQ_WriteToModemNVRAM(): Write nvram data successfully!");

	//MTRACE(g_hEBOOT_DEBUG, "REQ_WriteToModemNVRAM(): Read nvram data for check start...");
	memset(sNVRAM_ReadCnf.buf, 0, sNVRAM_ReadCnf.len);
	meta_result = REQ_ReadFromModemNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
	if (meta_result != META_SUCCESS)
	{
		pFuncName = "REQ_WriteToModemNVRAM()";
		goto Err;
	}
	else
	{
		char tmpReadData[64] = { 0 };
		m_bWriteNvram = false;
		memcpy(pReadData, sNVRAM_ReadCnf.buf, iBufLen);
		(this->*pDataFunc)(tmpReadData, iRID, pReadData, iBufLen);
		memcpy(NVAPReadData, sNVRAM_ReadCnf.buf, 65);//����NV��������
		strcpy(NVAPToData, pReadData);
		if (strncmp(pWriteData, pReadData, iBufLen) != 0)
		{
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Write_%s[%s]", pDataType, pInData);
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Read_%s[%s]", pDataType, tmpReadData);
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN: Check nvram data FAIL!!");
			meta_result = META_FAILED;
		}
		else
		{

			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Write_%s[%s]", pDataType, pInData);
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Read_%s[%s]", pDataType, tmpReadData);
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Check nvram data PASS!!");
		}
	}
	//MTRACE(g_hEBOOT_DEBUG, "REQ_WriteToModemNVRAM(): Read nvram data for check end...");

	if (sNVRAM_ReadCnf.buf != NULL)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	return meta_result;

Err:
	if (sNVRAM_ReadCnf.buf != NULL)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	//MTRACE_ERR(g_hEBOOT_DEBUG, "%s: fail! MetaResult = %s", pFuncName, ResultToString(meta_result));

	return meta_result;
}
META_RESULT SWBase::REQ_WriteAP_PRODINFO_Start()
{
	META_RESULT meta_result = META_SUCCESS;
	m_bWriteNvram = true;
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_WriteAP_PRODINFO_Start(): Write Barcode/Imei/Bt/Wifi/Serial.No to prod_info start...");

	int iIMEINums = g_sMetaComm.sIMEIOption.iImeiNums;
	int iMetaTimeout = 5000;
	int iWriteBufSize = 0;
	const char* pLID = "AP_CFG_REEB_PRODUCT_INFO_LID";
	char* pFuncName = NULL;
	unsigned char* pWriteData = NULL;

	AP_FT_NVRAM_WRITE_REQ sNVRAM_WriteReq;
	AP_FT_NVRAM_READ_REQ sNVRAM_ReadReq;
	AP_FT_NVRAM_READ_CNF sNVRAM_ReadCnf;

	// Check
	//if (g_sMetaComm.sWriteOption.bWriteBarcode)
	//{
	//	if (m_sScanData.strBarcode == NULL || strlen(m_sScanData.strBarcode) == 0)
	//	{
	//		return META_INVALID_ARGUMENTS;
	//	}
	//}
	//if (g_sMetaComm.sWriteOption.bWriteIMEI)
	//{
	//	for (int i = 0; i < g_sMetaComm.sIMEIOption.iImeiNums; i++)
	//	{
	//		if (m_sScanData.strIMEI[i] == NULL || strlen(m_sScanData.strIMEI[i]) == 0)
	//		{
	//			MTRACE(g_hEBOOT_DEBUG, "i = %d", i);
	//			return META_INVALID_ARGUMENTS;
	//		}
	//	}
	//}
	//if (g_sMetaComm.sWriteOption.bWriteBT)
	//{
	//	if (m_sScanData.strBTAddr == NULL || strlen(m_sScanData.strBTAddr) == 0)
	//	{
	//		return META_INVALID_ARGUMENTS;
	//	}
	//}
	//if (g_sMetaComm.sWriteOption.bWriteWifi)
	//{
	//	if (m_sScanData.strWifiAddr == NULL || strlen(m_sScanData.strWifiAddr) == 0)
	//	{
	//		return META_INVALID_ARGUMENTS;
	//	}
	//}
	//if (g_sMetaComm.sWriteOption.bWriteSerialNo)
	//{
	//	if (m_sScanData.strSerialNo == NULL || strlen(m_sScanData.strSerialNo) == 0)
	//	{
	//		return META_INVALID_ARGUMENTS;
	//	}
	//}

	memset(&sNVRAM_WriteReq, 0, sizeof(AP_FT_NVRAM_WRITE_REQ));
	memset(&sNVRAM_ReadReq, 0, sizeof(AP_FT_NVRAM_READ_REQ));
	memset(&sNVRAM_ReadCnf, 0, sizeof(AP_FT_NVRAM_READ_CNF));

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Start to get nvram struct size via LID = \"%s\"...", pLID);
	meta_result = SP_META_NVRAM_GetRecLen(pLID, &iWriteBufSize);
	if (META_SUCCESS != meta_result)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Get nvram struct size fail, MetaResult = %s", ResultToString_SP(meta_result));
		return meta_result;
	}
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Get nvram struct size = %d successfully!", iWriteBufSize);
	if (NULL != sNVRAM_ReadCnf.buf)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	if (NULL != pWriteData)
	{
		free(pWriteData);
		pWriteData = NULL;
	}

	sNVRAM_ReadReq.LID = pLID;
	sNVRAM_ReadReq.RID = 1;
	sNVRAM_ReadCnf.len = iWriteBufSize;
	sNVRAM_ReadCnf.buf = (unsigned char*)malloc(iWriteBufSize * sizeof(unsigned char));
	pWriteData = (unsigned char*)malloc(iWriteBufSize * sizeof(unsigned char));
	if (NULL == sNVRAM_ReadCnf.buf || NULL == pWriteData)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "Malloc heap memory cause fail!");
		return  META_FAILED;
	}

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadFromAPNVRAM(): Start to read nvram data...");
	meta_result = REQ_ReadFromAPNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
	if (meta_result != META_SUCCESS)
	{
		//pFuncName = "SmartPhoneSN::REQ_ReadFromAPNVRAM()";
		goto Err;
	}

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::ConductProdInfoData(): Conduct Prod_Info nvram data start...");
	meta_result = ConductProdInfoData(sNVRAM_ReadCnf.buf, iWriteBufSize);
	if (meta_result != META_SUCCESS)
	{
		//pFuncName = "SmartPhoneSN::ConductProdInfoData()";
		goto Err;
	}
	else
	{
		memcpy(pWriteData, sNVRAM_ReadCnf.buf, iWriteBufSize);
		//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::ConductProdInfoData(): Conduct Prod_Info nvram data successfully!!");
	}

	sNVRAM_WriteReq.LID = pLID;
	sNVRAM_WriteReq.RID = 1;
	sNVRAM_WriteReq.len = iWriteBufSize;
	sNVRAM_WriteReq.buf = pWriteData;
	m_sNVRAM_OPID = 1;

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_WriteToAPNVRAM(): Start to write nvram data...");
	meta_result = REQ_WriteToAPNVRAM(sNVRAM_WriteReq);
	if (meta_result != META_SUCCESS)
	{
		//pFuncName = "SmartPhoneSN::REQ_WriteToAPNVRAM()";
		goto Err;
	}
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_WriteToAPNVRAM(): Write nvram data successfully!");

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_WriteToAPNVRAM(): Read nvram data for check start...");
	memset(sNVRAM_ReadCnf.buf, 0, sNVRAM_ReadCnf.len);
	meta_result = REQ_ReadFromAPNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);

	memcpy(NVAPReadData, sNVRAM_ReadCnf.buf, 65);//����NV��������
	strcpy(NVAPToData, charToHexString(sNVRAM_ReadCnf.buf, 65).c_str());
	if (meta_result != META_SUCCESS)
	{
		//pFuncName = "SmartPhoneSN::REQ_ReadFromAPNVRAM()";
		goto Err;
	}
	else
	{
		if (memcmp(sNVRAM_ReadCnf.buf, pWriteData, sNVRAM_ReadCnf.len) != 0)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN: Check prod_info data FAIL!!");
			meta_result = META_FAILED;
		}
		else
		{
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Check prod_info data PASS!!");
		}
	}
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_WriteToAPNVRAM(): Read nvram data for check end...");

	if (sNVRAM_ReadCnf.buf != NULL)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	if (pWriteData != NULL)
	{
		free(pWriteData);
		pWriteData = NULL;
	}

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_WriteAP_PRODINFO_Start(): Write Barcode/Imei/Bt/Wifi/Serial.No to prod_info end...");
	return meta_result;

Err:
	if (sNVRAM_ReadCnf.buf != NULL)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	if (pWriteData != NULL)
	{
		free(pWriteData);
		pWriteData = NULL;
	}

	//MTRACE_ERR(g_hEBOOT_DEBUG, "%s: fail! MetaResult = %s", pFuncName, ResultToString_SP(meta_result));
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_WriteAP_PRODINFO_Start(): Write Barcode/Imei/Bt/Wifi/Serial.No to prod_info end...");
	return meta_result;
}
META_RESULT SWBase::ConductProdInfoData(unsigned char* pBuf, int nBufLen)
{


	typedef struct _sn_write_flag
	{
		unsigned char     total_pass : 1;
		unsigned char     barcode : 1;
		unsigned char     IMEI : 1;
		unsigned char     bt : 1;
		unsigned char     wifi : 1;
		unsigned char     MEID : 1;
		unsigned int      reserved : 10;

		//unsigned char       sn_write_flag[2];
	} sn_write_flag;

	PRODUCT_INFO* pstProInfo = (PRODUCT_INFO*)pBuf;
	sn_write_flag* pstSnFlag = (sn_write_flag*)&(pstProInfo->mtk_test_flag.sn_write_flag);
	memset(pstSnFlag, 0, sizeof(sn_write_flag));

	if (cBarcod[0] != '\0' && cBarcod != NULL)
	{
		//MTRACE(g_hEBOOT_DEBUG, "Prod_Info->Barcode = [%s]", m_sScanData.strBarcode);

		memcpy(&pstProInfo->barcode, cBarcod, BARCODE_MAX_LENGTH);//�����
		pstSnFlag->barcode = 1;
	}

	if (cImei[0] != '\0' && cImei != NULL)
	{
		int idIMEI = 0, idByte = 0;
		unsigned char tmpCh;
		memcpy(m_sScanData.strIMEI[0], cImei, 16);//��ֵ
		//for (idIMEI = 0; idIMEI < g_sMetaComm.sIMEIOption.iImeiNums; idIMEI++)
		//{
			//MTRACE(g_hEBOOT_DEBUG, "Prod_Info->IMEI[%d] = [%s]", idIMEI, m_sScanData.strIMEI[idIMEI]);
		for (int idByte = 0; idByte < 7; idByte++)
		{
			// High 4Bit
			tmpCh = m_sScanData.strIMEI[0][idByte * 2 + 1] - '0';
			tmpCh = ((tmpCh << 4) & 0xf0u);

			// Low 4Bit
			tmpCh += m_sScanData.strIMEI[0][idByte * 2] - '0';
			pstProInfo->IMEI[0].imei[idByte] = tmpCh;
		}

		// Checksum Byte : 0xf-
		tmpCh = m_sScanData.strIMEI[0][14] - '0';
		tmpCh |= 0xf0u;
		pstProInfo->IMEI[0].imei[7] = tmpCh;
		//}

		pstSnFlag->IMEI = 1;
	}

	if (cBtMac[0] != '\0' && cBtMac != NULL)
	{
		char* pBtAddr = cBtMac;
		unsigned char tmpCh;

		//MTRACE(g_hEBOOT_DEBUG, "Prod_Info->BtAddress = [%s]", m_sScanData.strBTAddr);
		for (int i = 0; i < 6; i++)
		{
			// High 4Bit
			if ('0' <= pBtAddr[i * 2] && pBtAddr[i * 2] <= '9')
			{
				tmpCh = pBtAddr[i * 2] - '0';
				tmpCh = ((tmpCh << 4) & 0xf0u);
			}
			else if ('A' <= pBtAddr[i * 2] && pBtAddr[i * 2] <= 'F')
			{
				tmpCh = pBtAddr[i * 2] - 'A' + 10;
				tmpCh = ((tmpCh << 4) & 0xf0u);
			}

			// Low 4Bit
			if ('0' <= pBtAddr[(i * 2 + 1)] && pBtAddr[(i * 2 + 1)] <= '9')
			{
				tmpCh += pBtAddr[(i * 2 + 1)] - '0';
			}
			else if ('A' <= pBtAddr[(i * 2 + 1)] && pBtAddr[(i * 2 + 1)] <= 'F')
			{
				tmpCh += pBtAddr[(i * 2 + 1)] - 'A' + 10;
			}

			pstProInfo->target_info.BTAddr[i] = tmpCh;
		}

		pstSnFlag->bt = 1;
	}

	if (cWifiMac[0] != '\0' && cWifiMac != NULL)
	{
		char* pWiFiAddr = cWifiMac;
		unsigned char tmpCh;

		//MTRACE(g_hEBOOT_DEBUG, "Prod_Info->WiFiAddress = [%s]", m_sScanData.strWifiAddr);
		for (int i = 0; i < 6; i++)
		{
			// High 4Bit
			if ('0' <= pWiFiAddr[i * 2] && pWiFiAddr[i * 2] <= '9')
			{
				tmpCh = pWiFiAddr[i * 2] - '0';
				tmpCh = ((tmpCh << 4) & 0xf0u);
			}
			else if ('A' <= pWiFiAddr[i * 2] && pWiFiAddr[i * 2] <= 'F')
			{
				tmpCh = pWiFiAddr[i * 2] - 'A' + 10;
				tmpCh = ((tmpCh << 4) & 0xf0u);
			}

			// Low 4Bit
			if ('0' <= pWiFiAddr[(i * 2 + 1)] && pWiFiAddr[(i * 2 + 1)] <= '9')
			{
				tmpCh += pWiFiAddr[(i * 2 + 1)] - '0';
			}
			else if ('A' <= pWiFiAddr[(i * 2 + 1)] && pWiFiAddr[(i * 2 + 1)] <= 'F')
			{
				tmpCh += pWiFiAddr[(i * 2 + 1)] - 'A' + 10;
			}

			pstProInfo->target_info.WifiAddr[i] = tmpCh;
		}

		pstSnFlag->wifi = 1;
	}

	//if (g_sMetaComm.sWriteOption.bWriteSerialNo)
	//{
	//	//MTRACE(g_hEBOOT_DEBUG, "Prod_Info->ADBSeriaNo = [%s]", m_sScanData.strSerialNo);
	//	strcpy_s((char*)pstProInfo->target_info.ADBSeriaNo, SERIAL_NO_BUF_LEN, m_sScanData.strSerialNo);
	//	pstProInfo->target_info.ADBSeriaNo[SERIAL_NO_LEN] = '\0';
	//}

	//if (g_sMetaComm.sWriteOption.bWriteMeid)
	//	pstSnFlag->MEID = 1;

	pstSnFlag->total_pass = 1;
	//MTRACE(g_hEBOOT_DEBUG, "Prod_Info->sn_flag = [0x%02x%02x] Bitmap: (15~0) Reserve|MEID|Wifi|Bt|IMEI|Barcode|Pass",
		//pstProInfo->mtk_test_flag.sn_write_flag.sn_write_flag[1],
		//pstProInfo->mtk_test_flag.sn_write_flag.sn_write_flag[0]);

	if (g_sMetaComm.bClearMetaBootFlag)
	{
		//MTRACE(g_hEBOOT_DEBUG, "Clear MetaBootFlag: mode %u, type %u, id %u",
		//	pstProInfo->mtk_boot_mode_flag.boot_mode,
		//	pstProInfo->mtk_boot_mode_flag.com_type,
		//	pstProInfo->mtk_boot_mode_flag.com_id);
		pstProInfo->mtk_boot_mode_flag.boot_mode = 0;
		pstProInfo->mtk_boot_mode_flag.com_type = 0;
		pstProInfo->mtk_boot_mode_flag.com_id = 0;
	}

	return META_SUCCESS;
}
META_RESULT SWBase::REQ_ReadFromModemNVRAM(FT_NVRAM_READ_REQ* psNVRAM_ReadReq, FT_NVRAM_READ_CNF* psNVRAM_ReadCnf)
{
	META_RESULT meta_result;
	meta_result = META_NVRAM_Read_Ex_r(m_hMauiMetaHandle,
		15000,
		psNVRAM_ReadReq,
		psNVRAM_ReadCnf);

	if (meta_result != META_SUCCESS)
	{
		/*MTRACE_ERR(g_hEBOOT_DEBUG, "META_NVRAM_Read_Ex_r(): Read nvram data fail! MetaResult = %s",
			ResultToString(meta_result));*/
	}

	return meta_result;
}
META_RESULT SWBase::ConductBarcodeData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize)
{
	//char flag_wire;     // wireless flag
	//char flag_cal[2];   // calibration flag
	//char flag_nsft;     // nsft flag

	//flag_wire = pOutData[59];
	//flag_cal[0] = pOutData[60];
	//flag_cal[1] = pOutData[61];
	//flag_nsft = pOutData[62];

	//strncpy_s(pOutData, outBufSize, pInDatabuf, BARCODE_MAX_LENGTH);//�����а�ȫ����
	strncpy(pOutData, pInDatabuf, BARCODE_MAX_LENGTH);

	//if (flag_wire != '\0' && flag_cal[0] != '\0' && flag_cal[1] != '\0' && flag_nsft != '\0')
	//{
	//	int barcode_len;
	//	barcode_len = strlen(pOutData);
	//	if (barcode_len < 59)
	//		memset(pOutData + barcode_len, 0x20, 59 - barcode_len);

	//	pOutData[59] = flag_wire;
	//	pOutData[60] = flag_cal[0];
	//	pOutData[61] = flag_cal[1];
	//	pOutData[62] = flag_nsft;
	//	pOutData[63] = '\0';
	//}

	// Sync to AP Prod_Info
	//strncpy_s(m_sScanData.strBarcode, pOutData, BARCODE_MAX_LENGTH);//��ʱ����


	return META_SUCCESS;
}
META_RESULT SWBase::ConductPSNData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize)
{
	char flag_wire;     // wireless flag
	char flag_cal[2];   // calibration flag
	char flag_nsft;     // nsft flag

	flag_wire = pOutData[59];
	flag_cal[0] = pOutData[60];
	flag_cal[1] = pOutData[61];
	flag_nsft = pOutData[62];

	strncpy_s(pOutData, outBufSize, pInDatabuf, BARCODE_MAX_LENGTH);

	if (flag_wire != '\0' && flag_cal[0] != '\0' && flag_cal[1] != '\0' && flag_nsft != '\0')
	{
		int barcode_len;
		barcode_len = strlen(pOutData);
		if (barcode_len < 59)
			memset(pOutData + barcode_len, 0x20, 59 - barcode_len);

		pOutData[59] = flag_wire;
		pOutData[60] = flag_cal[0];
		pOutData[61] = flag_cal[1];
		pOutData[62] = flag_nsft;
		pOutData[63] = '\0';
	}

	return META_SUCCESS;
}
META_RESULT SWBase::ConductIMEIData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize)
{
	SWBase swBase;
	if (pOutData == NULL || pInDatabuf == NULL || outBufSize <= 0)
		return META_INVALID_ARGUMENTS;

	/*
	//UI input = "123459876543210" storage in nvram will be:
	//imei[0] = 0x21
	//imei[1] = 0x43
	//imei[2] = 0x95
	//imei[3] = 0x78
	//imei[4] = 0x56
	//imei[5] = 0x34
	//imei[6] = 0x12
	//imei[7] = 0xf0
	*/
	META_RESULT MetaResult;
	char* pFuncName;

	if (m_bWriteNvram == false)//read from nvram
	{
		//MTRACE(g_hEBOOT_DEBUG, "Decompose_IMEI(): Start to Decompose IMEI[%d]...", RID_para - 1);
		//pFuncName = "Decompose_IMEI(): Decompose IMEI";
		MetaResult = swBase.Decompose_IMEI(pOutData, RID_para, pInDatabuf, outBufSize);
	}
	else //write to nvram
	{
		//MTRACE(g_hEBOOT_DEBUG, "Compose_IMEI(): Start to Compose IMEI[%d]...", RID_para - 1);
		//pFuncName = "Compose_IMEI(): Compose IMEI";
		MetaResult = swBase.Compose_IMEI(pOutData, RID_para, pInDatabuf, outBufSize, g_sMetaComm.sIMEIOption.bCheckSum);
	}

	if (MetaResult == META_SUCCESS)
	{
		//MTRACE(g_hEBOOT_DEBUG, "%s successfully!", pFuncName);
	}
	else
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "%s Fail! MetaResult = %s", pFuncName, ResultToString(MetaResult));
	}
	return MetaResult;
}
META_RESULT SWBase::Decompose_IMEI(char* pOutData, unsigned short RID_para, char* pInDatabuf, int bufSize)
{
	META_RESULT MetaResult = META_NVRAM_Decompose_IMEISV(&m_sIMEISV[RID_para - 1], pInDatabuf, bufSize);
	if (MetaResult == META_SUCCESS)
	{
		for (int i = 0; i < IMEI_ARRAY_LEN; i++)
		{
			pOutData[i] = m_sIMEISV[RID_para - 1].imei[i];
		}
	}

	return MetaResult;
}
META_RESULT SWBase::Compose_IMEI(char* pOutData, unsigned short RID_para, char* pInDatabuf, int bufSize, bool bChecksum)
{
	META_RESULT MetaResult = META_SUCCESS;
	if (bChecksum)
	{
		int ret_i;
		char checksum_c;
		unsigned short checksum_v;

		//MTRACE(g_hEBOOT_DEBUG, "Compose_IMEI(): Calculate checksum bit start...");
		MetaResult = META_NVRAM_Calculate_IMEI_CD(pInDatabuf, &checksum_v);
		if (MetaResult == META_SUCCESS)
		{
			checksum_c = checksum_v + '0';

			if (pInDatabuf[IMEI_MAX_LENGTH - 1] != '\0' && pInDatabuf[IMEI_MAX_LENGTH - 1] != checksum_c)
			{
				char szInfo[256];

				//MTRACE_WARN(g_hEBOOT_DEBUG, "Compose_IMEI(): check IMEI checksum bit fail.");
				sprintf_s(szInfo, "The input IMEI %s checksum bit dismatch:\r\n"
					"origin checksum %c, right checksum %c\r\n"
					"Are you sure to continue anyway?",
					pInDatabuf, pInDatabuf[IMEI_MAX_LENGTH - 1], checksum_c);
				ret_i = ::MessageBox(NULL, szInfo, "Warning",
					MB_YESNO | MB_ICONWARNING | MB_DEFBUTTON2 | MB_SYSTEMMODAL | MB_SETFOREGROUND | MB_TOPMOST);
				if (ret_i != IDYES)
					return META_FAILED;

				pInDatabuf[IMEI_MAX_LENGTH - 1] = checksum_c;
			}
		}
		else
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "Compose_IMEI(): Calculate checksum bit fail, MetaResult = %s", ResultToString(MetaResult));
			return MetaResult;
		}
		//MTRACE(g_hEBOOT_DEBUG, "Compose_IMEI(): Calculate checksum bit end...");
	}

	for (int i = 0; i < IMEI_ARRAY_LEN; i++)
	{
		m_sIMEISV[RID_para - 1].imei[i] = pInDatabuf[i];
	}

	MetaResult = META_NVRAM_Compose_IMEISV_ex(&m_sIMEISV[RID_para - 1], pOutData, bufSize, bChecksum);
	return MetaResult;
}
META_RESULT SWBase::REQ_WriteToModemNVRAM(FT_NVRAM_WRITE_REQ* psNVRAM_WriteReq, FT_NVRAM_WRITE_CNF* psNVRAM_WriteCnf)
{
	META_RESULT meta_result;
	meta_result = META_NVRAM_Write_Ex_r(m_hMauiMetaHandle,
		15000,
		psNVRAM_WriteReq,
		psNVRAM_WriteCnf);

	if (meta_result != META_SUCCESS)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "META_NVRAM_Write_Ex_r(): Write nvram data fail! MetaResult = %s", ResultToString(meta_result));
		return meta_result;
	}

	return meta_result;
}
META_RESULT SWBase::REQ_WriteAP_NVRAM_Start(WriteData_Type_e dataType, char* pInData, unsigned short iRID)
{
	if (!pInData)
	{
		return META_INVALID_ARGUMENTS;
	}
	m_bWriteNvram = true;

	int iBufLen = 0;
	const char* pLID = NULL;
	pConductDataFunc  pDataFunc = NULL;

	switch (dataType)
	{
	case WRITE_BT:
		iBufLen = 6;
		pLID = "AP_CFG_RDEB_FILE_BT_ADDR_LID";
		pDataFunc = &SWBase::ConductBTAddrData;
		break;

	case WRITE_WIFI:
		iBufLen = 6;
		pLID = "AP_CFG_RDEB_FILE_WIFI_LID";
		pDataFunc = &SWBase::ConductWifiAddrData;
		break;

	case WRITE_ETHERNET_MAC:
		iBufLen = 6;
		pLID = "AP_CFG_RDEB_FILE_ETHERNET_LID";
		pDataFunc = &SWBase::ConductEthernetMacAddrData;
		break;
	case WRITE_COUNTRYCODE:
		iBufLen = 6;
		pLID = "AP_CFG_REEB_PRODUCT_INFO_LID";
		pDataFunc = &SWBase::ConductCountryCodeData;
		break;
	default:
		return META_INVALID_ARGUMENTS;
	}

	const int MAX_DATA_LENGTH = 6;
	int iMetaTimeout = 5000;

	AP_FT_NVRAM_WRITE_REQ sNVRAM_WriteReq;
	AP_FT_NVRAM_READ_REQ sNVRAM_ReadReq;
	AP_FT_NVRAM_READ_CNF sNVRAM_ReadCnf;
	META_RESULT meta_result;
	char pWriteData[MAX_DATA_LENGTH] = { 0 };
	char pReadData[MAX_DATA_LENGTH] = { 0 };
	int iWriteBufSize = 0;
	unsigned long wifiChipVersion = 0;
	char const* pFuncName = NULL;
	int rs = 0;

	memset(&sNVRAM_WriteReq, 0, sizeof(AP_FT_NVRAM_WRITE_REQ));
	memset(&sNVRAM_ReadReq, 0, sizeof(AP_FT_NVRAM_READ_REQ));
	memset(&sNVRAM_ReadCnf, 0, sizeof(AP_FT_NVRAM_READ_CNF));

	//MTRACE(g_hEBOOT_DEBUG, "SP_META_NVRAM_GetRecLen(): Start to get nvram struct size via LID = \"%s\"...", pLID);
	meta_result = SP_META_NVRAM_GetRecLen(pLID, &iWriteBufSize);
	if (META_SUCCESS != meta_result)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SP_META_NVRAM_GetRecLen(): Get nvram struct size fail, MetaResult = %s", ResultToString_SP(meta_result));
		return meta_result;
	}
	else
	{
		//MTRACE(g_hEBOOT_DEBUG, "SP_META_NVRAM_GetRecLen(): Get nvram struct size = %d successfully!", iWriteBufSize);
		if (NULL != sNVRAM_ReadCnf.buf)
		{
			free(sNVRAM_ReadCnf.buf);
			sNVRAM_ReadCnf.buf = NULL;
		}

		sNVRAM_ReadReq.LID = pLID;
		sNVRAM_ReadReq.RID = iRID;
		sNVRAM_ReadCnf.len = iWriteBufSize;
		sNVRAM_ReadCnf.buf = (unsigned char*)malloc(iWriteBufSize * sizeof(unsigned char));
		if (NULL == sNVRAM_ReadCnf.buf)
		{
			//MTRACE_ERR(g_hEBOOT_DEBUG, "Malloc heap memory cause fail!");
			return  META_FAILED;
		}
	}


	//MTRACE(g_hEBOOT_DEBUG, "REQ_ReadFromAPNVRAM(): Start to read nvram data...");
	meta_result = REQ_ReadFromAPNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
	if (meta_result != META_SUCCESS)
	{
		pFuncName = "REQ_ReadFromAPNVRAM()";
		goto Err;
	}


	if (strcmp(pLID, "AP_CFG_RDEB_FILE_WIFI_LID") == 0)
	{
		//MTRACE(g_hEBOOT_DEBUG, "ConductWifiAddrData(): Start Conduct wifi nvram data...!");
		pFuncName = "ConductWifiAddrData()";
		rs = (this->*pDataFunc)((char*)sNVRAM_ReadCnf.buf + 0x4, iRID, pInData, iBufLen);
		for (int i = 0; i < iBufLen; i++)
		{
			pWriteData[i] = sNVRAM_ReadCnf.buf[0x4 + i];
		}
	}
	else if (strcmp(pLID, "AP_CFG_RDEB_FILE_BT_ADDR_LID") == 0)
	{
		///MTRACE(g_hEBOOT_DEBUG, "ConductBTAddrData(): Start Conduct BT nvram data...!");
		pFuncName = "ConductBTAddrData()";
		rs = (this->*pDataFunc)((char*)sNVRAM_ReadCnf.buf, iRID, pInData, iBufLen);
		for (int i = 0; i < iBufLen; i++)
		{
			pWriteData[i] = sNVRAM_ReadCnf.buf[i];
		}
	}
	else if (strcmp(pLID, "AP_CFG_RDEB_FILE_ETHERNET_LID") == 0)
	{
		//MTRACE(g_hEBOOT_DEBUG, "ConductEthernetMacAddrData(): Start Conduct Ethernet Mac nvram data...!");
		pFuncName = "ConductEthernetMacAddrData()";
		rs = (this->*pDataFunc)((char*)sNVRAM_ReadCnf.buf, iRID, pInData, iBufLen);
		for (int i = 0; i < iBufLen; i++)
		{
			pWriteData[i] = sNVRAM_ReadCnf.buf[i];
		}
	}

	meta_result = (META_RESULT)rs;
	if (meta_result != META_SUCCESS)
	{
		goto Err;
	}
	//MTRACE(g_hEBOOT_DEBUG, "%s: Conduct nvram data successfully!", pFuncName);

	sNVRAM_WriteReq.LID = pLID;
	sNVRAM_WriteReq.RID = iRID;
	sNVRAM_WriteReq.len = iWriteBufSize;
	sNVRAM_WriteReq.buf = sNVRAM_ReadCnf.buf;
	m_sNVRAM_OPID = iRID;

	//MTRACE(g_hEBOOT_DEBUG, "REQ_WriteToAPNVRAM(): Start to write nvram data...");
	meta_result = REQ_WriteToAPNVRAM(sNVRAM_WriteReq);
	if (meta_result != META_SUCCESS)
	{
		pFuncName = "REQ_WriteToAPNVRAM()";
		goto Err;
	}
	//MTRACE(g_hEBOOT_DEBUG, "REQ_WriteToAPNVRAM(): Write nvram data successfully!");

	//MTRACE(g_hEBOOT_DEBUG, "REQ_WriteToAPNVRAM(): Read nvram data for check start...");
	memset(sNVRAM_ReadCnf.buf, 0, sNVRAM_ReadCnf.len);
	meta_result = REQ_ReadFromAPNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
	if (meta_result != META_SUCCESS)
	{
		pFuncName = "REQ_ReadFromAPNVRAM()";
		goto Err;
	}
	else
	{
		char const* pDataType = NULL;
		memset(pReadData, 0, sizeof(char) * MAX_DATA_LENGTH);
		if (strcmp(pLID, "AP_CFG_RDEB_FILE_WIFI_LID") == 0)
		{
			pDataType = "Wifi";
			//Wifi address offset is 0x4
			for (int i = 0; i < iBufLen; i++)
			{
				pReadData[i] = sNVRAM_ReadCnf.buf[0x4 + i];
			}
		}
		else if (strcmp(pLID, "AP_CFG_RDEB_FILE_BT_ADDR_LID") == 0)
		{
			pDataType = "BT";
			for (int i = 0; i < iBufLen; i++)
			{
				pReadData[i] = sNVRAM_ReadCnf.buf[i];
			}
		}
		else if (strcmp(pLID, "AP_CFG_RDEB_FILE_ETHERNET_LID") == 0)
		{
			pDataType = "Ethernet_Mac";
			for (int i = 0; i < iBufLen; i++)
			{
				pReadData[i] = sNVRAM_ReadCnf.buf[i];
			}
		}

		char tmpReadData[13] = { 0 };
		m_bWriteNvram = false;
		(this->*pDataFunc)(tmpReadData, iRID, pReadData, iBufLen);
		memcpy(NVAPReadData, sNVRAM_ReadCnf.buf, 65);//����NV��������
		strcpy(NVAPToData, pReadData);
		if (strncmp(pWriteData, pReadData, iBufLen) != 0)
		{
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Write_%s[%s]", pDataType, pInData);
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Read_%s[%s]", pDataType, tmpReadData);
			//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN: Check nvram data FAIL!!");
			meta_result = META_FAILED;
		}
		else
		{
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Write_%s[%s]", pDataType, pInData);
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Read_%s[%s]", pDataType, tmpReadData);
			//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN: Check nvram data PASS!!");
		}
	}
	//MTRACE(g_hEBOOT_DEBUG, "REQ_WriteToAPNVRAM(): Read nvram data for check end...");

	if (sNVRAM_ReadCnf.buf != NULL)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	return meta_result;

Err:
	if (sNVRAM_ReadCnf.buf != NULL)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	//MTRACE_ERR(g_hEBOOT_DEBUG, "%s: fail! MetaResult = %s", pFuncName, ResultToString_SP(meta_result));
	return meta_result;
}
META_RESULT SWBase::ConductBTAddrData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize)
{
	if (pOutData == NULL || pInDatabuf == NULL || outBufSize <= 0)
		return META_INVALID_ARGUMENTS;

	/*
	*** Feature phone ***
	*  UI input = "1234567890AC" storage in Modem nvram will be:
	* btAddr[0] = 0xAC
	* btAddr[1] = 0x90
	* btAddr[2] = 0x78
	* btAddr[3] = 0x56
	* btAddr[4] = 0x34
	* btAddr[5] = 0x12
	---------------------------------------------------------
	*** Smart Phone ***
	* UI input = "1234567890AC" storage in AP nvram will be:
	* btAddr[0] = 0x12
	* btAddr[1] = 0x34
	* btAddr[2] = 0x56
	* btAddr[3] = 0x78
	* btAddr[4] = 0x90
	* btAddr[5] = 0xAC
	*/

	int tmpCh;
	if (!m_bWriteNvram)
	{
		for (int i = 0; i < outBufSize; i++)
		{
			tmpCh = (pInDatabuf[i] & 15);  //15 -->0000 1111, get Low 4Bits
			if (0 <= tmpCh && tmpCh <= 9)  //0 - 9
			{
				pOutData[(i * 2 + 1)] = tmpCh + '0';
			}
			else if (10 <= tmpCh && tmpCh <= 15) //A - F
			{
				pOutData[(i * 2 + 1)] = (tmpCh - 10) + 'A';
			}

			//tmpCh = ((pInDatabuf[i] >> 4)  & 15);
			tmpCh = ((pInDatabuf[i] & 240) >> 4); //240 -->1111 0000, get High 4Bits
			if (0 <= tmpCh && tmpCh <= 9)  //0 - 9
			{
				pOutData[i * 2] = tmpCh + '0';
			}
			else if (10 <= tmpCh && tmpCh <= 15) //A - F
			{
				pOutData[i * 2] = (tmpCh - 10) + 'A';
			}
		}
	}
	else if (m_bWriteNvram)
	{
		_strupr_s(pInDatabuf, strlen(pInDatabuf) + 1);
		for (int i = 0; i < outBufSize; i++)
		{
			if ('0' <= pInDatabuf[i * 2] && pInDatabuf[i * 2] <= '9')
			{
				tmpCh = pInDatabuf[i * 2] - '0';
				tmpCh = ((tmpCh << 4) & 240);  //240 -->1111 0000, get High 4bits
			}
			else if ('A' <= pInDatabuf[i * 2] && pInDatabuf[i * 2] <= 'F')
			{
				tmpCh = pInDatabuf[i * 2] - 'A' + 10;
				tmpCh = ((tmpCh << 4) & 240);  //240 -->1111 0000, get High 4bits
			}

			if ('0' <= pInDatabuf[(i * 2 + 1)] && pInDatabuf[(i * 2 + 1)] <= '9')
			{
				tmpCh += pInDatabuf[(i * 2 + 1)] - '0'; //get Low 4bits
			}
			else if ('A' <= pInDatabuf[(i * 2 + 1)] && pInDatabuf[(i * 2 + 1)] <= 'F')
			{
				tmpCh += pInDatabuf[(i * 2 + 1)] - 'A' + 10; //get Low 4bits
			}

			pOutData[i] = tmpCh;
		}
	}

	return META_SUCCESS;
}
META_RESULT SWBase::ConductWifiAddrData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize)
{
	if (pOutData == NULL || pInDatabuf == NULL || outBufSize <= 0)
		return META_INVALID_ARGUMENTS;

	//strupr(pInDatabuf);       //ת���ַ����е�Сд��ĸΪ��д
	//strlwr(pInDatabuf);       //ת���ַ����Ĵ�д��ĸΪСд
	/*
	* UI input = "1234567890AC" storage in AP nvram will be:
	* wifiAddr[0] = 0x12
	* wifiAddr[1] = 0x34
	* wifiAddr[2] = 0x56
	* wifiAddr[3] = 0x78
	* wifiAddr[4] = 0x90
	* wifiAddr[5] = 0xAC
	*/

	int tmpCh;
	if (m_bWriteNvram == false)
	{
		for (int i = 0; i < outBufSize; i++)
		{
			tmpCh = (pInDatabuf[i] & 15);  //15 -->0000 1111, get Low 4Bits
			if (0 <= tmpCh && tmpCh <= 9)  //0 - 9
			{
				pOutData[(i * 2 + 1)] = tmpCh + '0';
			}
			else if (10 <= tmpCh && tmpCh <= 15) //a - f
			{
				pOutData[(i * 2 + 1)] = (tmpCh - 10) + 'A';
			}

			//tmpCh = ((pInDatabuf[i] >> 4)  & 15);
			tmpCh = ((pInDatabuf[i] & 240) >> 4); //240 -->1111 0000, get High 4Bits
			if (0 <= tmpCh && tmpCh <= 9)  //0 - 9
			{
				pOutData[i * 2] = tmpCh + '0';
			}
			else if (10 <= tmpCh && tmpCh <= 15) //A - F
			{
				pOutData[i * 2] = (tmpCh - 10) + 'A';
			}
		}
	}
	else if (m_bWriteNvram == true)
	{
		_strupr_s(pInDatabuf, strlen(pInDatabuf) + 1);
		for (int i = 0; i < outBufSize; i++)
		{
			if ('0' <= pInDatabuf[i * 2] && pInDatabuf[i * 2] <= '9')
			{
				tmpCh = pInDatabuf[i * 2] - '0';
				tmpCh = ((tmpCh << 4) & 240);  //240 -->1111 0000, get High 4bits
			}
			else if ('A' <= pInDatabuf[i * 2] && pInDatabuf[i * 2] <= 'F')
			{
				tmpCh = pInDatabuf[i * 2] - 'A' + 10;
				tmpCh = ((tmpCh << 4) & 240);  //240 -->1111 0000, get High 4bits
			}

			if ('0' <= pInDatabuf[(i * 2 + 1)] && pInDatabuf[(i * 2 + 1)] <= '9')
			{
				tmpCh += pInDatabuf[(i * 2 + 1)] - '0'; //get Low 4bits
			}
			else if ('A' <= pInDatabuf[(i * 2 + 1)] && pInDatabuf[(i * 2 + 1)] <= 'F')
			{
				tmpCh += pInDatabuf[(i * 2 + 1)] - 'A' + 10; //get Low 4bits
			}

			pOutData[i] = tmpCh;
		}
	}

	return META_SUCCESS;
}
META_RESULT SWBase::ConductEthernetMacAddrData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize)
{
	if (pOutData == NULL || pInDatabuf == NULL || outBufSize <= 0)
		return META_INVALID_ARGUMENTS;

	/*
	* UI input = "1234567890AC" storage in AP nvram will be:
	* ethMacAddr[0] = 0x12
	* ethMacAddr[1] = 0x34
	* ethMacAddr[2] = 0x56
	* ethMacAddr[3] = 0x78
	* ethMacAddr[4] = 0x90
	* ethMacAddr[5] = 0xAC
	*
	* The same as wifi address, so just need to call ConductWifiAddrData() function
	*/
	return ConductWifiAddrData(pOutData, RID_para, pInDatabuf, outBufSize);
}
META_RESULT SWBase::ConductCountryCodeData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize)
{
	return META_SUCCESS;
}
META_RESULT SWBase::REQ_ReadFromAPNVRAM(AP_FT_NVRAM_READ_REQ* psNVRAM_ReadReq, AP_FT_NVRAM_READ_CNF* psNVRAM_ReadCnf)
{
	DWORD wait_result;
	short iNVRAM_OPID;
	META_RESULT MetaResult;

	m_hReadFromNVRAMEvent = ::CreateEvent(NULL, TRUE, FALSE, NULL);
	::ResetEvent(m_hReadFromNVRAMEvent);

	MetaResult = SP_META_NVRAM_Read_r(m_hSPMetaHandle,
		psNVRAM_ReadReq,
		psNVRAM_ReadCnf,
		CNF_SPReadFromNVRAM,
		&iNVRAM_OPID,
		(void*)&m_hReadFromNVRAMEvent);

	wait_result = ::WaitForSingleObject(m_hReadFromNVRAMEvent, 15000);
	::CloseHandle(m_hReadFromNVRAMEvent);
	if (wait_result == WAIT_TIMEOUT)
		return META_TIMEOUT;
	if (wait_result != WAIT_OBJECT_0)
		return META_FAILED;

	return MetaResult;
}
META_RESULT SWBase::REQ_WriteToAPNVRAM(AP_FT_NVRAM_WRITE_REQ sNVRAM_WriteReq)
{
	META_RESULT MetaResult;
	DWORD wait_result;
	short iNVRAM_OPID;

	m_hWriteToNVRAMEvent = CreateEvent(NULL, true, false, NULL);
	ResetEvent(m_hWriteToNVRAMEvent);

	MetaResult = SP_META_NVRAM_Write_r(m_hSPMetaHandle,
		&sNVRAM_WriteReq,
		CNF_SPWriteToNVRAM,
		&iNVRAM_OPID,
		(void*)&m_hWriteToNVRAMEvent);

	wait_result = WaitForSingleObject(m_hWriteToNVRAMEvent, 15000);

	if (WAIT_TIMEOUT == wait_result)
	{
		return META_TIMEOUT;
	}
	else if (WAIT_OBJECT_0)
	{
		CloseHandle(m_hWriteToNVRAMEvent);
	}

	if (MetaResult != META_SUCCESS)
	{
		return MetaResult;
	}

	return META_SUCCESS;
}
META_RESULT SWBase::REQ_InstallAttestationKey_Start(const char* strKeyFile)
{
	META_RESULT MetaResult = META_SUCCESS;
	ATTESTATIONKEY_INSTALL_SET_CNF Cnf;
	memset(&Cnf, 0, sizeof(ATTESTATIONKEY_INSTALL_SET_CNF));

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_InstallAttestationKey_Start(): Install attestation key start...");

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_InstallAttestationKey_Start(): key file \"%s\".", strKeyFile);

	MetaResult = SP_META_AttestationKey_Install_Set_r(m_hSPMetaHandle, 5000, strKeyFile, &Cnf);
	if (MetaResult != META_SUCCESS || Cnf.result != 0)
	{
		//UpdateUIMsg("ERROR!! Install attestation key fail, %s", ResultToString_SP(MetaResult));
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_InstallAttestationKey_Start(): Install attestation key fail, MetaResult = %s", ResultToString_SP(MetaResult));
	}

End:
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_InstallAttestationKey_Start(): Install attestation key end.");
	return MetaResult;
}
META_RESULT SWBase::Write_RPMB_Key()
{
	META_RESULT MetaResult = META_SUCCESS;
	//set_production_handle(m_hSPMetaHandle);
	int ret = 0;
	//UpdateUIMsg("Begin to Check TEE Status...");
	ret = check_soter_status(m_hSPMetaHandle);
	while (1 == ret)
	{
		ret = check_soter_status(m_hSPMetaHandle);
		Sleep(1000);
	}
	if (ret == -3)
	{
		// meta communication failed, please retry.
		//iRet = -3;
		//UpdateUIMsg("ERROR!! Active Phone Timeout, Please Retry, return value is %d", iRet);
		//spNextStage = SP_END_STAGE;
	}
	else
	{

		if (ret == 0)
		{

			//#ifdef WRITE_RPMB_KEY
			//			UpdateUIMsg("Begin write RPMB key");
			ret = check_rpmb_status(m_hSPMetaHandle);
			if (ret == 0)
			{
				//UpdateUIMsg("INFO RPMB key already programmed");
//#ifndef MICROTRUST_ACTIVE_ENABLE
//				spNextStage = SP_DRMKEY_STAGE;
//				iRet = ret;
//				break;
//#endif
			}
			else if (ret == 2)
			{
				//UpdateUIMsg("ERROR, RPMB key mismatch");
				//g_pMainDlg->SetDlgItemText(IDC_EDIT_TEE_STATUS, "FAILED");
				//spNextStage = SP_END_STAGE;
				//iRet = ret;
				//break;
			}
			else if (ret == 7)
			{
				//				UpdateUIMsg("INFO, RPMB key not program");
				ret = write_rpmb_key(m_hSPMetaHandle);
				if (ret == 0)
				{
					ret = check_rpmb_status(m_hSPMetaHandle);
					if (ret == 0)
					{
						//						UpdateUIMsg("INFO RPMB key program success");
						//#ifndef MICROTRUST_ACTIVE_ENABLE
						//						spNextStage = SP_DRMKEY_STAGE;
						//						iRet = ret;
						//						break;
						//#endif
					}
					else if (ret == 2)
					{
						//UpdateUIMsg("ERROR, RPMB key mismatch");
						//g_pMainDlg->SetDlgItemText(IDC_EDIT_TEE_STATUS, "FAILED");
						//spNextStage = SP_END_STAGE;
						//iRet = ret;
						//break;
					}
					else if (ret == 7)
					{
						//UpdateUIMsg("ERROR RPMB key not program");
						//g_pMainDlg->SetDlgItemText(IDC_EDIT_TEE_STATUS, "FAILED");
						//spNextStage = SP_END_STAGE;
						//iRet = ret;
						//break;
					}
					else
					{
						//UpdateUIMsg("ERROR, unknown write RPMB key result, %d.", ret);
						//g_pMainDlg->SetDlgItemText(IDC_EDIT_TEE_STATUS, "FAILED");
						//spNextStage = SP_END_STAGE;
						//iRet = ret;
						//break;
					}
				}
				else
				{
					//UpdateUIMsg("ERROR, Write RPMB key failed");
					//g_pMainDlg->SetDlgItemText(IDC_EDIT_TEE_STATUS, "FAILED");
					//spNextStage = SP_END_STAGE;
					//iRet = ret;
					//break;
				}
			}
			else
			{
				//UpdateUIMsg("ERROR, unknown write RPMB key result, %d.", ret);
				//g_pMainDlg->SetDlgItemText(IDC_EDIT_TEE_STATUS, "FAILED");
				//spNextStage = SP_END_STAGE;
				//iRet = ret;
				//break;
			}
		}
	}
	return MetaResult;
}
META_RESULT SWBase::RebotTarget(int delay)
{
	META_RESULT MetaResult = META_SUCCESS;

	MetaResult=SP_META_RebootTarget_r(m_hSPMetaHandle,delay);
	if (MetaResult != META_SUCCESS)
	{
		//UpdateUIMsg("ERROR!! Install attestation key fail, %s", ResultToString_SP(MetaResult));
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_InstallAttestationKey_Start(): Install attestation key fail, MetaResult = %s", ResultToString_SP(MetaResult));
	}

End:
	return MetaResult;

}
META_RESULT SWBase::REQ_Read_PRODINFO()
{
	META_RESULT meta_result = META_SUCCESS;
	//PRODUCT_INFO*  ProInfo = NULL;
	CUSTOM_PRODUCT_INFO* pstProInfo = NULL;
	const char* pLID = "AP_CFG_REEB_PRODUCT_INFO_LID";
	int iWriteBufSize = 0;
	AP_FT_NVRAM_READ_REQ sNVRAM_ReadReq;
	AP_FT_NVRAM_READ_CNF sNVRAM_ReadCnf;
	memset(&sNVRAM_ReadReq, 0, sizeof(FT_NVRAM_READ_REQ));
	memset(&sNVRAM_ReadCnf, 0, sizeof(FT_NVRAM_READ_CNF));

	meta_result = SP_META_NVRAM_GetRecLen(pLID, &iWriteBufSize);
	if (META_SUCCESS != meta_result)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "pLID = AP_CFG_REEB_PRODUCT_INFO_LID!!");
		//MTRACE_ERR(g_hEBOOT_DEBUG, "[beanpod-fhr] MetaResult = %s",
		//	ResultToString(meta_result));
		return meta_result;
	}
	else
	{
		//MTRACE(g_hEBOOT_DEBUG, "[beanpod-fhr]successful SP_META_NVRAM_GetRecLen = %d", iWriteBufSize);
	}

	if (NULL != sNVRAM_ReadCnf.buf)
	{
		free(sNVRAM_ReadCnf.buf);
		sNVRAM_ReadCnf.buf = NULL;
	}

	sNVRAM_ReadReq.LID = pLID;
	sNVRAM_ReadReq.RID = 1;
	sNVRAM_ReadCnf.len = iWriteBufSize;
	sNVRAM_ReadCnf.buf = (unsigned char*)malloc(iWriteBufSize * sizeof(unsigned char));
	if (NULL == sNVRAM_ReadCnf.buf)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "[beanpod-fhr]Malloc heap memory cause fail!");
		return META_FAILED;
	}

	meta_result = REQ_ReadFromAPNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
	if (meta_result == META_SUCCESS)
	{
		pstProInfo = (CUSTOM_PRODUCT_INFO*)sNVRAM_ReadCnf.buf;
	}

	memset(m_snInfo, 0x00, sizeof(m_snInfo));

	char snInfo[BARCODE_MAX_LENGTH + 1] = { 0 };

	for (int i = 0; i < BARCODE_MAX_LENGTH; i++)
	{
		snInfo[i] = (char)pstProInfo->custom[i];
		if (snInfo[i] == '\0' || snInfo[i] == ' ')
		{
			snInfo[i] = '\0';
			break;
		}
	}

	//MTRACE(g_hEBOOT_DEBUG, "[beanpod-fhr]snInfo = %s", snInfo);

	strcpy_s(m_snInfo, strlen(snInfo) + 1, snInfo);
	free(sNVRAM_ReadCnf.buf);
	return meta_result;
}
META_RESULT SWBase::read_serialno(char* serial_no)
{

	META_RESULT meta_result = META_SUCCESS;
	int iMetaTimeout = 5000;
	int iWriteBufSize = 0;
	const char* pLID = "AP_CFG_REEB_PRODUCT_INFO_LID";
	char* pFuncName = NULL;

	AP_FT_NVRAM_READ_REQ sNVRAM_ReadReq;
	AP_FT_NVRAM_READ_CNF sNVRAM_ReadCnf;

	memset(&sNVRAM_ReadReq, 0, sizeof(AP_FT_NVRAM_READ_REQ));
	memset(&sNVRAM_ReadCnf, 0, sizeof(AP_FT_NVRAM_READ_CNF));

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Start to get nvram struct size via LID = \"%s\"...", pLID);
	meta_result = SP_META_NVRAM_GetRecLen(pLID, &iWriteBufSize);
	if (META_SUCCESS != meta_result)
	{
		//MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Get nvram struct size fail, MetaResult = %s", ResultToString_SP(meta_result));
		return meta_result;
	}
	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Get nvram struct size = %d successfully!", iWriteBufSize);

	sNVRAM_ReadReq.LID = pLID;
	sNVRAM_ReadReq.RID = 1;
	sNVRAM_ReadCnf.len = iWriteBufSize;
	sNVRAM_ReadCnf.buf = (unsigned char*)malloc(iWriteBufSize * sizeof(unsigned char));

	//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadFromAPNVRAM(): Start to read nvram data...");
	meta_result = REQ_ReadFromAPNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
	if (meta_result != META_SUCCESS)
	{
		//MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadFromAPNVRAM():failed, %d", meta_result);
		//goto Err;
	}
	//使用从 NVRAM 读取的 ADBSeriaNo
	PRODUCT_INFO* pstProInfo = (PRODUCT_INFO*)sNVRAM_ReadCnf.buf;

	if (pstProInfo->target_info.ADBSeriaNo != NULL && strlen((char*)pstProInfo->target_info.ADBSeriaNo) > 0) {
	//	MTRACE(g_hEBOOT_DEBUG, "Using NVRAM serial no: %s", (char*)pstProInfo->target_info.ADBSeriaNo);
		memcpy(serial_no, pstProInfo->target_info.ADBSeriaNo, strlen((char*)pstProInfo->target_info.ADBSeriaNo));
	}
	else {
		//MTRACE(g_hEBOOT_DEBUG, "NVRAM serial no are NULL or empty.");
		// 如果 m_snInfo 有效，则使用它
		//MTRACE(g_hEBOOT_DEBUG, "Using m_snInfo serial no: %s", m_snInfo);
		memcpy(serial_no, m_snInfo, strlen(m_snInfo));
	}
/*	if (m_snInfo != NULL && strlen(m_snInfo) > 0) {
		// 如果 m_snInfo 有效，则优先使用它
		MTRACE(g_hEBOOT_DEBUG, "Using m_snInfo serial no: %s", m_snInfo);
		memcpy(serial_no, m_snInfo, strlen(m_snInfo));
	}
	else {
		// 否则，使用从 NVRAM 读取的 ADBSeriaNo
		PRODUCT_INFO* pstProInfo = (PRODUCT_INFO*)sNVRAM_ReadCnf.buf;

		if (pstProInfo->target_info.ADBSeriaNo != NULL && strlen((char*)pstProInfo->target_info.ADBSeriaNo) > 0) {
			MTRACE(g_hEBOOT_DEBUG, "Using NVRAM serial no: %s", (char*)pstProInfo->target_info.ADBSeriaNo);
			memcpy(serial_no, pstProInfo->target_info.ADBSeriaNo, strlen((char*)pstProInfo->target_info.ADBSeriaNo));
		}
		else {
			MTRACE(g_hEBOOT_DEBUG, "Both m_snInfo and NVRAM serial no are NULL or empty.");
		}
	}
*/
	/*
	PRODUCT_INFO* pstProInfo = (PRODUCT_INFO*)sNVRAM_ReadCnf.buf;

	// 首先尝试从 NVRAM 中读取 ADBSeriaNo
	if (pstProInfo->target_info.ADBSeriaNo != NULL && strlen((char*)pstProInfo->target_info.ADBSeriaNo) > 0) {
		MTRACE(g_hEBOOT_DEBUG, "Using NVRAM serial no: %s", (char*)pstProInfo->target_info.ADBSeriaNo);
		memcpy(serial_no, pstProInfo->target_info.ADBSeriaNo, strlen((char*)pstProInfo->target_info.ADBSeriaNo));
	}
	else {
		// 如果 NVRAM 的 ADBSeriaNo 无效，则尝试使用 m_snInfo
		if (m_snInfo != NULL && strlen(m_snInfo) > 0) {
			MTRACE(g_hEBOOT_DEBUG, "Using m_snInfo serial no: %s", m_snInfo);
			memcpy(serial_no, m_snInfo, strlen(m_snInfo));
		}
		else {
			MTRACE(g_hEBOOT_DEBUG, "Both m_snInfo and NVRAM serial no are NULL or empty.");
		}
	}*/

	//MTRACE(g_hEBOOT_DEBUG, "serial no:%s", serial_no);
	
Err:
	free(sNVRAM_ReadCnf.buf);

	//MTRACE(g_hEBOOT_DEBUG, "read_serialno out");
	return meta_result;
}
//META_RESULT SWBase::read_serialno(char* serial_no)
//{
//	//MTRACE(g_hEBOOT_DEBUG, "read_serialno in");
//	META_RESULT meta_result = META_SUCCESS;
//	int iMetaTimeout = 5000;
//	int iWriteBufSize = 0;
//	char* pLID = "AP_CFG_REEB_PRODUCT_INFO_LID";
//	char* pFuncName = NULL;
//
//	AP_FT_NVRAM_READ_REQ sNVRAM_ReadReq;
//	AP_FT_NVRAM_READ_CNF sNVRAM_ReadCnf;
//
//	memset(&sNVRAM_ReadReq, 0, sizeof(AP_FT_NVRAM_READ_REQ));
//	memset(&sNVRAM_ReadCnf, 0, sizeof(AP_FT_NVRAM_READ_CNF));
//
//	MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Start to get nvram struct size via LID = \"%s\"...", pLID);
//	meta_result = SP_META_NVRAM_GetRecLen(pLID, &iWriteBufSize);
//	if (META_SUCCESS != meta_result)
//	{
//		MTRACE_ERR(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Get nvram struct size fail, MetaResult = %s", ResultToString_SP(meta_result));
//		return meta_result;
//	}
//	MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::SP_META_NVRAM_GetRecLen(): Get nvram struct size = %d successfully!", iWriteBufSize);
//
//	sNVRAM_ReadReq.LID = pLID;
//	sNVRAM_ReadReq.RID = 1;
//	sNVRAM_ReadCnf.len = iWriteBufSize;
//	sNVRAM_ReadCnf.buf = (unsigned char*)malloc(iWriteBufSize * sizeof(unsigned char));
//
//	MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadFromAPNVRAM(): Start to read nvram data...");
//	meta_result = REQ_ReadFromAPNVRAM(&sNVRAM_ReadReq, &sNVRAM_ReadCnf);
//	if (meta_result != META_SUCCESS)
//	{
//		MTRACE(g_hEBOOT_DEBUG, "SmartPhoneSN::REQ_ReadFromAPNVRAM():failed, %d", meta_result);
//		goto Err;
//	}
//	//使用从 NVRAM 读取的 ADBSeriaNo
//	PRODUCT_INFO* pstProInfo = (PRODUCT_INFO*)sNVRAM_ReadCnf.buf;
//
//	if (pstProInfo->target_info.ADBSeriaNo != NULL && strlen((char*)pstProInfo->target_info.ADBSeriaNo) > 0) {
//		MTRACE(g_hEBOOT_DEBUG, "Using NVRAM serial no: %s", (char*)pstProInfo->target_info.ADBSeriaNo);
//		memcpy(serial_no, pstProInfo->target_info.ADBSeriaNo, strlen((char*)pstProInfo->target_info.ADBSeriaNo));
//	}
//	else {
//		MTRACE(g_hEBOOT_DEBUG, "NVRAM serial no are NULL or empty.");
//		// 如果 m_snInfo 有效，则使用它
//		MTRACE(g_hEBOOT_DEBUG, "Using m_snInfo serial no: %s", m_snInfo);
//		memcpy(serial_no, m_snInfo, strlen(m_snInfo));
//	}
///*	if (m_snInfo != NULL && strlen(m_snInfo) > 0) {
//		// 如果 m_snInfo 有效，则优先使用它
//		MTRACE(g_hEBOOT_DEBUG, "Using m_snInfo serial no: %s", m_snInfo);
//		memcpy(serial_no, m_snInfo, strlen(m_snInfo));
//	}
//	else {
//		// 否则，使用从 NVRAM 读取的 ADBSeriaNo
//		PRODUCT_INFO* pstProInfo = (PRODUCT_INFO*)sNVRAM_ReadCnf.buf;
//
//		if (pstProInfo->target_info.ADBSeriaNo != NULL && strlen((char*)pstProInfo->target_info.ADBSeriaNo) > 0) {
//			MTRACE(g_hEBOOT_DEBUG, "Using NVRAM serial no: %s", (char*)pstProInfo->target_info.ADBSeriaNo);
//			memcpy(serial_no, pstProInfo->target_info.ADBSeriaNo, strlen((char*)pstProInfo->target_info.ADBSeriaNo));
//		}
//		else {
//			MTRACE(g_hEBOOT_DEBUG, "Both m_snInfo and NVRAM serial no are NULL or empty.");
//		}
//	}
//*/
//	/*
//	PRODUCT_INFO* pstProInfo = (PRODUCT_INFO*)sNVRAM_ReadCnf.buf;
//
//	// 首先尝试从 NVRAM 中读取 ADBSeriaNo
//	if (pstProInfo->target_info.ADBSeriaNo != NULL && strlen((char*)pstProInfo->target_info.ADBSeriaNo) > 0) {
//		MTRACE(g_hEBOOT_DEBUG, "Using NVRAM serial no: %s", (char*)pstProInfo->target_info.ADBSeriaNo);
//		memcpy(serial_no, pstProInfo->target_info.ADBSeriaNo, strlen((char*)pstProInfo->target_info.ADBSeriaNo));
//	}
//	else {
//		// 如果 NVRAM 的 ADBSeriaNo 无效，则尝试使用 m_snInfo
//		if (m_snInfo != NULL && strlen(m_snInfo) > 0) {
//			MTRACE(g_hEBOOT_DEBUG, "Using m_snInfo serial no: %s", m_snInfo);
//			memcpy(serial_no, m_snInfo, strlen(m_snInfo));
//		}
//		else {
//			MTRACE(g_hEBOOT_DEBUG, "Both m_snInfo and NVRAM serial no are NULL or empty.");
//		}
//	}*/
//
//	MTRACE(g_hEBOOT_DEBUG, "serial no:%s", serial_no);
//	
//Err:
//	free(sNVRAM_ReadCnf.buf);
//
//	MTRACE(g_hEBOOT_DEBUG, "read_serialno out");
//	return meta_result;
//}

META_RESULT SWBase::EXPORT_WIDEVINE_CSR(string& poutData)
{
	//UpdateUIMsg("Export WIDEVINE Csr start...");

	//if (support_export_widevine() == WIDEVINE_ENABLE)//1111111
	{
		//MTRACE(g_hEBOOT_DEBUG, "[beanpod] export WIDEVINE csr...");
		//char serial_no[32] = { 0 };
		//if (read_serialno(serial_no) != META_SUCCESS) {
		//	MTRACE_ERR(g_hEBOOT_DEBUG, "[beanpod]export WIDEVINE csr, read serial no failed.");
		//	UpdateUIMsg("Export WIDEVINE CSR, read serial no failed");
		//	spNextStage = SP_END_STAGE;
		//	iRet = META_FAILED;
		//}
	//else {
		//ret = export_mtk_widevine_csr(m_hSPMetaHandle, cBarcod);//2222222
		//if (ret != THH_SUCCESS) {
			//MTRACE_ERR(g_hEBOOT_DEBUG, "[beanpod]export WIDEVINE csr fail.");
			//UpdateErrorMessage(ret);

			//spNextStage = SP_END_STAGE;
			//iRet = META_FAILED;
		//}
		//else
		{
			//MTRACE(g_hEBOOT_DEBUG, "[beanpod]export widevine csr success.");

			//UpdateUIMsg("Export WIDEVINE CSR success");
			//打印csr
			uint8_t csr[4096] = { 0 };
			uint32_t csr_len = 4096;
			ret = get_mtk_widevine_csr(m_hSPMetaHandle, csr, &csr_len);
			if (ret != THH_SUCCESS) {
				//MTRACE_ERR(g_hEBOOT_DEBUG, "get widevine csr from Android failed, %d", ret);
				//spNextStage = SP_END_STAGE;
				//iRet = META_FAILED;
			}
			else {
				//	MTRACE(g_hEBOOT_DEBUG, "get keymint csr success, len=%u", csr_len);
				//	MTRACE(g_hEBOOT_DEBUG, "csr json: %.*s", (int)csr_len, (char*)csr);
				poutData.clear();
				if (csr_len > 0) {
					poutData.assign(csr, csr + csr_len);
				}
			}

			//iRet = META_SUCCESS;
			//spNextStage = CHECK_WIDEVINE_CSR_UPLOAD_STATUS;

			//unsigned int mode = 0;
			//if (get_export_widevine_csr_mode(&mode) != THH_SUCCESS) {
			//	//MTRACE_ERR(g_hEBOOT_DEBUG, "[beanpod]get export WIDEVINE csr mode fail.");
			//}
			//else {
			//	if (mode == CSR_CLOUD_MODE) {
			//		unsigned int csr_counter = 0;
			//		ret = get_widevine_csr_counter(m_hSPMetaHandle, &csr_counter);
			//		if (ret != THH_SUCCESS) {
			//			//MTRACE_ERR(g_hEBOOT_DEBUG, "[beanpod]get WIDEVINE csr counter fail.");
			//		}
			//		else {
			//			//UpdateUIMsg("widevine CSR counter: %u", csr_counter);
			//			Sleep(3000);
			//		}
			//	}
			//	else {
			//		//MTRACE(g_hEBOOT_DEBUG, "[beanpod]export WIDEVINE csr mode is HARDDISK.");
			//	}
			//}
		}
		//}
	}


	return META_SUCCESS;
}
META_MD_Query_Result_T __stdcall MdQueryHandler(void* MdQuery_CB_Arg)
{
	SP_MODEMInfo_s* sMdInfo = (SP_MODEMInfo_s*)MdQuery_CB_Arg;
	META_MD_Query_Result_T result;

	result.number_of_md = sMdInfo->number_of_md;
	result.active_md_idx = sMdInfo->active_md_idx - 1;
	result.number_of_mdSwImg = sMdInfo->number_of_mdSwImg;
	result.active_mdtype_idx = sMdInfo->activeMdTypeIdx;
	result.multi_talk = (result.active_md_idx != 0 || result.number_of_md >= 2) ? TRUE : FALSE;
	result.multi_frame_type = 1;

	//result.multi_mdtype = (sMdInfo->current_mdtype != 0 && result.number_of_mdSwImg >= 2)?TRUE:FALSE;
	result.multi_mdtype = (result.number_of_mdSwImg > result.number_of_md) ? true : false;//zishuo modify
	result.multi_md_capability_support = sMdInfo->multi_md_capability_support;
	result.reserved = 5;

	return result;
}

int __stdcall MdTypeSwitchHandler(META_MDTYPE_Switch_Param_T mdtype_switch_param, void* MdTypeSwitch_CB_Arg)
{
	return 1;
}
