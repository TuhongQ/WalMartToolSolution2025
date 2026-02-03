#pragma once

#ifdef FTPLIBRARY_EXPORTS
#define FTPLIBRARY_API  __declspec(dllexport)
#else
#define FTPLIBRARY_API	__declspec(dllimport)
#endif


#define __FTP_CALL				__stdcall


#ifdef __cplusplus
extern "C" {
#endif
	FTPLIBRARY_API int UploadFile(const char* srcFile, const char* productType, const char* station, const char* model, const char* date, const char* result, char* reURL = NULL);
#ifdef __cplusplus
}
#endif