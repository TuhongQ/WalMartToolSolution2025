#ifndef __EXPORT_H__
#define __EXPORT_H__
#ifdef _WIN32
#if defined(METACONN_EXPORTS) // inside DLL
#define METACONNAPI __declspec(dllexport) __stdcall
#else // outside DLL
#define METACONNAPI __declspec(dllimport) __stdcall
#endif  // METACONN_EXPORTS
#else // #ifdef _WIN32
#define METACONNAPI
#endif

#define METAAPPAPI METACONNAPI

#endif
