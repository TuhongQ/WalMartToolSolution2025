#pragma once
#pragma once
#ifndef _MTK_BASE_H_
#define _MTK_BASE_H_

#define HEADER_MAX_LENGTH 8
#define MAX_IMEI_NUMS 4
#define IMEI_MAX_LENGTH  15
#define IMEI_ARRAY_LEN (IMEI_MAX_LENGTH + 1)
#define BARCODE_MAX_LENGTH  64
#define BARCODE_ARRAY_LEN  BARCODE_MAX_LENGTH+1
#define BD_ADDR_LEN  6
#define BT_ADDRESS_MAX_LENGTH  ( BD_ADDR_LEN * 2 )
#define BT_ARRAY_LEN  ( BT_ADDRESS_MAX_LENGTH + 1 )
#define SERIAL_NO_LEN 19
#define SERIAL_NO_BUF_LEN (SERIAL_NO_LEN + 1)
#define MAC_ADDR_LEN  6
#define WIFI_MAC_MAX_LENGTH  ( MAC_ADDR_LEN * 2 )
#define WIFI_ARRAY_LEN  ( WIFI_MAC_MAX_LENGTH + 1)
#define EEPROM_SIZE 512
#define ETHERNET_MAC_ARRAY_LEN (WIFI_ARRAY_LEN)
#define DRMKEY_MCID_LENGTH 32
#define DRMKEY_MCID_ARRAY_LEN (DRMKEY_MCID_LENGTH + 1)
#define MEID_LENGTH 14
#define MEID_ARRAY_LEN (MEID_LENGTH + 1)
#define ESN_LENGTH 8
#define ESN_ARRAY_LEN (ESN_LENGTH + 1)

#include "sp_brom.h"
#include <iostream>
#include "string.h"
#include "meta.h"
#include "SLA_Challenge.h"
#include <shlwapi.h>
#include "Common.h"

typedef struct
{
    int iThreadIndex;
    int iComPort;
    int iKernelComPort;
    bool bThreadStart;
}Thread_Info_s;

typedef struct
{
    int iComPort;
    int iKernelComPort;
    bool bUse;
}SPComPort_Info_s;

typedef struct
{
    bool bCheckHeader;
    char strHeader[HEADER_MAX_LENGTH + 1];
}HeaderOption_struct;

typedef enum {
    NONE_IMEI = 0,
    ONE_IMEI,
    DUAL_IMEI,
    THREE_IMEI,
    FOUR_IMEI
} E_IMEI_NUM;

typedef struct
{
    int iImeiNums;
    bool bDualIMEI;
    bool bThreeIMEI;
    bool bFourIMEI;
    bool bLockIMEI;
    bool bCheckSum;
    bool bDualIMEISame;
    bool bLockOtp;
}IMEIOption_struct;

typedef struct
{
    bool bAPDBFromDUT;
    bool bMDDBFromDUT;
    bool bDBInitModem_1;
    bool bDBInitModem_2;
    bool bDBInitAP;
    char strMD1Dbpath[MAX_PATH];
    char strMD1DbPath_DUT[MAX_PATH];    // the path on pc load from dut
    char strMD2Dbpath[MAX_PATH];
    char strAPDbpath[MAX_PATH];
    char strAPDbPath_DUT[MAX_PATH];
}DBFileOption_struct;

typedef struct
{
    char strSPAuthPath[MAX_PATH];
    char strHdcpBinPath[MAX_PATH];
    char strDrmKeyPath[MAX_PATH];
    char strHdcpDataPath[MAX_PATH];
    char strHdcpCekPath[MAX_PATH];
    char strAttestationKeyPath[MAX_PATH];
}LoadFile_struct;

typedef struct
{
    char strBromFilter[MAX_PATH];
    char strPreloaderFilter[MAX_PATH];
    char strKernelFilter[MAX_PATH];
}PortFilter_struct;

typedef struct
{
    char strBarcode[BARCODE_ARRAY_LEN];
    char strBTAddr[BT_ARRAY_LEN];
    char strWifiAddr[WIFI_ARRAY_LEN];
    char strIMEI[MAX_IMEI_NUMS][IMEI_ARRAY_LEN];
    char strSerialNo[SERIAL_NO_BUF_LEN];
    char strEthernetMac[ETHERNET_MAC_ARRAY_LEN];
    char strDrmkeyMCID[DRMKEY_MCID_ARRAY_LEN];
    char strMeid[MEID_ARRAY_LEN];
    char strEsn[ESN_ARRAY_LEN];
}ScanData_struct;

typedef struct
{
    bool bWriteBarcode;
    bool bWriteIMEI;
    bool bWriteSerialNo;
    bool bWriteBT;
    bool bWriteWifi;
    bool bWriteHdcp;
    bool bWriteDrm;
    bool bInstallHdcpData;
    bool bWriteEthernetMac;
    bool bWriteDrmkeyMCID;
    bool bWriteMeid;
    bool bWriteEsn;
    bool bWriteAttestationKey;
    //add peiqiang
    bool bWriteSIMEI;
}WriteOption_struct;

typedef struct
{
    bool bAuthenEnable;
    void* t_AuthHandle;
    SP_AUTH_HANDLE_T t_SpAuthHandle;
    SP_SCERT_HANDLE_T t_SpScertHandle;
}AuthOption_struct;

typedef enum
{
    SMART_PHONE = 0,
    SMART_PHONE_DUALMODEM,
    TABLET_WIFI_ONLY,
    RNDIG_DONGLE
}E_TARGET_TYPE;

typedef enum
{
    META_MODE = 0,
    AT_MODE = 1,
}E_OPERATOR_MODE;

typedef struct
{
    int iStressTest;
    bool bAlreadyInMeata;
    bool bKeepInMeta;
    bool bClearMetaBootFlag;
    bool bCompositeDeviceEnable;
    bool bUsbEnable;
    bool bSecurityUSB;
    bool bSwithTool;
    bool bDualTalk;
    bool bSkipWriteProdInfo;
    bool bCheckCalFlag;
    bool bCheckFtFlag;
    bool bCheckBTWifi;
    bool bCheckBackNVtoPC;
    bool bCheckFastbootLock;
    UINT iCOMPort;
    UINT iPre_Connect_Timeout;
    UINT iKernel_Connect_Timeout;
    E_OPERATOR_MODE     eOperatorMode;
    E_TARGET_TYPE       eTargetType;
    AuthOption_struct   sAuthOption;
    DBFileOption_struct sDBFileOption;
    WriteOption_struct  sWriteOption;
    IMEIOption_struct   sIMEIOption;
    HeaderOption_struct sBarcHeader_Option;
    HeaderOption_struct sIMEIHeader_Option[MAX_IMEI_NUMS];
    HeaderOption_struct sSerialNoHeader_Option;
    HeaderOption_struct sBTHeader_Option;
    HeaderOption_struct sWifiHeader_Option;
    HeaderOption_struct sEthernetMacHeader_Option;
    HeaderOption_struct sDrmkeyMCIDHeader_Option;
    HeaderOption_struct sMeidHeader_Option;
    HeaderOption_struct sEsnHeader_Option;
    ScanData_struct     sScanData;
    LoadFile_struct     sLoadFile;
    PortFilter_struct   sPortFilter;
    char strLogDir[MAX_PATH];
    bool bMDLog;
    bool EnableSerialNo;
    bool IgnoreDBInconsistent;
    bool SerialNumFromIMEI;
    bool ImeiLockHidden;
    bool bEnableLockOtp;
    bool bEnableSignatureIMEI;
} META_Common_struct;

typedef enum
{
    SP_MODEM_META = 0,
    SP_AP_META,
    SP_NOTIN_META = 256
}SP_METAMODE_e;

typedef enum
{
    WRITE_BARCODE = 0,
    WRITE_IMEI,
    WRITE_BT,
    WRITE_WIFI,
    WRITE_ETHERNET_MAC,
    WRITE_PRODINFO,
    WRITE_MEID,
    WRITE_ESN,
    WRITE_PSN,
    WRITE_COUNTRYCODE,
    READ_TESTFLAG
}WriteData_Type_e;

typedef struct
{
    unsigned int number_of_md;
    unsigned int active_md_idx;
    unsigned int current_mdtype;
    unsigned int mdimg_type[16];
    unsigned int number_of_mdSwImg;
    int          activeMdTypeIdx;
    unsigned int multi_md_capability_support;
}SP_MODEMInfo_s;

typedef struct DataParam
{
    char tmpBuf[2048] = { 0 };
    VerInfo_V2_Cnf vInfo = { 0 };
};
class SWBase
{
public:
    SWBase();
    ~SWBase();
    void* hMainHandle;
    
private:

public:
    ScanData_struct  m_sScanData;
    char tmpBuf[2048] = { 0 };
    VerInfo_V2_Cnf vInfo = { 0 };
    bool SetDutClock(int hApMeta);
    bool QueryEncryptionSupport(int* MetaHandle);
    bool VeritifiEncryption(int* MetaHandle);
    bool ResultToString_Win(DWORD ED, char* lpBuffer, DWORD nSize);
    bool GetMdSlaEnabled(bool* isEnabled, bool* isVerified);
    int  ConnectWithKernelPort_Ex();
    int  TryToOpenSPKernelComport(int KernelCom_Num);
    int  GetSPModemInfo_Ex();
    int Get_Keymint_CSR(string &poutData);
    int Get_WIDEVINE_CSR(string& poutData);
    int Send_SN(const int meta_handle, const char* serial_no);
    int Check_IDAttestation();

    void SetupMetaModeParameters();
    void MDLogSetParam(int mdindex);
    void DebugOnOff(bool bOn);
    bool GetCustomerInfo(string& customerInfo, unsigned char dummy_in);
    bool WtritePaperColor(std::string& customerInfo, unsigned char dummy_in, unsigned char dcolor);
    bool WriteZoneCode(std::string& strCustomerInfo,unsigned char dummy_in, string data_in);
    bool WtritePSN(std::string& customerInfo, unsigned char dummy_in, char* psn);

    META_RESULT REQ_ReadFromModemNVRAM(FT_NVRAM_READ_REQ* psNVRAM_ReadReq, FT_NVRAM_READ_CNF* psNVRAM_ReadCnf);
    META_RESULT REQ_WriteToModemNVRAM(FT_NVRAM_WRITE_REQ* psNVRAM_WriteReq, FT_NVRAM_WRITE_CNF* psNVRAM_WriteCnf);
    META_RESULT REQ_WriteModem_NVRAM_Start(WriteData_Type_e dataType, char* pInData, unsigned short iRID);
    META_RESULT REQ_ReadAP_NVRAM_Start(WriteData_Type_e dataType, char* pOutData, unsigned short iRID);
    META_RESULT REQ_ReadModem_NVRAM_Start(WriteData_Type_e dataType, char* pOutData, unsigned short iRID);
    META_RESULT ConductProdInfoData(unsigned char* pBuf, int nBufLen);
    META_RESULT REQ_WriteAP_PRODINFO_Start();
    META_RESULT QueryDBFromDUT();
    META_RESULT GetAPDBFromDUT();
    META_RESULT GetMDDBFromDUT();
    META_RESULT LoadAPDatabase();
    META_RESULT EnableModemMeta();
    META_RESULT REQ_BackupNvram2BinRegion_Start();
    META_RESULT MDSLA_Connect();
    META_RESULT RunVerifyMdSla();
    META_RESULT LoadModemDatabase(int MDindex);
    META_RESULT Compose_IMEI(char* pOutData, unsigned short RID_para, char* pInDatabuf, int bufSize, bool bChecksum);
    META_RESULT Decompose_IMEI(char* pOutData, unsigned short RID_para, char* pInDatabuf, int bufSize);
    META_RESULT REQ_WriteAP_NVRAM_Start(WriteData_Type_e dataType, char* pInData, unsigned short iRID);

    META_RESULT REQ_ReadFromAPNVRAM(AP_FT_NVRAM_READ_REQ* psNVRAM_ReadReq, AP_FT_NVRAM_READ_CNF* psNVRAM_ReadCnf);
    META_RESULT REQ_WriteToAPNVRAM(AP_FT_NVRAM_WRITE_REQ sNVRAM_WriteReq);
    META_RESULT REQ_InstallAttestationKey_Start(const char* strKeyFile);
    META_RESULT Write_RPMB_Key();
    META_RESULT RebotTarget(int delay);
    META_RESULT REQ_Read_PRODINFO();
	META_RESULT read_serialno(char* serial_no);
	META_RESULT EXPORT_WIDEVINE_CSR(string& poutData);
    META_RESULT Read_SN_Buf(char* pbuf);
    META_RESULT Read_SN(string &poutData);


    META_RESULT META_Init();
    META_RESULT META_DeInit();
    META_RESULT Check_TestFlag(bool* bPass);
    META_RESULT Check_SWVerson(string &strVersion);
    META_RESULT Write_Barcode(char* pInData);
    META_RESULT Write_IMEI(char* pInData);
    META_RESULT Write_BTAddr(char* pInData);
    META_RESULT Write_WifiAddr(char* pInData);
    META_RESULT BackupNv();




protected:

    META_RESULT ConductIMEIData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize);
    META_RESULT ConductBarcodeData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize);
    META_RESULT ConductPSNData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize);
    META_RESULT ConductCountryCodeData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize);
    META_RESULT ConductBTAddrData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize);
    META_RESULT ConductWifiAddrData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize);
    META_RESULT ConductEthernetMacAddrData(char* pOutData, unsigned short RID_para, char* pInDatabuf, int outBufSize);
};

class PortEnumHelper
{
    static const unsigned int ms_iFilterLen;
    static const unsigned int ms_iFilterNum;
    static const unsigned int ms_iPortNum;

    char* m_szFilter;

    int* m_aiFlag;
    SP_COM_FILTER_LIST_S m_stFiler;

    SP_COM_PROPERTY_S* m_astPort;

public:
    PortEnumHelper();
    ~PortEnumHelper();


    void SetFilter(SP_FILTER_TYPE_E type, const char* filter, int flag = 0, bool bAppend = false);
    SP_COM_FILTER_LIST_S* GetFilter();
    int GetFlag(int index);
    SP_COM_PROPERTY_S* GetPorts(bool bClear = false);
};
int __stdcall MdTypeSwitchHandler(META_MDTYPE_Switch_Param_T mdtype_switch_param, void* MdTypeSwitch_CB_Arg);
META_MD_Query_Result_T __stdcall MdQueryHandler(void* MdQuery_CB_Arg);
typedef META_RESULT(SWBase::* pConductDataFunc)(char* pOutData, unsigned short RID_para, char* pInDatabuf, int bufSize);
#endif