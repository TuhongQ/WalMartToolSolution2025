#pragma once
#include<string>
#include<mutex>

#ifdef TOOLMES_EXPORT
#define TOOLMES_API __declspec(dllexport)
#else
#define TOOLMES_API __declspec(dllimport)
#endif // TOOLMES_EXPORT

class TOOLMES_API ToolMES
{
public:
	ToolMES();
	~ToolMES();

private:
};

#ifdef __cplusplus
extern "C"{
#endif // _cplusplus
	/// <summary>
	///  向MES请求数据
	/// </summary>
	/// <param name="reqJson"></param>
	/// <param name="retJson"></param>
	/// <param name="strErr"></param>
	/// <returns></returns>
	TOOLMES_API bool BOE_Common_Request(char* reqJson, char* retJson, char* strErr);
	/// <summary>
	/// MES过站 向MES提交数据
	/// </summary>
	/// <param name="subJson"></param>
	/// <param name="strErr"></param>
	/// <returns></returns>
	TOOLMES_API bool BOE_Common_Post(char* subJson, char* retJson, char* strErr);

#ifdef __cplusplus 
}
#endif // __cplusplus
