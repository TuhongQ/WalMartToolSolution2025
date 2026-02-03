#ifndef __META_CONN_H__
#define __META_CONN_H__

#include <string>
#include "meta.h"
#include "export.h"
#include "message_box.h"

#include "sp_md_info.h"

typedef struct _METACONN_MD_INFO
{
    unsigned int m_iSpNumberOfMd; //how many modems in the target
    unsigned int m_iSpActiveMd;   //the index of modem which is actived so far
    unsigned int m_iSpAllMdChannelIndex[MAX_MD_NUM]; //Modem index of each modem
    unsigned int m_iSpNumberOfMdType[MAX_MD_NUM]; //The number of images of each modem
    unsigned int m_iSpActiveMdType[MAX_MD_NUM]; //The active image of each modem
    unsigned int m_iSpAllMdSwImg[MAX_MD_NUM][MAX_MD_SW_NUM]; //Images of each modem queried from SP meta dll
    unsigned int m_iSpNumberOfMdSwImg; //how many modem images in the target
#ifdef _WIN32
    SP_MODEM_CAPABILITY_LIST_CNF m_SpMdCapList;
#endif //#ifdef _WIN32
    bool m_bSpMultiMdCapabilitySupport;
    bool m_bSpMultiMdSupport;
    bool m_bSpMultiMdTypeSupport;
    bool m_bSpEncryptSupport;
    bool m_bExternalModemDownloadSupport;
} METACONN_MD_INFO;

#ifdef  __cplusplus
extern "C" {
#endif
// TODO: comments (doxygen style)
META_RESULT METACONNAPI MetaConn_IsBackupSupported(int handle);
META_RESULT METACONNAPI MetaConn_Backup(int handle);
META_RESULT METACONNAPI MetaConn_Connect(const char *, void *para, METACONN_RESULT *output_para);
META_RESULT METACONNAPI MetaConn_Disconnect(int handle, void *para);
META_RESULT METACONNAPI MetaConn_SwitchModem(int handle, unsigned int md_idx);
META_RESULT METACONNAPI MetaConn_SwitchModemType(int handle, unsigned int md_idx, unsigned int mdtype_idx);

META_RESULT METACONNAPI MetaConn_DebugOff(void);
META_RESULT METACONNAPI MetaConn_DebugClear(void);
META_RESULT METACONNAPI MetaConn_SetDebugLevel(int traceLevel);
META_RESULT METACONNAPI MetaConn_SetLogPath(const wchar_t *path);
META_RESULT METACONNAPI MetaConn_SetLogPath_Cumulative(const wchar_t *path);
META_RESULT METACONNAPI MetaConn_SetMsgBoxFunc(MsgBoxFunc cb);
META_RESULT METACONNAPI MetaConn_SetAppExeName(const wchar_t *name);
META_RESULT METACONNAPI MetaConn_SetCfgFileName(const wchar_t *name);

META_RESULT METACONNAPI MetaConn_GetMdMultiSup(int handle, bool *ret);
META_RESULT METACONNAPI MetaConn_GetMdInfo(int handle, METACONN_MD_INFO *md_info);
META_RESULT METACONNAPI MetaConn_GetMdChIdx(int handle, int order_md, unsigned int *ch_idx);
META_RESULT METACONNAPI MetaConn_GetMdActiveIdx(int handle, unsigned int *md_idx);
META_RESULT METACONNAPI MetaConn_GetMdMultiMdTypeSup(int handle, bool *sup);
META_RESULT METACONNAPI MetaConn_GetMdNum(int handle, unsigned int *num_of_md);
META_RESULT METACONNAPI MetaConn_GetMdActiveMdTypeIdx(int handle, unsigned int *mdtype_idx);
META_RESULT METACONNAPI MetaConn_GetMdActiveMdTypeIdxByMdIdx(int handle, unsigned int md_idx, unsigned int *mdtype_idx);
META_RESULT METACONNAPI MetaConn_GetMdNumMdType(int handle, unsigned int md_idx, unsigned int *num_mdtype);
META_RESULT METACONNAPI MetaConn_GetAllMdTypeNum(int handle, unsigned int *num_mdtype);
META_RESULT METACONNAPI MetaConn_GetMdActiveMdTypeName(int handle, const char **name);
META_RESULT METACONNAPI MetaConn_GetEncryptSup(int handle, bool *sup);
META_RESULT METACONNAPI MetaConn_GetExtMdDltSup(int handle, bool *sup);
META_RESULT METACONNAPI MetaConn_GetMdSrv(int handle, unsigned int md_idx, META_MODEM_SRV *srv);
META_RESULT METACONNAPI MetaConn_GetMdChType(int handle, unsigned int md_idx, META_MODEM_CH_TYPE *ch_type);
META_RESULT METACONNAPI MetaConn_GetIsC2kLink(int handle, bool *ret);
META_RESULT METACONNAPI MetaConn_GetIsSupMultiMdCap(int handle, bool *ret);
META_RESULT METACONNAPI MetaConn_isSupportedGetTargetNvDatabaseFile(int handle, bool *isSupported);
META_RESULT METACONNAPI MetaConn_GetTargetNvDatabaseFile(int handle, wchar_t *file_name, bool *isGetFile);
META_RESULT METACONNAPI MetaConn_RebootTargetToNormalMode(int handle, void *para, bool *ret);
META_RESULT METACONNAPI MetaConn_SetMdExceptionStopFlag(int handle, int flagValue);
META_RESULT METACONNAPI MetaConn_SetBootStopFlag(int flagValue);
META_RESULT METACONNAPI MetaConn_GetModemMemorydumpFile(int handle, wchar_t *db_file_name, const wchar_t *bin_file_name, bool *isDumpFileFinish);
META_RESULT METACONNAPI MetaConn_isSupportedControlMDLogger(int handle, bool *isSupported);
META_RESULT METACONNAPI MetaConn_ControlMDLogger(int handle, unsigned int loggingType, unsigned int loggingAction, unsigned int apLoggingType, unsigned int apLoggingAction, wchar_t *para = NULL);
META_RESULT METACONNAPI MetaConn_GetMDLoggingMode(int handle, unsigned int *MdLogMode);
META_RESULT METACONNAPI MetaConn_LoadLatestMDlog(int handle, const wchar_t *file_name);
META_RESULT METACONNAPI MetaConn_isSupportedControlAPLogger(int handle, bool *isSupported);
META_RESULT METACONNAPI MetaConn_GetAPLoggingMode(int handle, unsigned int *MdLogMode);
META_RESULT METACONNAPI MetaConn_ControlAPLogger(int handle, unsigned int loggingType, unsigned int loggingAction);
META_RESULT METACONNAPI MetaConn_LoadLatestAPlog(int handle, const wchar_t *file_name);
META_RESULT METACONNAPI MetaConn_CancelAllBlockingCall(int handle);
META_RESULT METACONNAPI MetaConn_ForceCancelAllBlockingCall(void);
META_RESULT METACONNAPI MetaConn_EnableFrameCompression(int handle, bool enabled);
META_RESULT METACONNAPI MetaConn_EnablePastaRelay(int handle, bool enabled, const char *channelName);
META_RESULT METACONNAPI MetaConn_GetMdSlaStatus(int handle, bool *isEnabled, bool *isVerified);
META_RESULT METACONNAPI MetaConn_LoadMemDumpViaMiniComLogger(int handle);
#ifdef  __cplusplus
}
#endif



#endif
