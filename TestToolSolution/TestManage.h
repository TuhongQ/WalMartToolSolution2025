// 下列 ifdef 块是创建使从 DLL 导出更简单的
// 宏的标准方法。此 DLL 中的所有文件都是用命令行上定义的 CURRENTDEMO_EXPORTS
// 符号编译的。在使用此 DLL 的
// 任何项目上不应定义此符号。这样，源文件中包含此文件的任何其他项目都会将
// CURRENTDEMO_API 函数视为是从 DLL 导入的，而此 DLL 则将用此宏定义的
// 符号视为是被导出的。
#ifdef CURRENTDEMO_EXPORTS
#define CURRENTDEMO_API __declspec(dllexport)
#else
#define CURRENTDEMO_API __declspec(dllimport)
#endif

// 此类是从 dll 导出的
class CURRENTDEMO_API CTestManage {

public:
	CTestManage(void);
	// TODO: 在此处添加方法。
};

extern CURRENTDEMO_API int nTestTool;

CURRENTDEMO_API int fnCurrentDemo(void);

#include <iostream>
#include <map>
#include <unordered_map>
#include <string>
#include "Common.h"
#include "ajson.hpp"
#include "json.hpp"
#include "MtkBase.h"
#include "global.h"

// using namespace std;
#define STR_LEN_MAX 128
#if _MSC_VER >= 1600
#pragma execution_character_set("utf-8")
#endif

struct UserOperator
{
	std::string strUserName;
	bool bMesOnline;
	std::string strAppVersion;
	std::string strAppName;
	std::string strLineName;
	std::string strSoftwareVerFile;
};
struct StationDataStruct
{
	bool IsCheckAppVersion = true;
	bool IsEncryptLog = false;
	bool IsPostFailToMes = true;
	bool CheckScanCode = true;
	bool IsPopup = false;//失败弹窗

#pragma region 站点配置 外部传入
	/// <summary>
	/// 恢复出厂等待端口消失超时时间s
	/// </summary>
	int nWaitPortDisappearTime = 30;
	/// <summary>
	/// 电量下限
	/// </summary>
	int BatteryLevelLimit = 45;
	int BatteryLevelUpLimit = 100;

#pragma endregion 站点配置 外部传入
};
struct cmd_struct
{
	string  CheckHardwareCmd;
	string  DevicesCMD;
	string	GetBluetoothAddr;
	string	OpenBluetooth;
	string	GetWifiAddr;
	string	OpenWifi;
	string	GetBatterylevel;
	string	GetRamSize;
	string	GetRomSize;
	string	GetSN;
	string	GetPSN;
	string	GetSDCard;
	string	GetSDTry;
	string	ShutDown;
	string	GetWallpaper;
	string  CheckManufacturerFlagCmd;
	string  CheckGoogleKeyCmd;
	string  FactoryresetShutdown;
	string  FactoryOSCmd;
	string  ClearMMI3Flag;
	string  GetColor;
	string  GetCountrycode;
};
struct PerParam
{
#pragma region 其它参数
	/// <summary>
	/// 记录扫码 整机SN（出货SN）
	/// </summary>
	string ScanCode = "";

	string BarCode = "";
	string WidevCSR = "";
	string kiymtCSR = "";
#pragma endregion 其它参数
};
struct Version
{
	string KeyName;
	string KeyValue;
};
AJSON(Version, KeyName, KeyValue)

struct Valuedata
{
	string kname;
	string kvalue;
};
AJSON(Valuedata, kname, kvalue)

struct Itemdata
{
	string key_type;
	string key_qty;
	vector<struct Valuedata> keylist;
};
AJSON(Itemdata, key_type, key_qty, keylist)

struct TestDataParam
{
	string barCode = "";
	string SN_Type = "";
	string LineName = "";
	string OperatorID = "";
	string StationID = "";
	string TOOLID = ""; //设备编号
	string AppVersion = "";
	string AppName = "";
	string IMEI = "";
	string MSN = "";
	string BMAC = "";
	string WMAC = "";
	string MEID = "";
	string IMEI_QTY = "";
	string MEID_QTY = "";
	string WFMAC_QTY = "1";
	string BTMAC_QTY = "1";
	string MSN_QTY = "";
	string Result = "";
	string ErrorCode = "";
	string Error_Msg = "";
	string PostMSN = "";
	string PrintName = "";
	string PrintValue = "";
	string IsPrintLabel = "";
	string PRCLabelTemplateName = "";
	string ROWLabelTemplateName = "";
	string PrintSoftKind = "";
	//vector<Version> VersionList;
	string INT_TYPE = "BOE_DATA_IN";
	string WMT_L1_KEY = "OLD";
	string WMT_L1_KEY_QTY = "1";
	string WMT_Google_KEY = "OLD";
	string WMT_Google_KEY_QTY = "1";
};

struct RequestData
{
	string TOOLID = "T0003";
	string SN_TYPE = "MB_PACK";
	string SN = "";
	string LINE = "CELLP01";
	string STATION = "W-M-CW";
	string OPID = "10640771";
	string APName = "";
	string APVersion = "";
	string IMEI = "";
	string MSN = "";
	string BMAC = "OLD";
	string WMAC = "OLD";
	string MEID = "";
	string IMEI_QTY = "";
	string MEID_QTY = "";
	string WFMAC_QTY = "1";
	string BTMAC_QTY = "1";
	string MSN_QTY = "1";
	string OPTION1 = "";
	string OPTION2 = "";
	string OPTION3 = "";
	string OPTION4 = "";
	string OPTION5 = "";
	string OPTION6 = "";
	string OPTION7 = "";
	string OPTION8 = "";
	string TDATETIME = "2024-06-23 09:26:40";
	string INT_TYPE = "BOE_DATA_IN";
	string WMT_L1_KEY = "OLD";
	string WMT_L1_KEY_QTY = "1";
	string WMT_Google_KEY = "OLD";
	string WMT_Google_KEY_QTY = "1";
};
AJSON(RequestData, TOOLID, SN_TYPE, SN, LINE, STATION, OPID, APName, APVersion, IMEI, MSN, BMAC, WMAC, MEID, IMEI_QTY, MEID_QTY,
	WFMAC_QTY, BTMAC_QTY, MSN_QTY, OPTION1, OPTION2, OPTION3, OPTION4, OPTION5, OPTION6, OPTION7, OPTION8, TDATETIME, INT_TYPE, WMT_L1_KEY, WMT_L1_KEY_QTY, WMT_Google_KEY, WMT_Google_KEY_QTY);

struct ResponseData
{
	string SN;
	string RESULT;
	string Fail_Msg;
	string SW_Version;
	string WO;
	string HARDWARE_VERSION;
	string PART__MATERIAL_CODE;
	string Model;
	vector<struct Itemdata> ITEMlIST;
	string MSN;
	string ROM;
	string VCOM_BATTERY;
	string COUNTRY_CODE;
	string ANDROID_OS_VERSION;
	string V_FORM;
	string SN_LUCKY_NUMBER;
	string RAM;
	string EMMC;
	string OPTION1;
	string OPTION2;
	string OPTION3;
	string OPTION4;
	string OPTION5;
	string OPTION6;
	string OPTION7;
	string OPTION8;
	string DateTime;
	string PSN;
	string TDATETIME;
	string PART_NO;
	string WMT_Google_KEY;
	string BTMac;
	string WIFIMac01;
	string Color;
	string Zone;
};
AJSON(ResponseData, SN, RESULT, Fail_Msg, SW_Version, WO, HARDWARE_VERSION, PART__MATERIAL_CODE, Model, ITEMlIST, MSN, ROM, VCOM_BATTERY, COUNTRY_CODE, ANDROID_OS_VERSION,
	V_FORM, SN_LUCKY_NUMBER, RAM, EMMC, OPTION1, OPTION2, OPTION3, OPTION4, OPTION5, OPTION6, OPTION7, OPTION8, DateTime, PSN, TDATETIME, PART_NO,WMT_Google_KEY,BTMac,WIFIMac01,Color,Zone)

struct PostData
{
	string TOOLID;
	string SN_TYPE;
	string SN;
	string LINE;
	string STATION;
	string RESULT;
	string ERROR_CODE;
	string ERROR_MSG;
	string MSN;
	string BTMAC;
	string WIFIMAC;
	vector<struct Valuedata> PrintData;
	string PrintQty;
	string IsPrint;
	string LabelName;
	string PrintSoft;
	string TDATETIME;
	string Google_CSR;
	string widevineCSR;
};
AJSON(PostData, TOOLID, SN_TYPE, SN, LINE, STATION, RESULT, ERROR_CODE, ERROR_MSG, MSN, BTMAC, WIFIMAC, PrintData, PrintQty, IsPrint, LabelName, PrintSoft, TDATETIME, Google_CSR,widevineCSR);

struct  ParamInterface
{
	string TestMathed = "";
	virtual string getJson();
	virtual bool setJson(string value);
};

class Manage;
class Manage :public TestDllInterface
{
public:
	void resultSet(bool ret, string something);
	void resultSet(bool ret);
	Manage();
	~Manage();
	std::unordered_map<std::string, std::string> CommonParam;
	/// </summary>

	void BOE_Callback(CallbackData callbackData);
	void BOE_Callback(int dataType, string str);

	void BOE_CB_OUTLog(string str);
	// 默认日志输出 会打上"Default-"字符串头
	void BOE_CB_OUTLog_Default(string str);
	void BOE_CB_OUTLog_CSVDefault(string str);
	// 指令日志输出 会打上"Command-"字符串头
	void BOE_CB_OUTLog_Command(string str);
	// 操作日志输出 会打上"Operation-"字符串头
	void BOE_CB_OUTLog_Operation(string str);
	/// 对应关键字的日志在运行结束后，日志将移动到的位置（包含全路径名）该部分根据自己使用的实际日志状况进行灵活配置
	/// 可以自定义日志 只需要配置好配置文件内容 对于不使用的日志文件 无需设置目标拷贝文件(TargetLogFile)
	void BOE_CB_SetMoveToTargetLogFile(string key, string targetLogFilePath);
	void BOE_CB_SetMoveToTargetLogFile_Default(string targetLogFilePath);
	void BOE_CB_SetMoveToTargetLogFile_Command(string targetLogFilePath);
	void BOE_CB_SetMoveToTargetLogFile_Operation(string targetLogFilePath);
	void BOE_CB_Warning(string str);
	void BOE_CB_Error(string str);
	void BOE_CB_ShowInfo(string str);
	void BOE_CB_OUTLog_DefaultAndShowInfo(string str);
	void ShowRet(unordered_map<string, string> mData);
	void BOE_CB_MessageBoxData(string content, string title = "common", string level = "");
	void BOE_CB_SN(string SN);
	bool BOE_CB_GetSN(string& SN);
	bool GetHostName(char* pHostName, int nNameSize);
	//MES交互
	bool MesRequest(RequestData requestData, ResponseData& responseData);
	bool MesRequestSN(string Barcode, ResponseData& responseData);
	bool MesPost(PostData postData);
	bool MesPostSN(string Barcode,string csrtemp);
	
public:
	bool retBool = true;
	bool isRetFalsePostMes = true;
	string BugCode = "";
	string ErrorMsg = "";
	string resultStr = "";
	string expect = "";
	string TestMathed = "";
	
	string strSWVersion = "";
	ResponseData responseData;
	StationDataStruct StationData;
	cmd_struct cmdData;
	string strReBarcode = "";
	PerParam perParam;
private:
	ParamData* pParaData = nullptr;
	RetData* pRetData = nullptr;
	ErrData* pErrData = nullptr;

	string getConfigJson();
	bool setConfigJson(string value);									// 设置参数 通过解析传入的json数据 设置对应的参数
	bool initParam();
	bool ExecADBcmd(string cmd, string expectStr, string&ret,int timeout);
	bool ADBExcute(string cmdline, string expectVersion, string& resultStr);
	virtual bool BOE_CALL(char* RequestMathed, ParamData paraData, RetData& retData, ErrData& errData) override;
	bool BeginTest(char* RequestMathed, ParamData paraData, RetData& retData, ErrData& errData);

	void Init(ParamData paraData, RetData& retData, ErrData& errData);
	//x_struct xtemp;

};

#ifdef __cplusplus 
extern "C" {
#endif // _cplusplus
	CURRENTDEMO_API TestDllInterface* NewTestDllInstance();//API
#ifdef __cplusplus 
}
#endif // _cplusplus