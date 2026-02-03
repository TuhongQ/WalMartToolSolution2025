// Current_Demo.cpp : 定义 DLL 的导出函数。
//

#include "pch.h"
#include "framework.h"
#include "TestManage.h"
#include "ToolMES.h"
#include <direct.h>
#include <stdio.h>
#include <windows.h> 
#include "atlstr.h"
#include <corecrt_io.h>
#include <regex> 
#include <time.h>
#include <sys/timeb.h> //毫秒
#include "INIParser.h"
#include <locale>
#include <codecvt>
#include <string>

#pragma comment(lib,"ws2_32.lib")
#define	Ex_CMD_BUF_SIZE					4096  

// 就地去除字符串前后空白
void trim_inplace(std::string& s) {
	const std::string ws = " \t\n\r\f\v";
	auto start = s.find_first_not_of(ws);
	if (start == std::string::npos) { s.clear(); return; }   // 全是空白
	s.erase(0, start);                                       // 去掉前导空白
	auto end = s.find_last_not_of(ws);
	if (end != std::string::npos && end + 1 < s.size()) {
		s.erase(end + 1);                                    // 去掉尾部空白
	}
}
string string_To_UTF8(const std::string& str)
{
	int nwLen = ::MultiByteToWideChar(CP_ACP, 0, str.c_str(), -1, NULL, 0);

	wchar_t* pwBuf = new wchar_t[nwLen + 1];//一定要加1，不然会出现尾巴 
	ZeroMemory(pwBuf, nwLen * 2 + 2);

	::MultiByteToWideChar(CP_ACP, 0, str.c_str(), str.length(), pwBuf, nwLen);

	int nLen = ::WideCharToMultiByte(CP_UTF8, 0, pwBuf, -1, NULL, NULL, NULL, NULL);

	char* pBuf = new char[nLen + 1];
	ZeroMemory(pBuf, nLen + 1);

	::WideCharToMultiByte(CP_UTF8, 0, pwBuf, nwLen, pBuf, nLen, NULL, NULL);

	std::string retStr(pBuf);

	delete[]pwBuf;
	delete[]pBuf;

	pwBuf = NULL;
	pBuf = NULL;

	return retStr;
}
void writeToBinFile(const std::string& str, const std::string& filePath)
{
	std::vector<unsigned char> byteArray;
	for (size_t i = 0; i < str.size(); i += 2)
	{
		std::string subStr = str.substr(i, 2);
		unsigned char byte = static_cast<unsigned char>(std::stoi(subStr, nullptr, 16));
		byteArray.push_back(byte);
	}
	std::ofstream file(filePath, std::ios::binary);
	if (!file)
	{
		std::cerr << "无法打开文件 " << filePath << std::endl;
		return;
	}
	file.write(reinterpret_cast<const char*>(byteArray.data()), byteArray.size());
	file.close();
}
string charToHexString(char* bytes, int len)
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
// 从文件读取十六进制字符串
std::string readHexStringFromFile(const std::string& filename) {
	std::ifstream file(filename);
	std::string content((std::istreambuf_iterator<char>(file)),
		std::istreambuf_iterator<char>());
	return content;
}
string unicodeToCHI(string unicodeStr) {
	string uStr, value;
	int index, len;
	std::wstring_convert<std::codecvt_utf8<char32_t>, char32_t> converter;
	if (unicodeStr.length() <= 0)
	{
		return "";
	}

	//unicode转utf8
	while (1) {
		index = unicodeStr.find("\\u");
		if (index<0 || index>unicodeStr.length())
			break;

		//转换需要的地方
		uStr = unicodeStr.substr(index + 2, 4);
		for (size_t i = 0; i < uStr.length();) {
			char32_t uhan = strtol(uStr.substr(i, 4).c_str(), nullptr, 16);
			value = converter.to_bytes(uhan);
			i += 4;
		}

		//在原字符串中替换掉
		unicodeStr.replace(index, 6, value);
	}


	//utf8转ANSI
	len = ::MultiByteToWideChar(CP_UTF8, 0, unicodeStr.c_str(), -1, NULL, 0);
	WCHAR* wStr = new WCHAR[len + 1]{ 0 };
	len = MultiByteToWideChar(CP_UTF8, 0, unicodeStr.c_str(), -1, wStr, len);

	len = WideCharToMultiByte(CP_ACP, 0, wStr, -1, NULL, 0, NULL, NULL);
	char* szANSI = new char[len + 1] { 0 };
	WideCharToMultiByte(CP_ACP, 0, wStr, -1, szANSI, len, NULL, NULL);


	unicodeStr = szANSI;


	delete[]wStr;
	delete[]szANSI;
	wStr = nullptr;
	szANSI = nullptr;

	return unicodeStr;
}
std::string escapeString(const std::string& input) {
	std::string result = input;
	//result = std::regex_replace(result, std::regex(R"(")"), R"(\")");   // 转义双引号
	result = std::regex_replace(result, std::regex(R"(/)"), R"(\/)");   // 转义斜杠
	return result;
}
vector<string> split(string& line, const string& delim)
{
	size_t pstart = 0;
	size_t phit = 0;
	string sstr;
	size_t length = line.length();
	vector<string> vstr;
	vstr.clear();
	for (; pstart <= length;)
	{
		phit = line.find(delim, pstart);
		if (string::npos != phit)
		{
			// find delim, get substr 
			sstr = line.substr(pstart, phit - pstart);
			vstr.push_back(sstr);
			pstart = phit + delim.size();
		}
		else {
			// not find delim, append remaining str and break 
			vstr.push_back(line.substr(pstart));
			break;
		}
	}
	return vstr;
}
template <class T>
string join(T& val, string delim)
{
	string str;
	typename T::iterator it;
	const typename T::iterator itlast = val.end() - 1;
	for (it = val.begin(); it != val.end(); it++)
	{
		str += *it;
		if (it != itlast)
		{
			str += delim;
		}
	}
	return str;
}
int toUnicode(const char* str)
{
	unsigned int seed = 131;
	unsigned int hash = 0;
	while (*str)
	{
		hash = hash * seed + (*str++);
	}
	return (hash & 0x7FFFFFFF);
	//constexpr hash<string> hash_fn;
	//return hash_fn(str);
	//return str[0] + (str[1] ? toUnicode(str + 1) : 0);
}
constexpr inline int U(const char* str)
{
	unsigned int seed = 131;
	unsigned int hash = 0;
	while (*str)
	{
		hash = hash * seed + (*str++);
	}
	return (hash & 0x7FFFFFFF);
	//constexpr hash<string> hash_fn;
	//return hash_fn(str);
	//return str[0] + (str[1] ? U(str + 1) : 0);
}
inline void HelpSetData(ParamData& paraData, int typeID, string value)
{
	paraData.boeDataTypeID = typeID;
	if (paraData.boeData == nullptr || value.length() >= 1024)
	{
		paraData.boeData = shared_ptr<char>(new char[value.length() + 1] { 0 }, default_delete<char[]>());
	}
	strcpy((char*)paraData.boeData.get(), value.c_str());
}

AJSON(Manage, TestMathed);
AJSON(ParamInterface, TestMathed);

// 这是导出变量的一个示例
CURRENTDEMO_API int nTestTool = 0;

// 这是导出函数的一个示例。
CURRENTDEMO_API int fnCurrentDemo(void)
{
	return 0;
}

// 这是已导出类的构造函数。
CTestManage::CTestManage()
{
	return;
}
SWBase swbase;
TestDataParam testDataParam;
bool bisLte = false;
char cBarcod[65] = "";
char m_snInfo[BARCODE_MAX_LENGTH + 1] = "";
//int  m_hSPMetaHandle = 0;
char cImei[16];
char cBtMac[13];
char cWifiMac[13];
char NVAPReadData[65] = { 0 };
char NVAPToData[65] = { 0 };
char strGSN[MAXCHAR] = "HGR494B6";
string strWifiAdbPath = "";
bool isInit = false;
bool isMesConnect = false;
bool isReadPsn = false;
char resSn[256] = "";//MC-PSN
int battlelimit;
int battleUplimit;
int carmen5MUpLimit;
int carmen5MLowLimit;
int carmen8MUpLimit;
int carmen8MLowLimit;
char buffgsn[128] = { "" };//扫码内容
string strBtLastFour;
string strWifiLastFour;
string mes_last_error = "";
string ParamInterface::getJson() {
	ajson::string_stream ss;
	ajson::save_to(ss, *this);
	return ss.str();
}

bool ParamInterface::setJson(string value) {
	if (value.empty()) return true;
	ajson::load_from_buff(*this, value.c_str());
	return true;
}

void Manage::resultSet(bool ret, string something)
{
	retBool = ret;
	if (retBool)
	{
		HelpSetData(*pRetData, T_RetSuccessData, something + " Is Pass!");
		HelpSetData(*pErrData, T_NoError, something + " Is Pass!");
		BOE_CB_OUTLog_Default(something + " Is Pass!");
	}
	else
	{

		HelpSetData(*pRetData, T_RetFailData, something + " Is FAIL!");
		HelpSetData(*pErrData, T_Error, something + " Is FAIL!");
		BOE_CB_OUTLog_Default(something + " Is FAIL!");
		BOE_CB_ShowInfo("error:" + something);
	}
}
void Manage::resultSet(bool ret)
{
	resultSet(ret, TestMathed);
}

Manage::Manage()
{
}

Manage::~Manage()
{
}

void Manage::BOE_Callback(CallbackData callbackData)
{
	//cout << __FUNCTION__ << endl;
	if (this->callBackObj == nullptr)
	{
		return;
	}
	else
	{
		return this->callBackObj->BOE_CallbackFunctin(callbackData);
	}
}
void Manage::BOE_Callback(int dataType, string str)
{
	CallbackData callbackData;
	callbackData.boeDataTypeID = dataType;
	callbackData.boeData = shared_ptr<char>(new char[str.length() + 1]);
	strcpy_s((char*)callbackData.boeData.get(), str.length() + 1, str.c_str());
	((char*)(callbackData.boeData.get()))[str.length()] = '\0';
	BOE_Callback(callbackData);
}
void Manage::BOE_CB_OUTLog(string str)
{
	cout << __FUNCTION__ << ":" << str << endl;
	BOE_Callback(T_LogData, str);
}
void Manage::BOE_CB_OUTLog_Default(string str)
{
	cout << "BOE_CB_OUTLog_Default:" << str << endl;
	BOE_CB_OUTLog("Default-" + str);
}

void Manage::BOE_CB_OUTLog_CSVDefault(string str)
{
	cout << "BOE_CB_OUTLog_CSVDefault:" << str << endl;
	BOE_CB_OUTLog("DefaultCSV-" + str);
}
void Manage::BOE_CB_OUTLog_Command(string str)
{
	BOE_CB_OUTLog("Command-" + str);
}
void Manage::BOE_CB_OUTLog_Operation(string str)
{
	BOE_CB_OUTLog("Operation-" + str);
}
void Manage::BOE_CB_SetMoveToTargetLogFile(string key, string targetLogFilePath)
{
	constexpr auto T_LogMoveActionPathSet = 10;
	BOE_Callback(T_LogMoveActionPathSet, key + "-" + targetLogFilePath);
}
void Manage::BOE_CB_SetMoveToTargetLogFile_Default(string targetLogFilePath)
{
	BOE_CB_SetMoveToTargetLogFile("Default", targetLogFilePath);
}
void Manage::BOE_CB_SetMoveToTargetLogFile_Command(string targetLogFilePath)
{
	BOE_CB_SetMoveToTargetLogFile("Command", targetLogFilePath);
}
void Manage::BOE_CB_SetMoveToTargetLogFile_Operation(string targetLogFilePath)
{
	BOE_CB_SetMoveToTargetLogFile("Operation", targetLogFilePath);
}
void Manage::BOE_CB_Warning(string str)
{
	BOE_Callback(T_WarningData, str);
}
void Manage::BOE_CB_Error(string str)
{
	BOE_Callback(T_ErrorData, str);
}
void Manage::BOE_CB_MessageBoxData(string content, string title, string level)
{
	cout << __FUNCTION__ << content << endl;
	nlohmann::json j{
		{ "Title", title},
		{ "Level", level },
		{ "Content", content}
	};
	BOE_Callback(T_MessgeBoxData, j.dump());
}
void Manage::BOE_CB_SN(string SN)
{
	BOE_Callback(T_SN, SN);
}
bool Manage::BOE_CB_GetSN(string& SN)
{
	SN = "";
	constexpr auto T_GETSN = 2001;
	CallbackData callbackData;
	callbackData.boeDataTypeID = T_GETSN;
	callbackData.boeData = shared_ptr<char>(new char[1024] { 0 }, default_delete<char[]>());
	BOE_Callback(callbackData);
	string value = (char*)callbackData.boeData.get();
	if (value.find("error") != string::npos)
	{
		return false;
	}
	else
	{
		SN = value;
	}
	return true;
}
void Manage::BOE_CB_ShowInfo(string info)
{
	constexpr auto T_ShowTestInfo = 9;
	BOE_Callback(T_ShowTestInfo, info);
}
void Manage::BOE_CB_OUTLog_DefaultAndShowInfo(string str)
{
	BOE_CB_OUTLog_Default(str);
	BOE_CB_ShowInfo(str);
}

bool Manage::GetHostName(char* pHostName, int nNameSize /*= MAX_PATH*/)
{
	if ((pHostName == nullptr)) {
		return false;
	}
	WSAData data;              //初始化:如果不初始化，以下代码将无法执行
	if (WSAStartup(MAKEWORD(1, 1), &data) != 0)
	{
		return false;
	}
	if (gethostname(pHostName, nNameSize) == SOCKET_ERROR)
	{
		return false;
	}
	return true;
}


string Manage::getConfigJson() {
	//string ret;
	//ret = "{\n    \"TestMathed\": \""+ TestMathed +"\"\n}\n";
	ajson::string_stream ss;
	ajson::save_to(ss, *this);
	return ss.str();
}
bool Manage::setConfigJson(string value)
{
	if (value.empty()) return true;

	// 设置测试方法
	nlohmann::json js = nlohmann::json::parse(value, nullptr, false);
	if (js.is_discarded())
	{
		return false;
	}
	if (js.contains("TestMathed"))
	{
		this->TestMathed = js["TestMathed"].get<string>();
	}
	else
	{
		if ((*js.begin()).contains("TestMathed"))
		{
			this->TestMathed = (*js.begin())["TestMathed"].get<string>();
		}
	}

	// 设置对应参数
	ajson::load_from_buff(*this, value.c_str());

	//PramaInterface paramInterface;
	//ajson::load_from_buff(paramInterface, value.c_str());
	//this->TestMathed = paramInterface.TestMathed;
	//BOE_CB_MessgeBoxData("****** SetConfigJson " + value+" findRet "+to_string( findRet)+" "+ to_string(value.find(",", findRet)));
	return true;
}
bool Manage::ExecADBcmd(string cmd, string expectStr, string& ret, int timeout)
{
	string strResult = "";
	char	command_line[Ex_CMD_BUF_SIZE] = { 0 };
	strcpy(command_line, cmd.c_str());

	HANDLE                  hPipeRead;
	HANDLE                  hPipeWrite;
	SECURITY_ATTRIBUTES     SecurityAttributes;
	STARTUPINFO             StartupInfo;
	PROCESS_INFORMATION     ProcessInfo;
	BOOL                    bSuccess;

	//--------------------------------------------------------------------------
	//  Zero the structures.
	//--------------------------------------------------------------------------
	ZeroMemory(&SecurityAttributes, sizeof(SecurityAttributes));
	ZeroMemory(&StartupInfo, sizeof(StartupInfo));
	ZeroMemory(&ProcessInfo, sizeof(ProcessInfo));

	//--------------------------------------------------------------------------
	//  Create a pipe for the child's STDOUT.
	//--------------------------------------------------------------------------
	SecurityAttributes.nLength = sizeof(SECURITY_ATTRIBUTES);
	SecurityAttributes.bInheritHandle = TRUE;
	SecurityAttributes.lpSecurityDescriptor = NULL;

	bSuccess = CreatePipe(		//成功返回非0，不成功返回0
		&hPipeRead,				// address of variable for read handle
		&hPipeWrite,			// address of variable for write handle
		&SecurityAttributes,	// pointer to security attributes
		0						// number of bytes reserved for pipe (use default size)
	);
	if (!bSuccess)
	{
		cout << "CreatePipe ERROR" << endl;
		return false;
	}

	//--------------------------------------------------------------------------
	//  Set up members of STARTUPINFO structure.
	//--------------------------------------------------------------------------
	StartupInfo.cb = sizeof(STARTUPINFO);
	StartupInfo.hStdError = hPipeWrite;
	StartupInfo.hStdOutput = hPipeWrite;
	StartupInfo.wShowWindow = SW_HIDE;// SW_HIDE;
	//	StartupInfo.wShowWindow = SW_SHOW;
	StartupInfo.dwFlags = STARTF_USESHOWWINDOW | STARTF_USESTDHANDLES;

	//----------------------------------------------------------------------------
	//  Create the child process.
	//----------------------------------------------------------------------------
	bSuccess = CreateProcess	//成功返回非0，不成功返回0
	(
		NULL,//ConvertCharToLPWSTR(exeworkspace),                   // pointer to name of executable module
		command_line,			// command line
		NULL,                   // pointer to process security attributes
		NULL,                   // pointer to thread security attributes (use primary thread security attributes)
		TRUE,                   // inherit handles
		0,                      // creation flags
		NULL,                   // pointer to new environment block (use parent's)
		NULL,					// pointer to current directory name
		&StartupInfo,           // pointer to STARTUPINFO
		&ProcessInfo            // pointer to PROCESS_INFORMATION
	);

	if (!bSuccess)
	{
		BOE_CB_OUTLog_Default("CreateProcess ERROR");
		return false;
	}
	//cout << "CreateProcess OK" << endl;
	DWORD	BytesLeftThisMessage = 0;
	DWORD	NumBytesRead = 0;
	char	PipeData[Ex_CMD_BUF_SIZE] = { NULL, };
	DWORD	TotalBytesAvailable = 0;

	DWORD dwWaitResult;
	DWORD dwReadLen = 0;

	while (true)
	{
		dwWaitResult = WaitForSingleObject(ProcessInfo.hProcess, timeout * 1000);
		if (dwWaitResult == WAIT_OBJECT_0 || dwWaitResult == WAIT_ABANDONED)
		{
			//	cout << "\ndwWaitResult:" << dwWaitResult << endl;
			//	cout << "break" << endl;
			CloseHandle(hPipeWrite);
			CloseHandle(ProcessInfo.hProcess);
			CloseHandle(ProcessInfo.hThread);
			break;
		}
		//cout << "\ndwWaitResult:" << dwWaitResult << endl;

		if (ReadFile(hPipeRead, PipeData, Ex_CMD_BUF_SIZE - 1, &dwReadLen, NULL) && dwReadLen > 0)
		{
			strResult += (string)PipeData;
			BOE_CB_OUTLog_Default(string(PipeData));
		}
		memset(PipeData, 0, sizeof(PipeData));
		dwReadLen = 0;
	}

	while (ReadFile(hPipeRead, PipeData, Ex_CMD_BUF_SIZE - 1, &dwReadLen, NULL) && dwReadLen > 0)
	{
		BOE_CB_OUTLog_Default(string(PipeData));
		strResult += (string)PipeData;
		memset(PipeData, 0, sizeof(PipeData));
		dwReadLen = 0;
	}
	ret = strResult;
	CloseHandle(hPipeRead);
	hPipeRead = NULL;
	return true;
	//if (expectStr == "")
	//{
	//	return true;
	//}
	//if (strResult.find(expectStr) == string::npos)
	//{
	//	return false;
	//}
	//else
	//{
	//	return true;
	//}
}
bool Manage::ADBExcute(string cmdline, string expectVersion, string& resultStr)
{
	bool flag = false;
	int count = 3;

	while (!flag && count)
	{
		if (!ExecADBcmd(cmdline.c_str(), expectVersion.c_str(), resultStr, 20))
		{
			resultSet(false, cmdline);
			Sleep(5000);
			count--;
		}
		else
		{
			resultSet(true, cmdline);
			flag = true;
		}
	}
	if (flag)
	{
		if (!expectVersion.empty())
		{
			bool ret= std::regex_search(resultStr, std::regex(expectVersion));
			return ret;
		}
		else
		{
			return true;
		}
		
	}
	return false;
}
bool Manage::BOE_CALL(char* RequestMathed, ParamData paraData, RetData& retData, ErrData& errData)
{
	pParaData = &paraData;
	pRetData = &retData;
	pErrData = &errData;

#pragma region
	/// 设置常规参数 key1:value1;key2:value2 这样的字符串形式传入 
	if (!strcmp(RequestMathed, "SetCommonParam")) /// 每次启动测试的时候传入一次（单次启动每次都执行 循环执行时首次启动执行）
	{
		CommonParam.clear();
		// ParallelID
		string value = (char*)paraData.boeData.get();
		cout << "____________" << RequestMathed << endl;
		cout << value << endl;
		if (value.size() == 0) return true;
		//BOE_CB_MessageBoxData(value);
		bool ret = false;
		auto splitData = split(value, "\r\n");
		BOE_CB_OUTLog_Default("\r\n" + value);
		for (auto itemData : splitData) {

			auto splitItemData = split(itemData, "\r");
			if (splitItemData.size() == 2)
			{
				CommonParam[splitItemData[0]] = splitItemData[1];
			}
			else
			{
				// 异常
			}
		}
		ret = CommonParam.size() > 0;
		if (ret)
		{
			HelpSetData(retData, T_RetSuccessData, RequestMathed + string(" Is Successed!"));
			HelpSetData(errData, T_NoError, RequestMathed + string(" Is Successed!"));
		}
		else
		{
			HelpSetData(retData, T_RetFailData, RequestMathed + string("SetConfigJson Is Failed!"));
			HelpSetData(errData, T_Error, RequestMathed + string("SetConfigJson Is Failed!"));
		}
		return ret;
	}

	if (!strcmp(RequestMathed, "RegisterCallbackFunctin"))
	{
		callBackObj = static_pointer_cast<CallbackInterface>(paraData.boeData);
		if (callBackObj == nullptr)
		{
			HelpSetData(retData, T_RetFailData, "RegisterCallbackFunctin Is Failed!");
			HelpSetData(errData, T_Error, "RegisterCallbackFunctin Is Failed!");
			return false;
		}
		else
		{
			this->callBackObj = callBackObj;
			HelpSetData(retData, T_RetSuccessData, "RegisterCallbackFunctin Is Successed!");
			HelpSetData(errData, T_NoError, "RegisterCallbackFunctin Is Successed!");
		}
		return true;
	}

	if (!strcmp(RequestMathed, "UnregisterCallbackFunctin")) // 移除注册的回调函数
	{
		this->callBackObj = nullptr;
		HelpSetData(retData, T_RetSuccessData, "UnregisterCallbackFunctin Is Successed!");
		HelpSetData(errData, T_NoError, "UnregisterCallbackFunctin Is Successed!");
		return true;
	}

	if (!strcmp(RequestMathed, "GetConfigJson"))
	{
		string retValue = "";
		if (retValue == "") retValue = getConfigJson();

		HelpSetData(retData, T_RetSuccessData, retValue);
		HelpSetData(errData, T_NoError, "GetConfigJson Is Successed!");
		return true;
	}

	if (!strcmp(RequestMathed, "SetConfigJson"))
	{
		string value = (char*)paraData.boeData.get();

		auto ret = this->setConfigJson(value);
		if (ret)
		{
			HelpSetData(retData, T_RetSuccessData, "SetConfigJson Is Successed!");
			HelpSetData(errData, T_NoError, "SetConfigJson Is Successed!");
		}
		else
		{
			HelpSetData(retData, T_RetFailData, "SetConfigJson Is Failed!");
			HelpSetData(errData, T_Error, "SetConfigJson Is Failed!");
		}
		return ret;
	}
#pragma endregion
	// 一次测试开始
	if (!strcmp(RequestMathed, "BeginOnceTest"))
	{
		return true;
	}

	if (!strcmp(RequestMathed, "BeginTest"))
	{
		BugCode = "";
		ErrorMsg = "";

		DWORD startTickCount = GetTickCount64();
		bool ret = BeginTest(RequestMathed, paraData, retData, errData);
		DWORD endTickCount = GetTickCount64();
		BOE_CB_OUTLog_Default("Time count:" + to_string(endTickCount - startTickCount));
		BOE_CB_ShowInfo("Time count:" + to_string(endTickCount - startTickCount));

		return ret;
	}

	// 一次测试完成 不记录测试结果是否完成 是否成功 自行判断
	if (!strcmp(RequestMathed, "EndOnceTest"))
	{
		swbase.META_DeInit();
		return true;
	}

	return false;
}
bool Manage::BeginTest(char* RequestMathed, ParamData paraData, RetData& retData, ErrData& errData)
{

	if (!strcmp(RequestMathed, "BeginTest"))
	{
		retBool = false;
		unordered_map<string, string> map;
		isRetFalsePostMes = true;
		map["TestMathed"] = TestMathed;
		BOE_CB_OUTLog_DefaultAndShowInfo("------------------" + TestMathed + "-----------------------");
		//BOE_CB_MessageBoxData(TestMathed);
		switch (toUnicode(TestMathed.c_str()))
		{
#ifdef CW
		case U("Init"):						// 自定义 进行设备等待 可能是等待端口接通
		{
			Init(paraData, retData, errData);
			break;
		}
		case U("EnterMeta"):				// 进入Meta
		{
			BOE_CB_ShowInfo("正在进入 MeTaMode,请耐心等待.......");
			strWifiAdbPath = CommonParam["ApdbFilePath"];
			BOE_CB_OUTLog_Default(strWifiAdbPath);
			if (swbase.META_Init())
			{
				isRetFalsePostMes = false;
				BOE_CB_OUTLog_Default("Enter MetaMode fail.");
				resultSet(false, TestMathed);
				break;
			}
			BOE_CB_OUTLog_Default("Enter MetaMode success.");
			resultSet(true, TestMathed);
			break;
		}
		case U("CheckManufactureFlag"):				// 检测标志位
		{
			const unsigned char dummy_in = 220; // BOE_CHECK_MANUFACTURER_FLAG_CMD
			BOE_CB_OUTLog_Default("CHECK_MANUFACTURER_FLAG...");

			string strMemoryInfo;
			if (!swbase.GetCustomerInfo(strMemoryInfo, dummy_in)) {
				BOE_CB_OUTLog_Default("CHECK_MANUFACTURER_FLAG Fail!");
				resultSet(false, TestMathed);
				break;
			}

			BOE_CB_OUTLog_Default(strMemoryInfo);

			if (strMemoryInfo == "P") {
				BOE_CB_OUTLog_Default("CHECK_MANUFACTURER_FLAG success！");
				resultSet(true, TestMathed);
			}
			else {
				BOE_CB_OUTLog_Default("Check_TestFlag Fail.");
				resultSet(false, TestMathed);
			}
			break;
		}
		case U("GetMESInfo"):				// mes请求
		{
#pragma region oldsolution 20250927 qth

			//char szbuf[64] = { 0 };
			//if (!swbase.Read_SN_Buf(szbuf))
			//{
			//	if (szbuf[0] == '\0')
			//	{
			//		BOE_CB_OUTLog_Default("fail");
			//	}
			//	auto str_hex_buf = charToHexString(szbuf, 64);
			//	BOE_CB_OUTLog_Default(str_hex_buf.c_str());

			//	szbuf[23] = '\0';
			//	strReBarcode = szbuf;
			//	BOE_CB_ShowInfo(string_To_UTF8(szbuf));
			//	BOE_CB_SN(strReBarcode.c_str());  //把sn显示在UI上
			//	//if (strReBarcode.empty() || strReBarcode.size() < 15)//读出来为空强制写一个
			//	//{
			//	//	strReBarcode = "33366666658888888889999";
			//	//}
			//	BOE_CB_OUTLog_Default(strReBarcode.c_str());
			//}
			//strReBarcode = "TC45225082200009";//测试代码
#pragma endregion

			if (swbase.Read_SN(strReBarcode))
			{
				isRetFalsePostMes = false;
				BOE_CB_OUTLog_Default("Read SN Fail.");
				resultSet(false, TestMathed);
				break;
			}
			BOE_CB_OUTLog_Default(strReBarcode.c_str());
			responseData = ResponseData();
			resultSet(MesRequestSN(strReBarcode.c_str(), responseData), TestMathed);
			break;
		}
		case U("CheckSWVersion"):				// 检查用户软件版本是否正确
		{
			BOE_CB_OUTLog_Default("Try To CheckMESSWVersion:" + responseData.SW_Version);
			if (responseData.SW_Version.empty())
			{
				resultSet(false, "Error: MES分配的SW_Version是空值.");
				break;
			}

			string strMemoryInfo;
			const unsigned char dummy_in = 221;  //BOE_CHECK_SW_VERSION_CMD 
			BOE_CB_OUTLog_Default("BOE_CHECK_SW_VERSION_CMD...");
			bool bGet = false;
			for (int retry = 0; retry < 3; ++retry) {
				if (!swbase.GetCustomerInfo(strMemoryInfo, dummy_in)) {
					BOE_CB_OUTLog_Default("BOE_CHECK_SW_VERSION_CMD fail.");
					break;
				}

				BOE_CB_OUTLog_Default(strMemoryInfo);
				if (strMemoryInfo.length() > 10)
				{
					bGet = true;
					break;
				}
				if (retry < 3) {
					BOE_CB_OUTLog_Default("Retry after 3 seconds...");
					Sleep(3000);
				}
			}
			if (!bGet) {
				BOE_CB_OUTLog_Default("BOE_CHECK_SW_VERSION_CMD fail.");
			}
			else {

				BOE_CB_OUTLog_Default("BOE_CHECK_SW_VERSION_CMD success！");
				trim_inplace(strMemoryInfo);
				BOE_CB_OUTLog_Default("Try To CheckDutSWVersion:" + strMemoryInfo);

				if (strMemoryInfo != responseData.SW_Version)
				{
					BOE_CB_OUTLog_DefaultAndShowInfo("Fail：版本号不一致，请检查！");
					isRetFalsePostMes = false;
					resultSet(false, TestMathed);
					break;
				}
			}
			resultSet(bGet, TestMathed);
			break;






#pragma region other funcation
			//			string strMemoryInfo;
			//unsigned char dummy_in = 221;  //BOE_CHECK_SW_VERSION_CMD
			//BOE_CB_OUTLog_Default("BOE_CHECK_SW_VERSION_CMD...");
			//
			//if (!swbase.GetCustomerInfo(strMemoryInfo, dummy_in))
			//{
			//	BOE_CB_OUTLog_Default("BOE_CHECK_SW_VERSION_CMD Fail!%s");
			//	resultSet(false, TestMathed);
			//	break;
			//}
			//else
			//{
			//	BOE_CB_OUTLog_Default("BOE_CHECK_SW_VERSION_CMD success！");
			//	BOE_CB_OUTLog_Default(strMemoryInfo);
			//	resultSet(true, TestMathed);
			//	break;
			//}
#pragma endregion

			//if (!swbase.Check_SWVerson(responseData.SW_Version))
			//{
			//	resultSet(true, TestMathed);
			//	break;
			//}
			//BOE_CB_OUTLog_Default("CheckSWVersion Faill.");
			//resultSet(false, TestMathed);
			//break;

		}
		case U("CheckBattleLevel"):				// 检查电池电量
		{
			string strMemoryInfo;
			int nBatLevel;
			const unsigned char dummy_in = 222;  //BOE_CHECK_MANUFACTURER_FLAG_CMD 
			BOE_CB_OUTLog_Default("BOE_READ_BATTERY_LEVEL_CMD...");
			bool bGet = false;
			for (int retry = 0; retry < 3; ++retry) {
				if (!swbase.GetCustomerInfo(strMemoryInfo, dummy_in)) {
					BOE_CB_OUTLog_Default("BOE_READ_BATTERY_LEVEL_CMD fail.");
					break;
				}
				nBatLevel = atoi(strMemoryInfo.c_str());
				BOE_CB_OUTLog_Default(strMemoryInfo);
				if (nBatLevel != -1)
				{
					bGet = true;
					break;
				}
				if (retry < 3) {
					BOE_CB_OUTLog_Default("Retry after 3 seconds...");
					Sleep(3000);
				}
			}
			if (!bGet) {
				BOE_CB_OUTLog_Default("BOE_READ_BATTERY_LEVEL_CMD fail.");
			}
			else {
				nBatLevel = atoi(strMemoryInfo.c_str());
				BOE_CB_OUTLog_Default("BOE_READ_BATTERY_LEVEL_CMD success！");
				BOE_CB_OUTLog_Default(strMemoryInfo);
				BOE_CB_OUTLog_Default("ReadBatteryPower:" + std::to_string(nBatLevel) + " BatteryLevelLimit[" + std::to_string(StationData.BatteryLevelLimit) + "," + std::to_string(StationData.BatteryLevelUpLimit) + "].");
				BOE_CB_ShowInfo("ReadBatteryPower:" + std::to_string(nBatLevel) + " BatteryLevelLimit[" + std::to_string(StationData.BatteryLevelLimit) + "," + std::to_string(StationData.BatteryLevelUpLimit) + "].");
				if (nBatLevel < StationData.BatteryLevelLimit)
				{
					BOE_CB_OUTLog_DefaultAndShowInfo("Fail：电池电量过低...:" + to_string(nBatLevel));
					isRetFalsePostMes = false;
					resultSet(false, TestMathed);
					break;
				}
				if (nBatLevel > StationData.BatteryLevelUpLimit)
				{
					BOE_CB_OUTLog_DefaultAndShowInfo("Fail：电池电量过高...:" + to_string(nBatLevel));
					isRetFalsePostMes = false;
					resultSet(false, TestMathed);
					break;
				}
			}
			resultSet(bGet, TestMathed);
			break;
			/*if (!swbase.GetCustomerInfo(strMemoryInfo, dummy_in))
			{
				BOE_CB_OUTLog_Default("BOE_READ_BATTERY_LEVEL_CMD Fail!");
				resultSet(false, TestMathed);
				break;
			}
			else
			{
				int nBatLevel = atoi(strMemoryInfo.c_str());
				BOE_CB_OUTLog_Default("BOE_READ_BATTERY_LEVEL_CMD success！");
				BOE_CB_OUTLog_Default(strMemoryInfo);
				BOE_CB_OUTLog_Default("ReadBatteryPower:" + std::to_string(nBatLevel) + " BatteryLevelLimit[" + std::to_string(StationData.BatteryLevelLimit) + "," + std::to_string(StationData.BatteryLevelUpLimit) + "].");
				BOE_CB_ShowInfo("ReadBatteryPower:" + std::to_string(nBatLevel) + " BatteryLevelLimit[" + std::to_string(StationData.BatteryLevelLimit) + "," + std::to_string(StationData.BatteryLevelUpLimit) + "].");
				if (nBatLevel < StationData.BatteryLevelLimit)
				{
					BOE_CB_OUTLog_DefaultAndShowInfo("Fail：电池电量过低...:" + to_string(nBatLevel));
					isRetFalsePostMes = false;
					resultSet(false, TestMathed);
					break;
				}
				if (nBatLevel > StationData.BatteryLevelUpLimit)
				{
					BOE_CB_OUTLog_DefaultAndShowInfo("Fail：电池电量过高...:" + to_string(nBatLevel));
					isRetFalsePostMes = false;
					resultSet(false, TestMathed);
					break;
				}
			}
			resultSet(true, TestMathed);
			break;*/
		}
		case U("WriteProductSN"):				// 写入整机SN
		{
			//responseData.Zone = "US"; //本地测试
			//responseData.MSN = "ONN11KIDF0000188";
			//responseData.BTMac = "EC5BCD3A240E";
			//responseData.WIFIMac01 = "EC5BCD3A240F";
			//responseData.Color = "2";
			//responseData.WMT_Google_KEY = "";
			BOE_CB_OUTLog_Default("Try To Write ProductSN:" + responseData.MSN);

			// 检查MSN是否为空
			if (responseData.MSN.empty()) {
				resultSet(false, "Error:MES分配的MSN是空值.");
				break;
			}

			// 准备PSN数据
			char strPSN[20] = { 0 };
			strncpy(strPSN, responseData.MSN.c_str(), sizeof(strPSN) - 1); // 安全拷贝
			strPSN[sizeof(strPSN) - 1] = '\0'; // 确保终止

			// 写入PSN
			const unsigned char dummy_in = 219;
			string strMemoryInfo;
			const bool writeSuccess = swbase.WtritePSN(strMemoryInfo, dummy_in, strPSN);

			// 处理结果
			resultSet(writeSuccess, writeSuccess ? TestMathed : "BOE_WRITE_PSN_CMD Fail!");
			break;
		}
		case U("WriteBTMAC"):				// 写入BT MAC
		{
			BOE_CB_OUTLog_Default("Try To Write BTMAC:" + responseData.BTMac);

			// 检查BTMAC是否为空
			if (responseData.BTMac.empty()) {
				resultSet(false, "Error:MES分配的BTMAC是空值.");
				break;
			}

			// 准备BT地址数据
			char BTAddr[13];
			strncpy(BTAddr, responseData.BTMac.c_str(), sizeof(BTAddr) - 1);
			BTAddr[sizeof(BTAddr) - 1] = '\0'; // 确保字符串终止

			// 写入BT地址并处理结果
			bool writeResult = !swbase.Write_BTAddr(BTAddr);
			if (!writeResult)
			{
				Sleep(2000);
				BOE_CB_OUTLog_Default("Retry after 2 seconds...");
				writeResult = !swbase.Write_BTAddr(BTAddr);
			}
			resultSet(writeResult, writeResult ? TestMathed : "WriteBTMAC fail.");
			break;
		}
		case U("WriteWIFIMAC"):				// 写入WIFI MAC
		{
			BOE_CB_OUTLog_Default("Try To Write WIFIMAC:" + responseData.WIFIMac01);

			// 检查WIFI MAC是否为空
			if (responseData.WIFIMac01.empty()) {
				resultSet(false, "Error:MES分配的WIFIMAC是空值.");
				break;
			}

			// 安全拷贝MAC地址
			char WFAddr[13];
			strncpy(WFAddr, responseData.WIFIMac01.c_str(), sizeof(WFAddr) - 1);
			WFAddr[sizeof(WFAddr) - 1] = '\0'; // 确保字符串终止

			// 写入WIFI地址并处理结果
			bool writeResult = !swbase.Write_WifiAddr(WFAddr);  // 第一次尝试

			// 如果第一次失败，重试一次
			if (!writeResult) {
				Sleep(2000);
				BOE_CB_OUTLog_Default("Retry after 2 seconds...");
				writeResult = !swbase.Write_WifiAddr(WFAddr);  // 第二次尝试
			}

			// 根据最终结果返回
			resultSet(writeResult, writeResult ? TestMathed : "WriteWIFIMAC fail.");
			break;
		}
		case U("WriteGoogleKey"):				// 写入Google Key
		{
			if (responseData.WMT_Google_KEY.empty())
			{
				resultSet(false, "Error:MES分配的GoogleKey是空值.");
				break;
			}
			char strKeyFile[MAX_PATH];
			GetModuleFileName(NULL, strKeyFile, MAX_PATH);
			(_tcsrchr(strKeyFile, _T('\\')))[1] = 0;
			//strcat(strKeyFile, "KeyFile\\GoogleKey\\GoogleKey.bin");
			strcat(strKeyFile, "onn11Kids000001.bin");

			std::string googlevalue = responseData.WMT_Google_KEY;
			writeToBinFile(googlevalue, strKeyFile);
			swbase.Write_RPMB_Key();
			swbase.REQ_Read_PRODINFO();
			BOE_CB_OUTLog_Default("Try To send sn:" + string(m_snInfo));
			int iRet = swbase.Send_SN(m_hSPMetaHandle, m_snInfo);
			if (iRet != 0)
			{
				BOE_CB_OUTLog_Default("sendsn fail.");
				resultSet(false, TestMathed);
				break;
			}
			char send_serial_no[32] = { 0 };
			swbase.read_serialno(send_serial_no);
			BOE_CB_OUTLog_Default("Try To send_serial_no:" + string(send_serial_no));
			iRet = swbase.Send_SN(m_hSPMetaHandle, send_serial_no);
			if (iRet != 0)
			{
				BOE_CB_OUTLog_Default("send_serial_no fail.");
				resultSet(false, TestMathed);
				break;
			}

			// 安装Attestation Key（带重试机制）
			BOE_CB_OUTLog_Default("Try To Write GoogleKey:" + string(strKeyFile));
			bool keyInstalled = false;

			for (int retry = 0; retry < 3; ++retry) {
				if (!swbase.REQ_InstallAttestationKey_Start(strKeyFile)) {
					swbase.REQ_BackupNvram2BinRegion_Start();
					BOE_CB_OUTLog_Default("WriteGoogleKey success.");
					keyInstalled = true;
					break;
				}
				if (retry < 3) {
					BOE_CB_OUTLog_Default("Retry after 3 seconds...");
					Sleep(3000);
				}
			}

			if (!keyInstalled) {
				BOE_CB_OUTLog_Default("WriteGoogleKey fail.");
			}
			resultSet(keyInstalled, TestMathed);
			break;
		}
		case U("Read_Widevine_CSR"):				// 读取Widevine_CSR
		{
			BOE_CB_OUTLog_Default("Try to Read Widevine_CSR...");

			string csrData;
			const int retCode = swbase.Get_WIDEVINE_CSR(csrData);

			if (retCode != 0) {
				BOE_CB_OUTLog_Default("Read_Widevine_CSR fail.");
				resultSet(false, TestMathed);
				break;
			}

			// 成功读取后的处理
			BOE_CB_OUTLog_Default(csrData);
			perParam.WidevCSR = std::move(csrData);  // 使用移动语义提高效率
			resultSet(true, TestMathed);
			break;
		}
		case U("Read_Keymint_CSR"):				// 读取Keymint_CSR
		{
			BOE_CB_OUTLog_Default("Try to Read Keymint_CSR...");
			string csrData;
			int rew = swbase.Get_Keymint_CSR(csrData);
			if (rew != 0)
			{
				BOE_CB_OUTLog_Default("Read Keymint_CSR fail.");
				resultSet(false, TestMathed);
				break;
			}
			BOE_CB_OUTLog_Default(csrData);
			//std::string escaped = escapeString(csrData);//转义特殊字符
			//BOE_CB_OUTLog_Default(escaped);
			perParam.kiymtCSR = csrData;
			resultSet(true, TestMathed);
			break;
		}
		case U("WriteNV"):				// 写入壁纸颜色
		{
			BOE_CB_OUTLog_Default("Try To Write Color:" + responseData.Color);
			if (responseData.Color.empty()) {
				resultSet(false, "Error:MES分配的Color是空值.");
				break;
			}
			const unsigned char dummy_in = 223; // 使用const明确表示常量
			BOE_CB_OUTLog_Default("BOE_WRITE_COLOR_CMD...");

			string strMemoryInfo; // 延迟到使用时定义
			bool writeResult = swbase.WtritePaperColor(strMemoryInfo, dummy_in, stoi(responseData.Color));

			resultSet(writeResult, writeResult ? TestMathed : "BOE_WRITE_COLOR_CMD Fail!");
			break;

		}
		case U("WriteZoneCode"):				// 写入国家码
		{
			BOE_CB_OUTLog_Default("Try To Write ZoneCode:" + responseData.Zone);
			// 检查ZoneCode是否为空
			if (responseData.Zone.empty()) {
				resultSet(false, "Error:MES分配的ZoneCode是空值.");
				break;
			}
			const unsigned char dummy_in = 218; // 使用const明确表示常量
			BOE_CB_OUTLog_Default("BOE_WRITE_ZoneCode_CMD...");

			string strMemoryInfo; // 延迟到使用时定义
			bool writeResult = swbase.WriteZoneCode(strMemoryInfo, dummy_in, responseData.Zone);

			resultSet(writeResult, writeResult ? TestMathed : "BOE_WRITE_ZoneCode_CMD Fail!");
			break;

		}
		case U("MMI3Activity"):				// 激活MMI3测试apk
		{

			BOE_CB_OUTLog_Default("BOE_MMI3_ACTIVITY_CMD...");
			const unsigned char dummy_in = 224; // BOE_CHECK_MANUFACTURER_FLAG_CMD

			string strMemoryInfo;
			const bool success = swbase.GetCustomerInfo(strMemoryInfo, dummy_in);

			BOE_CB_OUTLog_Default(success ? "BOE_MMI3_ACTIVITY_CMD success！" : "BOE_MMI3_ACTIVITY_CMD Fail!");
			resultSet(success, success ? TestMathed : "BOE_MMI3_ACTIVITY_CMD Fail!");
			break;

		}
		case U("Check_IDAttestation"):				// 检查IDS
		{
			BOE_CB_OUTLog_Default("Try to Check_IDAttestation...");
			int ret = swbase.Check_IDAttestation();
			if (ret != 0)
			{
				BOE_CB_OUTLog_Default("Check_IDAttestation fail.");
				resultSet(false, TestMathed);
				break;
			}
			resultSet(true, TestMathed);
			break;
		}

		case U("Reboot"):				// 重启
		{
			if (!swbase.RebotTarget(10)) {
				resultSet(true, TestMathed);
				break;
			}
			resultSet(false, TestMathed);
			break;
		}
		case U("UploadToMES"):				// 上传mes过站
		{
			const bool uploadSuccess = MesPostSN(strReBarcode, "OK");
			resultSet(uploadSuccess, uploadSuccess ? TestMathed : "UploadToMES fail.");
			break;
		}
#endif // CW
#ifdef MC
		case U("Init"):						// 自定义 进行设备等待 可能是等待端口接通
		{
			Init(paraData, retData, errData);

			string cmd = cmdData.DevicesCMD;
			const int maxRetries = 60;  // 最多尝试 60 次
			int retryCount = 0;

			while (retryCount < maxRetries) {
				retBool = ADBExcute(cmd, "", resultStr);
				if (resultStr.find("ONN") != std::string::npos) {
					break;  // 找到 "ONN"，退出循环
				}
				Sleep(1000);  // 每次执行后等待 1 秒
				retryCount++;
			}
			if (retryCount == maxRetries)
			{
				BOE_CB_OUTLog_DefaultAndShowInfo("Connection timeout occurred. Ensure the machine is properly connected and try again.");
				resultSet(false, TestMathed);
				break;
			}
			resultSet(retBool, TestMathed);
			break;
		}

		case U("CheckHardwareSize"):					// 新增硬件版本检查
		{
			string cmd = cmdData.CheckHardwareCmd;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("GetMESInfo"):				// mes请求
		{
			string cmd = cmdData.GetSN;
			const int maxRetries = 3;  // 最多尝试 60 次
			int retryCount = 0;

			while (retryCount < maxRetries) {
				retBool = ADBExcute(cmd, "", resultStr);
				if (resultStr.find("error") != std::string::npos) {
					Sleep(2000);  // 每次执行后等待 2 秒
					retryCount++;
					retBool = false;
				}
				else { retBool = true; break; }
			}
			if (!retBool)
			{
				BOE_CB_OUTLog_Default("Please check device permissions or connection status!" + resultStr);
				resultSet(false, TestMathed + " GetSN fail.");
				break;
			}

			strReBarcode = resultStr.substr(0, std::min<size_t>(18, resultStr.size()));//截取18位，防呆
			//strReBarcode = "TC45225082200009";//测试代码
			responseData = ResponseData();
			if (MesRequestSN(strReBarcode.c_str(), responseData))
			{
				resultSet(true, TestMathed);
				break;
			}
			resultSet(false, TestMathed);
			break;
		}
		case U("CheckManufacturerFlag"):					// 检查标志位
		{
			expect = "P";
			string cmd = cmdData.CheckManufacturerFlagCmd;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckSoftwareVersion"):					// 版本号校验
		{
			BOE_CB_OUTLog_Default("Try To CheckSoftwareVersion" + responseData.SW_Version);
			if (responseData.SW_Version.empty())
			{
				resultSet(false, "Error:MES分配的SW_Version是空值.");
				break;
			}
			expect = responseData.SW_Version;
			string cmd = cmdData.CheckHardwareCmd;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckPSN"):					// 检查整机SN
		{
			BOE_CB_OUTLog_Default("Try To CheckPSN" + responseData.MSN);
			if (responseData.MSN.empty())
			{
				resultSet(false, "Error:MES分配的MSN是空值.");
				break;
			}
			string cmd = cmdData.GetPSN;
			expect = responseData.MSN;
			if (!ADBExcute(cmd, expect, resultStr))
			{
				resultSet(false, TestMathed);
				break;
			}
			resultSet(true, TestMathed);
			break;
		}
		case U("Read_BattleLevel"):					// 检查电池电量70-90%
		{
			string cmd = cmdData.GetBatterylevel;
			if (!ADBExcute(cmd, "", resultStr)) {
				resultSet(false, TestMathed);
				break;
			}
			int nBatLevel = atoi(resultStr.c_str());
			string logRange = "[" + std::to_string(StationData.BatteryLevelLimit) + "," +
				std::to_string(StationData.BatteryLevelUpLimit) + "]";
			BOE_CB_OUTLog_DefaultAndShowInfo("ReadBatteryPower:" + resultStr + " BatteryLevelLimit" + logRange);
			// 检查电池电量范围
			if (nBatLevel < StationData.BatteryLevelLimit || nBatLevel > StationData.BatteryLevelUpLimit) {
				string msg = (nBatLevel < StationData.BatteryLevelLimit) ?
					"Fail：电池电量过低..." : "Fail：电池电量过高...";
				BOE_CB_OUTLog_DefaultAndShowInfo(msg + to_string(nBatLevel));
				resultSet(false, TestMathed);
				break;
			}
			resultSet(true, TestMathed);
			break;
		}
		case U("CheckWiFiMAC"):				// 检查WIFI MAC
		{
			BOE_CB_OUTLog_Default("Try To CheckWiFiMAC" + responseData.WIFIMac01);
			if (responseData.WIFIMac01.empty())
			{
				resultSet(false, "Error:MES分配的WIFIMac01是空值.");
				break;
			}
			string cmd = cmdData.GetWifiAddr;
			expect = responseData.WIFIMac01;
			std::string formatted;
			for (size_t i = 0; i < expect.length(); i += 2) {
				if (i != 0) formatted += ":";
				formatted += expect.substr(i, 2);
			}
			expect = formatted;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckBTMAC"):				// 检查BT MAC
		{
			BOE_CB_OUTLog_Default("Try To CheckBTMAC" + responseData.BTMac);
			if (responseData.BTMac.empty())
			{
				resultSet(false, "Error:MES分配的BTMac是空值.");
				break;
			}
			string cmd = cmdData.GetBluetoothAddr;
			expect = responseData.BTMac;
			std::string formatted;
			for (size_t i = 0; i < expect.length(); i += 2) {
				if (i != 0) formatted += ":";
				formatted += expect.substr(i, 2);
			}
			expect = formatted;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckGoogleKey"):				// 检查GoogleKey 已经不需要
		{
			expect = "ok";
			string cmd = cmdData.CheckGoogleKeyCmd;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("Read_RAM_Test"):					// 检查RAM信息
		{
			BOE_CB_OUTLog_Default("Try To CheckRAM" + responseData.RAM);
			if (responseData.RAM.empty())
			{
				resultSet(false, "Error:MES分配的RAM是空值.");
				break;
			}
			expect = responseData.RAM;
			string cmd = cmdData.GetRamSize;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("Read_ROM_Test"):					// 检查ROM信息
		{
			BOE_CB_OUTLog_Default("Try To CheckROM" + responseData.ROM);
			if (responseData.ROM.empty())
			{
				resultSet(false, "Error:MES分配的ROM是空值.");
				break;
			}
			expect = responseData.ROM;
			string cmd = cmdData.GetRomSize;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckNV"):					// 检查壁纸颜色
		{
			BOE_CB_OUTLog_Default("Try To CheckColor" + responseData.Color);
			if (responseData.Color.empty())
			{
				resultSet(false, "Error:MES分配的Color是空值.");
				break;
			}
			expect = responseData.Color;
			string cmd = cmdData.GetColor;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckZoneCode"):					// 检查国家码
		{
			BOE_CB_OUTLog_Default("Try To CheckZoneCode" + responseData.Zone);
			if (responseData.Zone.empty())
			{
				resultSet(false, "Error:MES分配的Zone是空值.");
				break;
			}
			expect = responseData.Zone;
			string cmd = cmdData.GetCountrycode;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckSDCardNoExit"):					// 检查SD卡是否不存在
		{
			expect = "SDCard not detected";
			string cmd = cmdData.GetSDCard;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckSDTry"):					// 检查卡托
		{
			expect = "SDTry detected";
			string cmd = cmdData.GetSDTry;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("CheckAndroidOS"):					// 检查安卓版本
		{
			BOE_CB_OUTLog_Default("Try To CheckAndroidOS:" + responseData.ANDROID_OS_VERSION);
			if (responseData.ANDROID_OS_VERSION.empty())
			{
				resultSet(false, "Error:MES分配的ANDROID_OS_VERSION是空值.");
				break;
			}
			expect = responseData.ANDROID_OS_VERSION;
			string cmd = cmdData.FactoryOSCmd;
			retBool = ADBExcute(cmd, expect, resultStr);
			if (!retBool)
			{
				resultSet(retBool, TestMathed);
				break;
			}
			Sleep(1000);
			retBool = ADBExcute(cmdData.ClearMMI3Flag, "OK", resultStr);//ClearMMI3Flag暂时写在一起
			resultSet(retBool, TestMathed);
			break;
		}
		case U("ClearMMI3Flag"):					// 清除MMI3Flag 未启用
		{
			BOE_CB_OUTLog_Default("Try To ClearMMI3Flag" );
			expect = "OK";
			string cmd = cmdData.ClearMMI3Flag;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("FactoryResetShutDown"):				// 恢复出厂设置关机
		{
			expect = "OK";
			string cmd = cmdData.FactoryresetShutdown;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("ShutDown"):				// 关机
		{
			string cmd = cmdData.ShutDown;
			retBool = ADBExcute(cmd, expect, resultStr);
			resultSet(retBool, TestMathed);
			break;
		}
		case U("UploadToMES"):				// 上传mes过站
		{
			const bool uploadSuccess = MesPostSN(strReBarcode, "OK");
			resultSet(uploadSuccess, uploadSuccess ? TestMathed : "UploadToMES fail.");
			break;
		}
#endif // MC



		default:
		{
			BOE_CB_MessageBoxData(TestMathed + " does not exit!");
			resultSet(false, TestMathed + " does not exit!");
		}
		}
		if (!retBool)
		{

			//ErrorMsg = string_To_UTF8(ConverTCHARToString(m_strTemp));

			if (StationData.IsPopup)//配置了弹窗
			{
				BOE_CB_MessageBoxData("勿动!请联系装备工程师.");
			}
			if (isRetFalsePostMes)
			{
				if (MesPostSN(strReBarcode, "Fail"))
				{
					BOE_CB_OUTLog_Default("UploadToMES file.");
					resultSet(true, TestMathed);

				}
			}

			BOE_CB_OUTLog_Default("UploadToMES fail.");
			resultSet(false, TestMathed);

		}
		else
		{
			if (TestMathed.find("UploadToMES") != string::npos)
				BOE_CB_OUTLog_Default(TestMathed + "PASS");
		}
	}

	return retBool;
}
void Manage::Init(ParamData paraData, RetData& retData, ErrData& errData)
{
	perParam = PerParam();
	BOE_CB_GetSN(this->perParam.ScanCode);
	if (perParam.ScanCode.empty())
	{
		resultSet(false, "扫码为空！");
		return;
	}
	BOE_CB_OUTLog_DefaultAndShowInfo(perParam.ScanCode);
	// BOE_CB_OUTLog_Default(initFlag ? "true" : "false");
	// 解析参数	只需解析一次 解析成功后下次不再解析
	// 重置对象
	//if (!initFlag)
	{
		resultSet(initParam(), "initParam ");
		if (!retBool) return;
	}
	//BOE_CB_OUTLog_Default("PcName:" + CommonParam["PcName"]);
	return;
}
void Manage::ShowRet(unordered_map<string, string> mData)
{
	vector<string> vOut;
	vOut.push_back("===================================================================================================");
	vOut.push_back("===================================================================================================");
	auto it = mData.begin();
	for (int i = 0; i < mData.size(); i++)
	{
		vOut.push_back(it->first + ":" + it->second);
		it++;
	}
	vOut.push_back("===================================================================================================");
	vOut.push_back("===================================================================================================");

	for (auto item : vOut)
	{
		cout << item << endl;
	}
}

bool Manage::MesRequest(RequestData requestData, ResponseData& responseData)
{
	ajson::string_stream ss;
	ajson::save_to(ss, requestData);
	string req = ss.str();
	BOE_CB_OUTLog_Default("MES请求:\r\n" + req);
	shared_ptr<char> retPtr(new char[8192 * 4] { 0 }, std::default_delete<char[]>());
	shared_ptr<char> errPtr(new char[8192 * 4] { 0 }, std::default_delete<char[]>());
	mes_last_error = "";
	//std::lock_guard<std::mutex> m(mutexMes());
	bool retBool = BOE_Common_Request((char*)req.c_str(), retPtr.get(), errPtr.get());

	if (retBool)
	{
		auto retStrig = string_To_UTF8(string(retPtr.get()));
		BOE_CB_OUTLog_Default("MES回复:\r\n" + retStrig);
		try
		{
			ajson::load_from_buff(responseData, retStrig.c_str(), strlen(retPtr.get()));
		}
		catch (const std::exception& e)
		{
			BOE_CB_MessageBoxData("解析MES回复值错误:\r\n" + string(e.what()), "Error", "Error");
			retBool = false;
		}
		//ajson::string_stream ss;
		//ajson::save_to(ss, responseData);
		//string rsp = ss.str();
		//BOE_CB_OUTLog_Default("解析重生成Json:\r\n" + rsp);
	}
	else
	{
		mes_last_error = string_To_UTF8(string(errPtr.get()));
		BOE_CB_OUTLog_Default("MES返回Error:\r\n" + mes_last_error);
		BOE_CB_ShowInfo("MES返回Error:\r\n" + mes_last_error);
	}

	return retBool;
}

bool Manage::MesRequestSN(string Barcode, ResponseData& responseData)
{

	RequestData requestData;
	if (CommonParam.find("AppName") != CommonParam.end())
	{
		requestData.APName = CommonParam["AppName"];
	}
	if (CommonParam.find("AppVersion") != CommonParam.end())
	{
		requestData.APVersion = CommonParam["AppVersion"];
	}
	requestData.SN = Barcode;
	if (CommonParam.find("BarcodeType") != CommonParam.end())
	{
		requestData.SN_TYPE = CommonParam["BarcodeType"];
	}
	if (CommonParam.find("AppName") != CommonParam.end())
	{
		requestData.STATION = CommonParam["AppName"];
	}
#if CW
	requestData.STATION = "W-M-CW";
#endif
#if MC
	requestData.STATION = "W-M-MC";
#endif
	requestData.TOOLID = "T0003"; //产品编号

	if (CommonParam.find("Operator") != CommonParam.end())
	{
		requestData.OPID = CommonParam["Operator"];
	}
	if (CommonParam.find("LineName") != CommonParam.end())
	{
		requestData.LINE = CommonParam["LineName"];
	}

	requestData.WFMAC_QTY = "1";
	requestData.BTMAC_QTY = "1";
	requestData.MSN_QTY = "1";
	return MesRequest(requestData, responseData) && perParam.ScanCode == responseData.MSN;
	//bool ret = MesRequest(requestData, responseData);
	//if (ret &&perParam.ScanCode==responseData.MSN)
	//{
	//	return true;
	// 
	//}
	//else{ return false; }
}

bool Manage::MesPost(PostData postData)
{
	ajson::string_stream ss;
	ajson::save_to(ss, postData);
	string post = ss.str();
	//post = escapeString(post);//转义特殊字符
	BOE_CB_OUTLog_Default("mes post:" + post);
	mes_last_error = "";
	if (CommonParam["MesIsOnline"] != "true")
	{
		if (postData.RESULT == "NG")
		{
			BOE_CB_OUTLog_Default("MES离线SKIP : NG 离线未上传MES!");
			return true;
		}
		else {
			BOE_CB_OUTLog_Default("MES离线SKIP : OK 离线未上传MES!");
			return true;
		}
	}
	//if (!StationData.IsPostFailToMes && postData.RESULT == "NG")
	//{
	//	BOE_CB_OUTLog_Default("MES SKIP : NG 测试环境Fail 不上传MES!");
	//	return true;
	//}
	if (CommonParam.find("TestModel") != CommonParam.end() && CommonParam["TestModel"] == "StressTesting")
	{
		BOE_CB_OUTLog_Default("Warning:压测模式，不进行NG和OK上传，程序直接返回。");
		BOE_CB_OUTLog_Default("begin to GetCommandList");
		return true;
	}
	shared_ptr<char> retPtr(new char[8192 * 4] { 0 }, std::default_delete<char[]>());
	shared_ptr<char> errPtr(new char[8192 * 4] { 0 }, std::default_delete<char[]>());
	//std::lock_guard<std::mutex> m(mutexMes());
	retBool = BOE_Common_Post((char*)post.c_str(), retPtr.get(), errPtr.get());
	// 设置对应参数
	if (!retBool)
	{
		mes_last_error = string_To_UTF8(string(errPtr.get()));
		BOE_CB_OUTLog_Default("Mes post error:" + mes_last_error);
		BOE_CB_ShowInfo("Mes post error:" + mes_last_error);
	}
	else
	{
		string retStr = string_To_UTF8(string(retPtr.get()));
		BOE_CB_OUTLog_Default("Mes post ret:" + retStr);
	}
	return retBool;
}

bool Manage::MesPostSN(string Barcode, string Result)
{
	PostData postData;
	postData.SN = Barcode;
	if (CommonParam.find("BarcodeType") != CommonParam.end())
	{
		postData.SN_TYPE = CommonParam["BarcodeType"];
	}
#if CW
	postData.STATION = "W-M-CW";
#endif
#if MC
	postData.STATION = "W-M-MC";
#endif

	if (CommonParam.find("LineName") != CommonParam.end())
	{
		postData.LINE = CommonParam["LineName"];
	}
	postData.TOOLID = "T0003"; //产品编号

	postData.RESULT = Result;
	//postData.ERROR_CODE = "testDataParam.ErrorCode";
	//postData.ERROR_MSG = "testDataParam.Error_Msg";
	//postData.MSN = testDataParam.PostMSN;
	//postData.IsPrint = "False";
#ifdef CW
	postData.Google_CSR = perParam.kiymtCSR;
	postData.widevineCSR = perParam.WidevCSR;
#endif // CW
	return MesPost(postData);
}

bool Manage::initParam()//初始化ini
{
	std::vector<std::string> sp;
	if (CommonParam.find("AppRootPath") != CommonParam.end())
	{
		sp = split(CommonParam["AppRootPath"], "\\");
	}
	if (sp.size() > 0 && (sp[sp.size() - 1] == "" || sp[sp.size() - 1].empty()))
	{
		sp = std::vector<std::string>(sp.begin(), sp.end() - 1);
	}

	INIParser iniParser;
	string iniFilePath = join(sp, "\\") + "\\Tool\\" + CommonParam["StationName"] + "\\BOE_" + CommonParam["StationName"] + ".ini";
	cout << __FUNCTION__ << "-->>" << "iniFilePath:" << iniFilePath;
	static mutex mutexParam;
	std::lock_guard<std::mutex> m(mutexParam);
	if (!iniParser.ReadINI(iniFilePath))
	{
		BOE_CB_OUTLog_Default("Ini Parse Fail! " + iniFilePath + "\r\n" + iniParser.lastError);
		BOE_CB_ShowInfo("Ini Parse Fail! " + iniFilePath + "\r\n" + iniParser.lastError);
		return false;
	}
	BOE_CB_OUTLog_Default("Ini Parse successed! " + iniFilePath);
	//system("pause");
	StationData.IsEncryptLog = iniParser.GetBool("StationConfig", "IsEncryptLog", true);
	StationData.IsCheckAppVersion = iniParser.GetBool("StationConfig", "IsCheckAppVersion", true);
	StationData.CheckScanCode = iniParser.GetBool("StationConfig", "CheckScanCode", true);
	StationData.IsPopup = iniParser.GetBool("StationConfig", "IsPopup", true);
	StationData.nWaitPortDisappearTime = iniParser.GetInt("StationConfig", "WaitPortDisappearTime", 30);
	StationData.BatteryLevelLimit = iniParser.GetInt("TestParam", "BatteryLevelLimit", 45);
	StationData.BatteryLevelUpLimit = iniParser.GetInt("TestParam", "BatteryLevelUpLimit", 100);
	StationData.IsPostFailToMes = iniParser.GetBool("StationConfig", "IsPostFailToMes", true);

#ifdef MC
	cmdData.CheckHardwareCmd = iniParser.GetString("CMD", "CheckHardwareCmd", "adb shell factory swversion");
	cmdData.DevicesCMD = iniParser.GetString("CMD", "DevicesCMD", "adb devices");
	cmdData.GetBluetoothAddr = iniParser.GetString("CMD", "GetBluetoothAddr", "adb shell factory bluetoothaddr");
	cmdData.GetBatterylevel = iniParser.GetString("CMD", "GetBatterylevel", "aadb shell factory batterylevel");
	cmdData.GetPSN = iniParser.GetString("CMD", "GetPSN", "adb shell factory psn");
	cmdData.GetSN = iniParser.GetString("CMD", "GetSN", "adb shell factory sn");
	cmdData.GetWifiAddr = iniParser.GetString("CMD", "GetWiFiAddr", "adb shell factory wifiaddr");
	cmdData.GetRomSize = iniParser.GetString("CMD", "GetRomSize", "adb shell factory rom");
	cmdData.GetRamSize = iniParser.GetString("CMD", "GetRamSize", "adb shell factory ram");
	cmdData.GetSDCard = iniParser.GetString("CMD", "GetSDCard", "adb shell factory sdcard");
	cmdData.GetSDTry = iniParser.GetString("CMD", "GetSDTry", "adb shell factory sdtry");
	cmdData.GetWallpaper = iniParser.GetString("CMD", "GetWallpaper", "adb shell factory wallpaper");
	cmdData.OpenBluetooth = iniParser.GetString("CMD", "OpenBluetooth", "adb shell factory bluetoothstate on");
	cmdData.OpenWifi = iniParser.GetString("CMD", "OpenWifi", "adb shell factory wifistate on");
	cmdData.ShutDown = iniParser.GetString("CMD", "ShutDown", "adb shell factory shutdown");
	cmdData.CheckManufacturerFlagCmd = iniParser.GetString("CMD", "CheckManufacturerFlagCmd", "adb shell factory mmi3flag");
	cmdData.CheckGoogleKeyCmd = iniParser.GetString("CMD", "CheckGoogleKeyCmd", "adb shell getprop vendor.soter.teei.googlekey.status");
	cmdData.FactoryresetShutdown = iniParser.GetString("CMD", "FactoryresetShutdown", "adb shell factory factoryreset shutdown");
	cmdData.FactoryOSCmd = iniParser.GetString("CMD", "FactoryOSCmd", "adb shell factory os");
	cmdData.ClearMMI3Flag = iniParser.GetString("CMD", "ClearMMI3Flag", "adb shell factory clearactivemmi3flag");
	cmdData.GetColor = iniParser.GetString("CMD", "GetColor", "adb shell factory wallpaper");
	cmdData.GetCountrycode = iniParser.GetString("CMD", "GetCountrycode", "adb shell factory countrycode");
#endif // MC


	if (!StationData.IsPostFailToMes)
	{
		BOE_CB_MessageBoxData("当前FAIL不上传MES，请确认处于调试状态而非生产环境。", "Warning", "Warning");
	}

	return true;
}
TestDllInterface* NewTestDllInstance()
{
	return new Manage();
}
