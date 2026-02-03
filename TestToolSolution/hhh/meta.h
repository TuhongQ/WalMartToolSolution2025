/*****************************************************************************
*  Copyright Statement:
*  --------------------
*  This software is protected by Copyright and the information contained
*  herein is confidential. The software may not be copied and the information
*  contained herein may not be used or disclosed except with the written
*  permission of MediaTek Inc. (C) 2001
*
*****************************************************************************/
/*!
 * \file meta.h
 * \mainpage Mobile Equipment Testing Architecture Development Kit
 * \author MediaTek Inc.
 ******************************************
 * \defgroup META_Result META_RESULT
 * META_RESULT is an enumeration type, which is defined as following. If an exported function of META-DLL has returned value, the type of this returned value is always META_RESULT.
 ******************************************
 *
 * \defgroup NoDefYet NoDefYet
 * This section describe the NoDefYet -- should be grouped
 ******************************************
 *
 * \defgroup General General
 * This section describe the General functions
 *
 * \defgroup GeneralStruct Structure of General
 * \ingroup General
 * GeneralStruct is a subgroup of General
 *
 ******************************************
 *
 * \defgroup InitConn Initialization-Connection
 * This section describe the initialization and connection functions
 *
 * \defgroup InitConnStruct Structure of InitConn
 * \ingroup InitConn
 * InitConnStruct is a subgroup of InitConn
 *
 ******************************************
 *
 * \defgroup MDLogging Modem Logging
 * This section describe the Modem logging functions
 *
 * \defgroup MDLoggingStruct Structure of MDLogging
 * \ingroup MDLogging
 * MDLoggingStruct is a subgroup of MDLogging
 *
 ******************************************
 *
 * \defgroup Utility Utility
 * This section describe the utility functions
 *
 * \defgroup UtilityStruct Structure of Utility
 * \ingroup Utility
 * UtilityStruct is a subgroup of Utility
 *
 ******************************************
 * \defgroup NVRAM NVRAM
 * This section describe the APIs used in NVRAM functions
 *
 * \defgroup NVRAMStruct Structure of NVRAM
 * \ingroup NVRAM
 * NVRAMStruct is a subgroup of NVRAM
 *
 ******************************************
 *
 * \defgroup fpOnly Feature phone only
 * This section describe the Feature phone only functions
 *
 * \defgroup fpOnlyStruct Structure of fpOnly
 * \ingroup fpOnly
 * fpOnlyStruct is a subgroup of fpOnly
 *
 ******************************************
 * \defgroup MultiMode Multi-Mode
 * This section describe the functions used in multi-mode calibration
 *
 * \defgroup MultiModeStruct Structure of MultiMode RF functions
 * \ingroup MultiMode
 * MultiModeStruct is a subgroup of MultiMode
 ******************************************
 * \defgroup GSM GSM
 * This section describe the functions used in GSM calibration
 *
 * \defgroup GSMStruct Structure of GSM functions
 * \ingroup GSM
 * GSMStruct is a subgroup of GSM
 ******************************************
 * \defgroup WCDMA WCDMA
 * This section describe the functions used in WCDMA calibration
 *
 * \defgroup WCDMAStruct Structure of WCDMA functions
 * \ingroup WCDMA
 * WCDMAStruct is a subgroup of WCDMA
 ******************************************
 * \defgroup LTE LTE
 * This section describe the functions used in LTE calibration
 *
 * \defgroup LTEStruct Structure of LTE functions
 * \ingroup LTE
 * LTEStruct is a subgroup of LTE
 ******************************************
 * \defgroup TDSCDMA TDSCDMA
 * This section describe the functions used in TDSCDMA calibration
 ******************************************
 * \defgroup C2K C2K
 * This section describe the functions used in C2K calibration
 *
 * \defgroup C2KStruct Structure of C2K functions
 * \ingroup C2K
 * C2KStruct is a subgroup of C2K
 */
/*******************************************************************************
 * Filename:
 * ---------
 * meta.h
 *
 * Project:
 * --------
 *   META
 *
 * Description:
 * ------------
 *   This module contains the definitions for using META_DLL.dll.
 *
 * Author:
 * -------
 *  CH Liang (mtk00419)
 *
 *==============================================================================
 *           HISTORY
 * Below this line, this part is controlled by PVCS VM. DO NOT MODIFY!!
 *------------------------------------------------------------------------------
 * $Revision:   1.36  $
 * $Modtime:   Jan 16 2006 17:47:32  $
 * $Log:   //mtkvs01/vmdata/meta_dll/archives/maui/META_DLL/meta.h-arc  $
 *
 *
 *------------------------------------------------------------------------------
 * Upper this line, this part is controlled by PVCS VM. DO NOT MODIFY!!
 *==============================================================================
 *******************************************************************************/
#ifndef META_DLL_H
#define META_DLL_H

#ifndef __cplusplus
typedef unsigned char bool;
#endif  // #ifndef (__cplusplus)

#include "meta_boot_def.h"
#include "meta_core.h"

#if defined(__cplusplus)
extern "C" {
#endif // #if defined(__cplusplus)

#if defined(__CHECK_REENTRANCY__)
#if defined(_WIN32)
#define NON_REENTRANT_FUNC __declspec(deprecated("this is not a reentrant function"))
#else
#define NON_REENTRANT_FUNC
#endif // #if defined(_WIN32)
#else
#define NON_REENTRANT_FUNC
#endif // #if !defined(__CHECK_REENTRANCY__)

//--------------------------------------------------------------------------//
//  META General                                                            //
//--------------------------------------------------------------------------//

#define INVALID_HANDLE  -1
#define MAX_BAUDRATE_ITEM_NUM 12

extern unsigned long g_defaultMinTimeout;
extern unsigned long g_defaultDebugTimeout;

// SP META TOOL
#define STATUS_OK_DIRVER          1
#define STATUS_FAIL_DIRVER        0
#define STATUS_OK_DVB             1
#define STATUS_FAIL_DVB           0


// SP META TOOL
#define STATUS_OK_FT              0
#define STATUS_FAIL_FT            1


//-----------------------------------------------------//
//  META General: data structure definition            //
//-----------------------------------------------------//

// The magic value to stop usb enumerate process
#define ENUM_USB_STOP   9876
#define ENUM_ANY_STOP   9876

/**
* SP META Tool needs to use
*/
typedef struct
{
    char    BB_CHIP[64];       // BaseBand chip version
    char    ECO_VER[4];        // ECO version
    char    SW_TIME[64];
    char    DSP_FW[64];        // DSP firmware version
    char    DSP_PATCH[64];     // DSP patch version
    char    SW_VER[64];        // S/W version
    char    HW_VER[64];        // H/W board version
    char    MELODY_VER[64];    // Melody version
    char    BUILD_DISP_ID[64]; //build version
    unsigned char status;
} VerInfo_V2_Cnf;

/**
* SP META Tool needs to query chip information
*/
typedef struct
{
    char    code_func[64];
    char    code_proj[64];
    char    code_date[64];
    char    code_fab[64];
    unsigned char status;
} ChipInfo_Cnf;

typedef struct
{
    unsigned short   sla_config;   /**< the SLA config of target \n 1: enabled\n 0:disabled\n */
    unsigned short   sla_verified; /**< the SLA verification status of target \n 1: verified\n 0:not verified\n */
} SlaStatus_Cnf;

typedef struct
{
    unsigned short      com_port_list[255];
    unsigned short      com_port_num;
    unsigned int        ms_connect_timeout; /**< [META] META enumerate port timeout value */
} META_Enumerate_USB_Req;

typedef struct
{
    int                 com_port;
    META_COMM_BAUDRATE  baudrate[12];       /**< [META] META stage baudrate polling array, it must end with META_BAUD_END. */
    META_FLOWCTRL       flowctrl;           /**< [META] META stage uart flow control type. */
    FBOOT_META_ARG      boot_meta_arg;      /**< [BootROM] please refer to brom.h */
    unsigned int        ms_connect_timeout; /**< [META] META stage sync timeout value (after BootROM negotiation pass) */
} META_Connect_Req;


typedef  struct
{
    bool            enable;
    const wchar_t  *dump_file_path;
} META_COMM_TRACE_PARA_TW;

typedef struct _METACONN_RESULT
{
    int *pHandle;
} METACONN_RESULT;

typedef struct
{
    int                 com_port;
    FBOOT_META_ARG       boot_meta_arg;      /**< [BootROM] please refer to brom.h */
    unsigned int        ms_connect_timeout; /**< [META] META stage sync timeout value (after BootROM negotiation pass) */
} META_ConnectByUSB_Req;

typedef struct
{
    unsigned int        meta_ver_required_by_target;    /**< [META] Target required META_DLL version.  ==> always return 0 */
    FBOOT_RESULT         boot_result;                    /**< [BootROM] boot-up result. */
    FBOOT_STATUS         boot_meta_ret;                  /**< [BROM_DLL] The return code of Boot_META function. */
    META_VER_REQUIRED_BY_TARGET   m_rTargetVer;         /**< [META] Target required META_DLL version. */
} META_ConnectByUSB_Report;

typedef struct
{
    int                 com_port;
    META_COMM_BAUDRATE  baudrate[11];       /**< [META] META stage baudrate polling array, it must end with META_BAUD_END. */
    META_FLOWCTRL       flowctrl;           /**< [META] META stage uart flow control type. */
    unsigned int        ms_connect_timeout; /**< [META] META stage sync timeout value (after BootROM negotiation pass) */
} META_ConnectInMETA_Req;

typedef struct
{
    int                 com_port;
    META_COMM_BAUDRATE  baudrate[11];       /**< [META] META stage baudrate polling array, it must end with META_BAUD_END. */
    META_FLOWCTRL       flowctrl;           /**< [META] META stage uart flow control type. */
    unsigned int        ms_connect_timeout; /**< [META] META stage sync timeout value (after BootROM negotiation pass) */
    bool                escape;             /**< [META] Force to connect target with escaping */
} META_ConnectInMETA_Ex_Req;

typedef struct
{
    META_COMM_BAUDRATE            final_baudrate;                   /**< [META] Detected META stage baudrate. */
    unsigned int                  meta_ver_required_by_target;  /**< [META] Target required META_DLL version.  ==> always return 0 */
    META_VER_REQUIRED_BY_TARGET   m_rTargetVer;         /**< [META] Target required META_DLL version. */
} META_ConnectInMETA_Report;

// sp meta struct
typedef struct
{
    int                 com_port;
    META_COMM_BAUDRATE  baudrate[11];        // [META] META stage baudrate polling array, it must end with META_BAUD_END.
    META_FLOWCTRL          flowctrl;            // [META] META stage uart flow control type.
    unsigned int        ms_connect_timeout; // [META] META stage sync timeout value (after BootROM negotiation pass)
} WM_META_ConnectInMETA_Req;


typedef struct
{
    META_COMM_BAUDRATE  final_baudrate;                    // [META] Detected META stage baudrate.
    unsigned int        meta_ver_required_by_target;    // [META] Target required META_DLL version.
} WM_META_ConnectInMETA_Report;

//-----------------------------------------------------//
//  META General: callback function definition         //
//-----------------------------------------------------//

typedef void (__stdcall *META_GET_VERSION_INFO_CNF)(const VerInfo_Cnf  *cnf, const short token, void *usrData);

// SP META Tool needs to query version and chip information
typedef void (__stdcall *META_GET_VERSION_INFO_V2_CNF)(const VerInfo_V2_Cnf  *cnf_v2, const short token, void *usrData);
typedef void (__stdcall *META_GET_CHIP_INFO_CNF)(const ChipInfo_Cnf  *cnf, const short token, void *usrData);
typedef void (__stdcall *SP_META_SysTrace_CallBack)(const char *sys_trace);

//-----------------------------------------------------//
//  META for CTI                                       //
//-----------------------------------------------------//
typedef enum
{
    CTI_OK = 0,
    CTI_MISSING_HEADER = 1,
    CTI_CORRUPTED_FAME = 2,
    CTI_EXCEED_LEN = 3,
    CTI_END
} CTI_RET_ENUM;
typedef void (__stdcall *META_CTI_CallBack)(CTI_RET_ENUM  ret, const int size, const unsigned char *data, void *param);
/**
  * \ingroup NoDefYet
  */
META_RESULT  __stdcall META_CTI_SendPacketCmd(const unsigned char *pPayLoadBuffer, int nPayloadLength);
/**
  * \ingroup NoDefYet
  */
META_RESULT  __stdcall META_CTI_SendPacketCmd_r(const int meta_handle, const unsigned char *pPayLoadBuffer, int nPayloadLength);
/**
  * \ingroup NoDefYet
  */
META_RESULT  __stdcall META_CTI_SetPacketCallback(META_CTI_CallBack  pCBFunc, void *param);
/**
  * \ingroup NoDefYet
  */
META_RESULT  __stdcall META_CTI_SetPacketCallback_r(const int meta_handle, META_CTI_CallBack  pCBFunc, void *param);

//-----------------------------------------------------//
//  META Debug: exported debug function definition     //
//-----------------------------------------------------//
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOn(void);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOn_With_FilePath(const char *filepath);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOn_With_FilePathW(const wchar_t *filepath);
/**
 * \ingroup General
 * \details Turn on the META DLL debug log in c:\META_DLL_HANDLE%d_COM%d.log.
 * \details For example, the meta_handle is 0 and COM port number is 10. Then the log file will be c:\META_DLL_HANDLE0_COM10.log
 * \param [in] meta_handle context handle to specific DUT
 */
META_RESULT  __stdcall META_DebugOn_ex(const int meta_handle);
/**
 * \ingroup General
 * \details Turn on META DLL debug log in c:\META_DLL_HANDLE%d_COM%d.log
 * for example the meta_handle is 0 and COM port number is 10 then the log file will be c:\META_DLL_HANDLE0_COM10.log
 * \param [in] meta_handle context handle to specific DUT
 * \param [out] path the buffer to store the log location for upper layer.
 * \note there is no boundary check for this function. The underlying buffer of [path] is 260 bytes.
 */
META_RESULT  __stdcall META_DebugOn_ex2(const int meta_handle, char *path);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOn_ex2W(const int meta_handle, wchar_t *path);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOn_With_Handle_FilePath(const int meta_handle, const char *filename);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOn_With_Handle_FilePathW(const int meta_handle, const wchar_t *filename);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOn_With_Handle_FilePath_Cumulative(const int meta_handle, const char *filename);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOn_With_Handle_FilePath_CumulativeW(const int meta_handle, const wchar_t *filename);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOff(void);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugOff_With_Handle(const int meta_handle);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugClear(void);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_DebugClear_With_Handle(const int meta_handle);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_Print(const int meta_handle, const char *sourceName, const char *stringLog);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_SetIpComPortMap(int comPort, const char *ipAddress, int ipPort);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_ClearIpComPortMap(void);
// SP META Tool for debug
META_RESULT  __stdcall SP_META_DebugOn(void);
META_RESULT  __stdcall SP_META_DebugOn_ex(const int meta_handle);
META_RESULT  __stdcall SP_META_DebugOff(void);
META_RESULT  __stdcall SP_META_DebugClear(void);
META_RESULT  __stdcall SP_META_DebugOnThePath(const char *path);
META_RESULT  __stdcall SP_META_DebugOnThePathW(const wchar_t *path);
META_RESULT  __stdcall SP_META_DebugOnThePath_ex(const int meta_handle, const char *path);
META_RESULT  __stdcall SP_META_DebugOffThePath(void);


//-----------------------------------------------------//
//  META UnitTest                                      //
//-----------------------------------------------------//

typedef struct
{
    unsigned int    m_TestCaseID;
    const char     *m_pDescription;
} META_UT_TestCaseID_T;


typedef void (__stdcall *META_UnitTest_Print_CallBack)(const char *str, void *arg);
typedef struct
{
    META_UnitTest_Print_CallBack   m_Function;
    void     *m_pArg;
} META_UT_Print_CallBack_T;
/**
  * \ingroup NoDefYet
  */
void __stdcall META_QueryTestCase(META_UT_TestCaseID_T  **ppTestCase, unsigned int  *pTestCaseCount);
/**
  * \ingroup NoDefYet
  */
bool __stdcall META_UnitTest(const unsigned int  *p_TestCaseID_Array, unsigned int  TestCaseCount, META_UT_Print_CallBack_T PrintCallBack);

//-----------------------------------------------------//
//  META General: exported function definition         //
//-----------------------------------------------------//

#define     FT_MT_UNKNOWN  0
#define     FT_MT6305  1
#define     FT_MT6318  2
#define     FT_MT6326  3

typedef struct
{
    unsigned char   id;
} PMIC_ID;
typedef struct
{
    unsigned int    pcl;
} RF_GetITC_PCL;
// General
/**
  * \ingroup General
  */
void  __stdcall META_GetDLLVer(unsigned int *major_ver, unsigned int *minor_ver, unsigned int *build_num, unsigned int *patch_num);
/**
  * \ingroup General
  */
void  __stdcall META_GetDLLInfo(const char **pp_version, const char **pp_release_type, const char **pp_build_date, const char **pp_load_path);
/**
  * \ingroup General
  */
void  __stdcall META_GetDLLInfoW(const char **pp_version, const char **pp_release_type, const char **pp_build_date, const wchar_t **pp_load_path);
/**
  * \ingroup General
  */
void  __stdcall META_GetDLLInfo_r(const int meta_handle, const char **pp_version, const char **pp_release_type, const char **pp_build_date, const wchar_t **pp_load_path);
/**
  * \ingroup General
  * \sa non-reentrant version of META_Cancel_r
  */
void  __stdcall META_Cancel(const short token);
/**
  * \ingroup General
  */
void  __stdcall META_Cancel_r(const int meta_handle, const short token);
/**
  * \ingroup General
  */
void  __stdcall META_ForceCancelAllBlockingCall(void);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryIfTargetSupportISP(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryIfTargetSupportISP_r(const int meta_handle, unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryIfTargetSupportAcoustic16level_r
  */
META_RESULT  __stdcall META_QueryIfTargetSupportAcoustic16level(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryIfTargetSupportAcoustic16level_r(const int meta_handle, unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryIfTargetSupportAudioParam45Tap_r
  */
META_RESULT  __stdcall META_QueryIfTargetSupportAudioParam45Tap(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryIfTargetSupportAudioParam45Tap_r(const int meta_handle, unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryIfTargetIsLowCostSingleBankFlash_r
  */
META_RESULT  __stdcall META_QueryIfTargetIsLowCostSingleBankFlash(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryIfTargetIsLowCostSingleBankFlash_r(const int meta_handle, unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryPMICID_r
  */
META_RESULT  __stdcall META_QueryPMICID(unsigned int ms_timeout, PMIC_ID  *cnf);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryPMICID_r(const int meta_handle, unsigned int ms_timeout, PMIC_ID  *cnf);
/**
  * \ingroup NoDefYet
  */
META_RESULT  __stdcall META_BTPowerOn(unsigned int ms_timeout);
/**
  * \ingroup NoDefYet
  */
META_RESULT  __stdcall META_BTPowerOn_r(const int meta_handle, unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryIfTargetSupportWifiALC_r
  */
META_RESULT  __stdcall META_QueryIfTargetSupportWifiALC(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryIfTargetSupportWifiALC_r(const int meta_handle, unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryITC_PCL_r
  */
META_RESULT  __stdcall META_QueryITC_PCL(unsigned int ms_timeout, RF_GetITC_PCL  *cnf);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryITC_PCL_r(const int meta_handle, unsigned int ms_timeout, RF_GetITC_PCL  *cnf);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryIfTargetSupportDRC_r
  */
META_RESULT  __stdcall META_QueryIfTargetSupportDRC(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryIfTargetSupportDRC_r(const int meta_handle, unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryIfBTPowerOn_r
  */
META_RESULT  __stdcall META_QueryIfBTPowerOn(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryIfBTPowerOn_r(const int meta_handle, unsigned int ms_timeout);

// SP META Tool API start
void  __stdcall SP_META_GetDLLVer(unsigned int *major_ver, unsigned int *minor_ver, unsigned int *build_num, unsigned int *patch_num);
void  __stdcall SP_META_GetDLLInfo(const char **pp_version, const char **pp_release_type, const char **pp_build_date, const char **pp_load_path);
void  __stdcall SP_META_Cancel(const short token);
void  __stdcall SP_META_Cancel_r(const int meta_handle, const short token);
void  __stdcall SP_META_CancelAllBlockingCall(void);
void  __stdcall SP_META_CancelAllBlockingCall_r(const int meta_handle);

META_RESULT  __stdcall SP_META_QueryIfFunctionSupportedByTarget(unsigned int ms_timeout, const char *query_func_name);
META_RESULT  __stdcall SP_META_QueryIfFunctionSupportedByTarget_r(const int meta_handle, unsigned int ms_timeout, const char *query_func_name);


//META_RESULT  __stdcall SP_META_QuerySpeakerCalibrationSupport(unsigned int ms_timeout);
//META_RESULT  __stdcall SP_META_QuerySpeakerCalibrationSupport_r(const int meta_handle, unsigned int ms_timeout);

META_RESULT  __stdcall SP_META_QueryIfTargetIsLowCostSingleBankFlash(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfTargetIsLowCostSingleBankFlash_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryPMICID(unsigned int  ms_timeout, PMIC_ID  *cnf);
META_RESULT  __stdcall SP_META_QueryPMICID_r(const int meta_handle, unsigned int  ms_timeout, PMIC_ID  *cnf);
META_RESULT  __stdcall SP_META_QueryITC_PCL(unsigned int  ms_timeout, RF_GetITC_PCL  *cnf);
META_RESULT  __stdcall SP_META_QueryITC_PCL_r(const int meta_handle, unsigned int  ms_timeout, RF_GetITC_PCL  *cnf);
META_RESULT  __stdcall SP_META_QueryIfTargetSupportDRC(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfTargetSupportDRC_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfBTPowerOn(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfBTPowerOn_r(const int meta_handle, unsigned int ms_timeout);
// SP META Tool API end

//-----------------------------------------------------//
//  UTILITY--ENABLE WATCHDOG                           //
//-----------------------------------------------------//
#define GPIO_DEV_LED_MAINLCD 0
//#define GPIO_DEV_LED_SUBLCD 1

typedef struct
{
    unsigned int    ms_timeout_interval;
} FtWatchDog;

typedef struct
{
    unsigned char       led_light_level;
} FtLEDLevel;

typedef struct
{
    unsigned char       lcd_type;
    unsigned char       lcd_light_level;
} FtLCDLevel;

typedef struct
{
    unsigned char       onoff;
} FtVibratorOnOff;

typedef struct
{
    unsigned char       m_rtc_sec;    /**< seconds after the minute   - [0,59]  */
    unsigned char       m_rtc_min;    /**< minutes after the hour     - [0,59]  */
    unsigned char       m_rtc_hour;   /**< hours after the midnight   - [0,23]  */
    unsigned char       m_rtc_day;    /**< day of the month           - [1,31]  */
    unsigned char       m_rtc_mon;    /**< months                     - [1,12] */
    unsigned char       m_rtc_wday;   /**< days in a week             - [1,7] */
    unsigned char       m_rtc_year;
} T_Rtc;

typedef enum
{
    DATA_LIBRARY_MODE_OPENDB = 0,
    DATA_LIBRARY_MODE_EDB = 1
} DATA_LIBRARY_MODE;
/**
  * \ingroup General
  * \sa non-reentrant version of META_EnableWatchDogTimer_r
  */
META_RESULT  __stdcall META_EnableWatchDogTimer(unsigned int ms_timeout, FtWatchDog *req);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_EnableWatchDogTimer_r(const int meta_handle, unsigned int ms_timeout, FtWatchDog *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_SetLEDLightLevel_r
  */
META_RESULT  __stdcall META_SetLEDLightLevel(unsigned int ms_timeout, FtLEDLevel *req);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_SetLEDLightLevel_r(const int meta_handle, unsigned int ms_timeout, FtLEDLevel *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_SetVibratorOnOff_r
  */
META_RESULT  __stdcall META_SetVibratorOnOff(unsigned int ms_timeout, FtVibratorOnOff *req);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_SetVibratorOnOff_r(const int meta_handle, unsigned int ms_timeout, FtVibratorOnOff *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_QueryLocalTime_r
  */
META_RESULT  __stdcall META_QueryLocalTime(unsigned int ms_timeout, T_Rtc  *cnf);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_QueryLocalTime_r(const int meta_handle, unsigned int ms_timeout, T_Rtc  *cnf);
/**
  * \ingroup General
  * \sa non-reentrant version of META_SetMainSubLCDLightLevel_r
  */
META_RESULT  __stdcall META_SetMainSubLCDLightLevel(unsigned int ms_timeout, FtLCDLevel *req);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_SetMainSubLCDLightLevel_r(const int meta_handle, unsigned int ms_timeout, FtLCDLevel *req);


// timer-related APIs
/**
  * \ingroup General
  * \sa non-reentrant version of META_StartTimer_r
  */
META_RESULT  __stdcall META_StartTimer(void);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_StartTimer_r(const int meta_handle);
/**
  * \ingroup General
  * \sa non-reentrant version of META_StopTimer_r
  */
META_RESULT  __stdcall META_StopTimer(void);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_StopTimer_r(const int meta_handle);
/**
  * \ingroup General
  * \sa non-reentrant version of META_GetProcessTime_r
  */
META_RESULT __stdcall META_GetProcessTime(unsigned int  *pProcessTime, unsigned short *pNumAPIs);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_GetProcessTime_r(const int meta_handle, unsigned int *pProcessTime, unsigned short *pNumAPIs);
/**
  * \ingroup InitConn
  */
const char *__stdcall META_BaudrateEnumToName(META_COMM_BAUDRATE  baudrate);

// Initialization
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_GetAvailableHandle(int *p_meta_handle);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_GetAvailableHandle_Ex(int *p_meta_handle, DATA_LIBRARY_MODE mode);
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_Init_r
  */
META_RESULT  __stdcall META_Init(const META_Error_CallBack  cb);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_Init_r(const int meta_handle, const META_Error_CallBack  cb);
/**
  * \ingroup General
  * \sa non-reentrant version of META_EnableLocalFrameCompression_r
  */
META_RESULT  __stdcall META_EnableLocalFrameCompression(bool enabled);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_EnableLocalFrameCompression_r(const int meta_handle, bool enabled);

typedef enum
{
    md_type_invalid = 0,
    modem_2g = 1,
    modem_3g = 2,
    modem_wg = 3,
    modem_tg = 4,
    modem_lwg = 5,
    modem_ltg = 6,
    modem_ltng = 7,
    modem_ultg = 8,
    modem_ulwg = 9,
    modem_ulwtg = 10,
    modem_ulwcg = 11,
    modem_ulwctg = 12,
    modem_ulttg = 13,
    modem_ulfwg = 14,
    modem_ulfwcg = 15,
    num_modem_type  //number of md type need to -1, bescause "md_type_invalid = 0"
} modem_type_t;
/**
  * \ingroup InitConn
  */
const char *__stdcall META_GetModemTypeString(modem_type_t mdType);
/**
 * \ingroup InitConn
 * \sa non-reentrant version of META_Init_Ex_r
 */
META_RESULT  __stdcall META_Init_Ex(const META_Error_CallBack err_cb,
                                    const META_MD_Query_CallBack md_query_cb,
                                    void *md_query_arg,
                                    const META_MD_Switch_CallBack md_switch_cb,
                                    void *md_switch_arg
                                   );
/**
 * \ingroup InitConn
 * \details META_Init extended version for multiple-talk project
 * \param meta_handle the operating session ID (meta_handle)
 * \param err_cb the error handler for META DLL
 * \param md_query_cb the switching implementation of upper layer (OPTIONAL)
 *        in different product segment, the multiple-talk product could be all-in-one chip or
 *        external MODEM solution
 *        external MODEM solution needs extra switching procedure
 *        all-in-one solution needs no extra switching procedure
 * \param md_query_arg the argument to be passed to md_query_cb (OPTIONAL)
 * \param md_switch_cb the switching implementation of upper layer (OPTIONAL)
 * \param md_switch_arg the argument to be passed to md_switch_arg (OPTIONAL)
 * \return On success: META_SUCCESS
 *         On fail: META_FAILED or META_INVALID_ARGUMENTS
 */
META_RESULT  __stdcall META_Init_Ex_r(const int meta_handle,
                                      const META_Error_CallBack err_cb,
                                      const META_MD_Query_CallBack md_query_cb,
                                      void *md_query_arg,
                                      const META_MD_Switch_CallBack md_switch_cb,
                                      void *md_switch_arg
                                     );
/**
 * \ingroup InitConn
 * \sa non-reentrant version of META_SwitchCurrentModem_r
 */
META_RESULT  __stdcall META_SwitchCurrentModem(const unsigned int ms_timeout, const unsigned int md_index);
/**
 * \ingroup InitConn
 * \details switch the current operating MODEM to specified md_index
 * \param meta_handle the operating session ID (meta_handle)
 * \param ms_timeout time out (ms)
 * \param md_index the specified md_index to be switched to
 * \retval META_SUCCESS Successful
 * \retval META_MAUI_DB_INCONSISTENT if the DB does not match with the switched MODEM
 * \retval META_FAILED failed to switch to specifed md_index
 * \retval META_FUNC_NOT_IMPLEMENT_YET for single-talk project
 * \retval META_INVALID_ARGUMENTS for not supported md_index
 *         for example, md_index 0 and 1 are valid on dual-talk projects
 */
META_RESULT  __stdcall META_SwitchCurrentModem_r(const int meta_handle, const unsigned int ms_timeout, const unsigned int md_index);
/**
 * \ingroup InitConn
 * \sa non-reentrant version of META_QueryCurrentModem_r
 */
META_RESULT  __stdcall META_QueryCurrentModem(unsigned int *md_index);
/**
 * \ingroup InitConn
 * \brief Query the current operating MODEM of the specified meta_handle
 * \param meta_handle the operating session ID (meta_handle)
 * \param [out] md_index the query result
 * \return On success: META_SUCCESS
 */
META_RESULT  __stdcall META_QueryCurrentModem_r(const int meta_handle, unsigned int *md_index);
/**
 * \ingroup InitConn
 * \sa non-reentrant version of META_SwitchCurrentModem_r
 *        this API switch the operating MODEM of meta_handle 0
 */
META_RESULT  __stdcall META_SwitchCurrentModemEx(const unsigned int ms_timeout, const unsigned int md_index, const unsigned int protocol, const unsigned int channel_type, const META_MODE_TRACE_PARA_T *trace_para, const META_COMM_TRACE_PARA_T *commTrace_para);
/**
 * \ingroup InitConn
 * \details switch the current operating MODEM to specified md_index and protocol and channel type
 * \param meta_handle the operating session ID (meta_handle)
 * \param ms_timeout time out (ms)
 * \param md_index the specified md_index to be switched to
 * \param protocol the protocol type of the specified meta handle
 * \param channel_type the channel type of the specified meta handle
 * \param trace_para the META mode trace parameter of the specified meta handle
 * \retval META_SUCCESS Successful
 * \retval META_MAUI_DB_INCONSISTENT if the DB does not match with the switched MODEM
 * \retval META_FAILED failed to switch to specifed md_index
 * \retval META_FUNC_NOT_IMPLEMENT_YET for single-talk project
 * \retval META_INVALID_ARGUMENTS for not supported md_index
 *         for example, md_index 0 and 1 are valid on dual-talk projects
 */
META_RESULT  __stdcall META_SwitchCurrentModemEx_r(const int meta_handle, const unsigned int ms_timeout, const unsigned int md_index, const unsigned int protocol, const unsigned int channel_type, const META_MODE_TRACE_PARA_T *trace_para, const META_COMM_TRACE_PARA_T *commTrace_para);
/**
 * \ingroup InitConn
 * \sa non-reentrant version of META_QueryCurrentModem_r
 */
META_RESULT  __stdcall META_QueryCurrentModemEx(unsigned int *md_index, unsigned int *protocol, unsigned int *channel_type);
/**
 * \ingroup InitConn
 * \details Query the current operating MODEM of the specified meta_handle
 * \param meta_handle the operating session ID (meta_handle)
 * \param [out] md_index the query result
 * \param [out] protocol the protocol type used for specified meta handle
 * \param [out] channel_type the channel type used for specified meta handle
 * \return On success: META_SUCCESS
 */
META_RESULT  __stdcall META_QueryCurrentModemEx_r(const int meta_handle, unsigned int *md_index, unsigned int *protocol, unsigned int *channel_type);
/**
 * \ingroup InitConn
 * \sa non-reentrant version of META_SetInfo4SwitchModemType_r
 */
META_RESULT  __stdcall META_SetInfo4SwitchModemType(const unsigned int ms_timeout, const unsigned int md_index, const unsigned int mdtype_index);
/**
 * \ingroup InitConn
 * \details Set the current operating MODEM type of the specified meta_handle
 * \param meta_handle the operating session ID (meta_handle)
 * \param ms_timeout time out (ms)
 * \param md_index index of MODEM handle
 * \param mdtype_index index of MODEM software type handle
 * \return On success: META_SUCCESS
 */
META_RESULT  __stdcall META_SetInfo4SwitchModemType_r(const int meta_handle, const unsigned int ms_timeout, const unsigned int md_index, const unsigned int mdtype_index);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_GetInfo4SwitchModemType_r(const int meta_handle, const unsigned int ms_timeout, unsigned int *md_index, unsigned int *mdtype_index);
// connect with target
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_ConnectWithTarget_r
  */
META_RESULT  __stdcall META_ConnectWithTarget(const META_Connect_Req  *req, int *p_bootstop, META_Connect_Report  *p_report);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectWithTarget_r(const int meta_handle, const META_Connect_Req  *req, int *p_bootstop, META_Connect_Report  *p_report);
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_ConnectWithTargetEx_r
  */
META_RESULT  __stdcall META_ConnectWithTargetEx(const META_Connect_Ex_Req  *req, int *p_bootstop, META_Connect_Report  *p_report);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectWithTargetEx_r(const int meta_handle, const META_Connect_Ex_Req  *req, int *p_bootstop, META_Connect_Report  *p_report);
// dsiconnect and shutdown target
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_DisconnectWithTarget_r
  */
META_RESULT  __stdcall META_DisconnectWithTarget(void);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_DisconnectWithTarget_r(const int meta_handle);

// connect with target when target already in meta mode
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_ConnectInMetaMode_r
  */
META_RESULT  __stdcall META_ConnectInMetaMode(const META_ConnectInMETA_Req  *req, int *p_bootstop, META_ConnectInMETA_Report  *p_report);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectInMetaMode_r(const int meta_handle, const META_ConnectInMETA_Req *req, int *p_bootstop, META_ConnectInMETA_Report *p_report);
// connect with target when target already in meta mode for SP connection via UART with escaping
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_ConnectInMetaMode_Ex_r
  */
META_RESULT  __stdcall META_ConnectInMetaMode_Ex(const META_ConnectInMETA_Ex_Req *req, int *p_bootstop, META_ConnectInMETA_Report *p_report);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectInMetaMode_Ex_r(const int meta_handle, const META_ConnectInMETA_Ex_Req *req, int *p_bootstop, META_ConnectInMETA_Report *p_report);
// dsiconnect without shutdown target
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_DisconnectInMetaMode_r
  */
META_RESULT  __stdcall META_DisconnectInMetaMode(void);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_DisconnectInMetaMode_r(const int meta_handle);

// USB-related connect
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_ConnectInMetaModeByUSB_r
  */
META_RESULT  __stdcall META_ConnectInMetaModeByUSB(const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectInMetaModeByUSB_r(const int meta_handle, const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report);

/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_ConnectWithTargetByUSB_r
  */
META_RESULT  __stdcall META_ConnectWithTargetByUSB(const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectWithTargetByUSB_r(const int meta_handle, const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report);

/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_ConnectWithTargetByUSBEx_r
  */
META_RESULT  __stdcall META_ConnectWithTargetByUSBEx(const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report, bool close_com_port);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectWithTargetByUSBEx_r(const int meta_handle, const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report, bool close_com_port);
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_QueryConnectionInfo_r
  */
META_RESULT  __stdcall META_QueryConnectionInfo(unsigned int *protocol, unsigned int *channel_type);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_QueryConnectionInfo_r(const int meta_handle, unsigned int *protocol, unsigned int *channel_type);

/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_GetDynamicUSBComPort_r
  */
META_RESULT  __stdcall META_GetDynamicUSBComPort(unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_GetDynamicUSBComPort_r(const int meta_handle, unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop);
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_GetDynamicUSBComPortWithPrefix_r
  */
META_RESULT  __stdcall META_GetDynamicUSBComPortWithPrefix(unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop, const char *prefix);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_GetDynamicUSBComPortWithPrefix_r(const int meta_handle, unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop, const char *prefix);
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_GetDynamicUSBComPortEx_r
  */
META_RESULT  __stdcall META_GetDynamicUSBComPortEx(unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop, char *info, int length);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_GetDynamicUSBComPortEx_r(const int meta_handle, unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop, char *info, int length);
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_GetDynamicUSBComPortExWithFilter_r
  */
META_RESULT  __stdcall META_GetDynamicUSBComPortExWithFilter(unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop, char *info, int length, char *valid_usb_info);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_GetDynamicUSBComPortExWithFilter_r(const int meta_handle, unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop, char *info, int length, char *valid_usb_info);

/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectCOMChannelWithMultiTarget_r(const int meta_handle, const META_Connect_Ex_Req *req);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_DisconnectCOMChannelWithMultiTarget_r(const int meta_handle);
/**
 * \ingroup General
 * \sa non-reentrant version of META_GetTargetVerInfo_r
 * \details Get target S/W, H/W and Melody version with fixed timeout value in a asynchronous way
 */
META_RESULT  __stdcall META_GetTargetVerInfo(const META_GET_VERSION_INFO_CNF  cb, short *token, void *usrData);
/**
 * \ingroup General
 * \details Get the target S/W, H/W and Melody version with fixed timeout value in asynchronous way
 * \param[in] meta_handle context handle to specific DUT
 * \param[in] cb callback function for the get target version result
 * \param[out] token the given token value of the transaction
 * \param[out] usrData the parameter for the callback function
 *
 * \retval META_SUCCESS The operation completed successfully.
 * \retval META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
 * \retval META_FAILED The requested operation was unsuccessful.
 */
META_RESULT  __stdcall META_GetTargetVerInfo_r(const int meta_handle, const META_GET_VERSION_INFO_CNF  cb, short *token, void *usrData);
/**
 * \ingroup General
 * \sa non-reentrant version of META_GetTargetVerInfo2_r
 */
META_RESULT  __stdcall META_GetTargetVerInfo2(const int ms_timeout, const META_GET_VERSION_INFO_CNF cb, short *token, void *usrData);
/**
 * \ingroup General
 * \brief Get target S/W, H/W and Melody version with user defined timeout value in asynchronous way
 * \param meta_handle meta handle
 * \param ms_timeout timeout value in ms
 * \param cb callback function for the get target version result
 * \param[out] token the given token value of the transaction
 * \param usrData the parameter for the callback function
 */
META_RESULT  __stdcall META_GetTargetVerInfo2_r(const int meta_handle, const int ms_timeout, const META_GET_VERSION_INFO_CNF cb, short *token, void *usrData);
/**
 * \ingroup General
 * \sa non-reentrant version of META_GetTargetVerInfoEx_r
 */
META_RESULT  __stdcall META_GetTargetVerInfoEx(VerInfo_Cnf *cnf);
/**
 * \ingroup General
 * \details Get target S/W, H/W and Melody version with fixed timeout value in synchronous way
 * \param meta_handle meta handle
 * \param cnf the result of get target version
 */
META_RESULT  __stdcall META_GetTargetVerInfoEx_r(const int meta_handle, VerInfo_Cnf *cnf);

/**
 * \ingroup General
 */

/**
* \ingroup General
* \details For getting target SLA status
* \param [in] meta_handle context handle to specific DUT
* \param [in] ms_timeout API transaction timeout value in milliseconds
* \param [in] cnf SlaStatus_Cnf
*
* \retval META_SUCCESS The operation completed successfully.
* \retval META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
* \retval META_FAILED The requested operation was unsuccessful.
*/
META_RESULT  __stdcall META_GetSlaStatus_r(const int meta_handle, const unsigned int  ms_timeout, SlaStatus_Cnf *cnf);

/**
 * \ingroup General
* \details For triggering SLA verification flow
* \param [in] meta_handle context handle to specific DUT
* \param [in] ms_timeout API transaction timeout value in milliseconds
*
* \retval META_SUCCESS The operation completed successfully.
* \retval META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
* \retval META_FAILED The requested operation was unsuccessful.
* \retval META_SLA_VERIFICATION_FAILED SLA verification was unsuccessful.
 */
META_RESULT  __stdcall META_VerifySla_r(const int meta_handle, const unsigned int  ms_timeout);

// Shutdown target
/**
  * \ingroup InitConn
  * \sa non-reentrant version of META_ShutDownTarget_r
  */
META_RESULT  __stdcall META_ShutDownTarget(void);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ShutDownTarget_r(const int meta_handle);
// Get target send bytes
/**
  * \ingroup General
  * \sa non-reentrant version of META_GetReadBytes_r
  */
META_RESULT  __stdcall META_GetReadBytes(unsigned long *read_bytes);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_GetReadBytes_r(const int meta_handle, unsigned long *read_bytes);
/**
  * \ingroup General
  * \sa non-reentrant version of META_GetReadBytesEx_r
  */
META_RESULT  __stdcall META_GetReadBytesEx(unsigned long long *read_bytes);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_GetReadBytesEx_r(const int meta_handle, unsigned long long *read_bytes);

// ***** Expired Functions -- BEGIN ***** //
// these functions are expired, we encourage you to use META_ConnectWithTarget and META_DisconnectWithTarget
/**
 * \ingroup NoDefYet
 * \sa non-reentrant version of META_COMM_Set_Baudrate_r
 * \deprecated This API is deprecated.
 */
META_RESULT  __stdcall META_COMM_Set_Baudrate(const META_COMM_BAUDRATE  baudrate);
/**
 * \ingroup NoDefYet
 * \details set baud rate for current meta handle
 * \deprecated This API is deprecated.
 * \param meta_handle meta handle
 * \param baudrate baud rate
 */
META_RESULT  __stdcall META_COMM_Set_Baudrate_r(const int meta_handle, const META_COMM_BAUDRATE  baudrate);
/**
 * \ingroup NoDefYet
 * \sa non-reentrant version of META_COMM_Start_r
  *\sa non-reentrant version of META_ConnectWithTarget_r
 * \deprecated This API is deprecated.
 */
META_RESULT  __stdcall META_COMM_Start(const int comm_port, const META_FLOWCTRL  flowctrl);
/**
 * \ingroup NoDefYet
 * \details start the underlaying connection handle
 * \deprecated This API is deprecated.
 * \param meta_handle meta handle
 * \param comm_port the number of com port
 * \param flowctrl flow control mode
 * \sa non-reentrant version of META_ConnectWithTarget_r
 */
META_RESULT  __stdcall META_COMM_Start_r(const int meta_handle, const int comm_port, const META_FLOWCTRL  flowctrl);

/**
  * \ingroup NoDefYet
  * \details create a relay channel to establish communication between DUT and external application
  * \param meta_handle target context
  * \param channelName unique channel name
  */
META_RESULT  __stdcall META_COMM_CreateRelayChannel_r(const int meta_handle, const char *channelName);

/**
  * \ingroup NoDefYet
  * \details close a created relay channel
  * \param meta_handle target context
  * \param channelName created channel name
  */
META_RESULT  __stdcall META_COMM_CloseRelayChannel_r(const int meta_handle, const char *channelName);

/**
  * \ingroup NoDefYet
  */
META_RESULT  __stdcall META_GetTargetRequiredMetaVer(unsigned int *p_meta_ver_required_by_target);
/**
  * \ingroup NoDefYet
  */
META_RESULT  __stdcall META_GetTargetRequiredMetaVer_r(const int meta_handle, unsigned int *p_meta_ver_required_by_target);
// ***** Expired Functions -- END ***** //

/**
 * \ingroup WCDMAStruct
 * \brief
 * Using cost down PA, is needed to add compensation for dealing with transient state unstable situation
 * when switching mode, e.g., Low mode to High mode.
 */
typedef struct
{
    short pa_drift_comp_w_table[6][2];
    short pa_drift_comp_h_table[6][4];
} U_sPADRIFTSETTING;
typedef struct
{
    U_sPADRIFTSETTING txPaDriftCompData;
} ul1Cal_txPaDriftCompData_T;

typedef struct
{
    short   vga_comp_by_temperature[8][2];  ///<[0]:slope in dB (unit: 1/32 dB), [1]:offset in txdac
} U_sRACHCOMP;
typedef struct
{
    U_sRACHCOMP power_dac[3];///<0:PA high mode, 1:PA mid mode, 2:PA low mode (use 0&1 if only 2 mode)
} U_sPARACHTMCOMPDATA;
typedef struct
{
    U_sPARACHTMCOMPDATA txPrachTmCompData;
} ul1cal_txPrachTmCompData_T;
typedef struct
{
    unsigned short  dl_freq;
    short   psc;    /**< 0~511. */
    unsigned char   ssc;    /**< 0~15. */
    short   ovsf;   /**< 0~sf-1. */
    unsigned short  afc_dac;
    bool    hwAGC;
    unsigned char   mode;       /**< 0: mode0, 1: mode1. */
    short   gain;       /**< mode0. */
    unsigned char   LNAmode;     /**< mode1. 0: LNA high, 1: LNA mid, 2: LNA low. */
    unsigned short  pga;        /**< mode1. */
} URfTestCmdRxDPCh;

typedef struct
{
    unsigned char   num_freq;
    unsigned short  dl_freq[ MAX_FREQ_LIST ];
    unsigned char   temperature;
    bool    hwAGC;
    unsigned char   mode;       /**< 0: mode0, 1: mode1. */
    short   gain;       /**< mode0. */
    unsigned char   LNAmode;    /**< mode1. 0: LNA high, 1: LNA mid, 2: LNA low. */
    unsigned short  pga;        /**< mode1. */
} URfTestCmdRSSI;
typedef struct
{
    unsigned char   num_freq;
    unsigned short  dl_freq[ MAX_FREQ_LIST ];
    unsigned char   temperature;
    bool    hwAGC;
    unsigned char   mode;       /**< 0: mode0, 1: mode1. */
    short   gain;       /**< mode0. */
    unsigned char   LNAmode;    /**< mode1. 0: LNA high, 1: LNA mid, 2: LNA low. */
    unsigned short  pga;        /**< mode1. */
    unsigned char   lpm_mode;   /* 0: normal LNA gain mode, 1: low poer LNA gain mode*/
} URfTestCmdLPMRSSI;
typedef struct
{
    unsigned char   num_freq;
    unsigned short  dl_freq[ MAX_FREQ_LIST ];
    unsigned char   temperature;
    bool    hwAGC;
    unsigned char   mode;       /**< 0: mode0, 1: mode1. */
    short   gain;       /**< mode0. */
    unsigned char   LNAmode;    /**< mode1. 0: LNA high, 1: LNA mid, 2: LNA low. */
    unsigned short  pga;        /**< mode1. */
} URfTestCmdRxGainSweep;
typedef struct
{
    unsigned char   num_freq;
    unsigned short  dl_freq[ MAX_FREQ_LIST ];
    unsigned char   temperature;
    bool    hwAGC;
    unsigned char   mode;       /**< 0: mode0, 1: mode1. */
    unsigned char   lpm_mode;   /* 0: normal LNA gain mode, 1: low poer LNA gain mode*/
    short           rx_gain;
    unsigned char   rx_LNAmode;
    unsigned short  rx_pga;
    short           rxd_gain;
    unsigned char   rxd_LNAmode;
    unsigned short  rxd_pga;
    unsigned char   antenna_path;
    bool is_cal;
} URfTestCmdELNARSSI;
typedef struct
{
    bool            pscan_before_cell_search;   /**< True if UL1TST needs power scan before cell search/RSCP. */
    unsigned short  dl_freq;    /**< Specific dl_freq to do cell search. Valid if pscan_before_cell_search=F. */
    unsigned char   sample_num_per_cell;
    bool            read_sfn;   /**< True if we need to do SFN measurement for the found cell. */
    bool            hwAGC;
    unsigned char   mode;       /**< 0: mode0, 1: mode1. */
    short           gain;       /**< mode0. */
    unsigned char   LNAmode;    /**< mode1. 0: LNA high, 1: LNA mid, 2: LNA low. */
    unsigned short  pga;        /**< mode1. */
} URfTestCmdRSCP;
typedef struct
{
    char            m_cRfBand;    ///< only 0 ~ 5
    unsigned short  m_u2Idx;
    unsigned char   m_ucPaMode;
    unsigned char    m_ucVm1;
    unsigned char    m_ucVm2;
    unsigned short   m_u2DC2DC_Dac;
    unsigned short   m_u2Vbias_Dac;
    unsigned short   m_u2ApcDac;
} UL1D_RF_TX_PA_APC_REQ_T;

typedef struct
{
    unsigned char  pseudo_hscch[5];
    unsigned char  pseudo_hdsch[5];
    unsigned short beta_hs_p[15];
    unsigned short beta_hs_q[15];
} UL1D_RF_HWTPC_FRAME_INFO_R5R6_HSDPA;

typedef struct
{
    unsigned char  edch_enable[5];
    unsigned char  is_new_tx[5];
    unsigned char  etfci[5];
    unsigned char  beta_ed_num[5];
    unsigned short  beta_ed0_sf[5];
    unsigned short  beta_ed1_sf[5];
    unsigned short  beta_ed2_sf[5];
    unsigned short  beta_ed3_sf[5];
    unsigned short  beta_ec[5];
    unsigned short  beta_ed_x_beta_c_0[5];
    unsigned short  beta_ed_x_beta_c_1[5];
    unsigned short  beta_ed_x_beta_c_2[5];
    unsigned short  beta_ed_x_beta_c_3[5];
    unsigned char  delta_harq[5];
} UL1D_RF_HWTPC_FRAME_INFO_R5R6_HSUPA;

typedef struct
{
    unsigned int   normcon;
    short          net_maxpow;
    short          net_minpow;
    UL1D_RF_HWTPC_FRAME_INFO_R5R6_HSDPA frame_info_r5r6_hsdpa;
    UL1D_RF_HWTPC_FRAME_INFO_R5R6_HSUPA frame_info_r5r6_hsupa;
} UL1D_RF_HWTPC_FRAME_INFO_R5R6;

typedef struct
{
    unsigned char tpc_step;
    unsigned char itp;
    unsigned char rpp;
    unsigned char fmt_idx;
    unsigned char dl_frame_type;
    unsigned short slot_mask;
    char   tpc_cmd[15];
    unsigned char  beta_c;
    unsigned char  beta_d;
    UL1D_RF_HWTPC_FRAME_INFO_R5R6 r5r6_parameters;
} UL1D_RF_HWTPC_FRAME_INFO;

typedef struct
{
    unsigned short  h_dpch_offset;
    unsigned char   h_cqi_cycle;
    unsigned char   h_cqi_rep_factor;
    unsigned char   h_delta_cqi;
    unsigned char   h_delta_ack;
    unsigned char   h_delta_nack;
    unsigned char   h_acknack_repe_factor;
    unsigned char   h_harq_pre_mode;
} UL1D_RF_HWTPC_INFO_R5R6_HSDPA;

typedef struct
{
    unsigned char   e_tti;
    unsigned char   e_ul_dpch_num;
    unsigned char   e_beta_ec_idx;
    unsigned char   e_ref_etfci_num;
    unsigned char   e_etfci_table_idx;
    unsigned char   e_pl_non_max;
    unsigned char   e_ref_etfci[8];
    unsigned char   e_ref_etfci_po[8];
} UL1D_RF_HWTPC_INFO_R5R6_HSUPA;

typedef struct
{
    short         max_pow;
    short         min_pow;
    unsigned char hsdpa;
    unsigned char hsupa;
    UL1D_RF_HWTPC_INFO_R5R6_HSDPA hwtpc_info_r5r6_hsdpa;
    UL1D_RF_HWTPC_INFO_R5R6_HSUPA hwtpc_info_r5r6_hsupa;

} UL1D_RF_HWTPC_INFO_R5R6_EXTRA;

typedef struct
{
    unsigned char pc_algo;
    unsigned char tpc_used_frame;  ///< at most 8 so far
    short  p_ini;
    UL1D_RF_HWTPC_INFO_R5R6_EXTRA hw_tpc_r5r6_extra;
    UL1D_RF_HWTPC_FRAME_INFO frame_info[9];
} UL1D_RF_HWTPC_CONFIG_REQ_T;
typedef struct
{
    unsigned char rf_band;
} UL1D_RF_GET_PWR_THR_REQ_T;
typedef struct
{
    unsigned int bsi_data;
} UL1D_RF_SET_BSI_DATA_REQ_T;
typedef struct
{
    unsigned int bsi_addr;
} UL1D_RF_GET_BSI_DATA_REQ_T;

#define FT_MAX_FHC_PWR_COUNT 40
#define FT_MAX_CAL_BAND     10
typedef struct
{
    bool              no_loop_ctrl;
    unsigned short    afc_dac;
    bool              pwr_det;///<0 off/manual mode, 1 on/auto mode
    unsigned char     power_ctrl_mode;///<1: HW->O3, 2: SW->59D, Smarti
    unsigned char     vm1[FT_MAX_CAL_BAND][3];      ///<PA param
    unsigned char     vm2[FT_MAX_CAL_BAND][3];      ///<PA param
    unsigned short    dc2dc_dac[FT_MAX_CAL_BAND][3];///<PA param
    unsigned short    vbias_dac[FT_MAX_CAL_BAND][3];///<PA param
    bool              init_tx_onoff;             ///<0:off, 1:on
    bool              ready_tx_onoff;            ///<0:off, 1:on
    unsigned char     init_pa_mode;
    unsigned char     ready_pa_mode;
    unsigned short    init_pa_gain;
    unsigned short    ready_pa_gain;
    unsigned short    init_vga_dac_tpc_idx;
    unsigned short    ready_vga_dac_tpc_idx;
    unsigned char     temperature;
    bool              hwAGC;       ///<0:SW gain mode, 1:HW AGC. AGC must on for RSSI measure. HW limit
    short             gain_init;     /* for HW mode */
    bool              init_condition; ///<0: max_pwr, 1:min_pwr
    unsigned char     step_duration;  ///<in slot
    unsigned char     ready_duration; ///<in slot
    unsigned char     retune_duration; ///<in slot
    unsigned char     gain_stable_time; ///<in slot
    unsigned short    max_vga_dac;
    unsigned short    min_vga_dac;
    unsigned short    jump_vga_dac;
    unsigned char     freq_count;
    unsigned char     pwr_count;
    unsigned char     freq_start_idx;
    unsigned char     pwr_start_idx;
    unsigned char     odd_record;  /*for Anritsu8820, only odd step (1,3,5...start from 1) is for measurement.  */
    unsigned char     pa_gain_start_idx; ///< for O3 TPC
    unsigned char     pd_gain_start_idx; ///< for O3 TPC
    unsigned char     dl_band[FT_MAX_FHC_FREQ_COUNT]; ///<1:band1, 2:band2, 3:band3, 5:band5
    unsigned char     ul_band[FT_MAX_FHC_FREQ_COUNT]; ///<1:band1, 2:band2, 3:band3, 5:band5
    unsigned short    dl_freq[FT_MAX_FHC_FREQ_COUNT]; ///<in uarfcn
    unsigned short    ul_freq[FT_MAX_FHC_FREQ_COUNT]; ///<in uarfcn
    unsigned char     pa_mode[FT_MAX_FHC_PWR_COUNT];
    unsigned short    vga_dac_tpc_idx[FT_MAX_FHC_PWR_COUNT];///<power_ctrl_mode=HW, tpc_idx. Vice versa.
    unsigned short    pa_gain[FT_MAX_FHC_PWR_COUNT]; ///< for O3 TPC
    unsigned char     pd_gain[FT_MAX_FHC_FREQ_COUNT]; ///< [FT_MAX_MQC_FREQ_COUNT]; // for O3 TPC
} UL1D_RF_FHC_REQ_T;
typedef struct
{
    bool              no_loop_ctrl;
    unsigned short    afc_dac;
    bool              pwr_det;///<0 off/manual mode, 1 on/auto mode
    unsigned char     power_ctrl_mode;///<1: HW->O3, 2: SW->59D, Smarti
    unsigned char     vm1[FT_MAX_CAL_BAND][3];      ///<PA param
    unsigned char     vm2[FT_MAX_CAL_BAND][3];      ///<PA param
    unsigned short    dc2dc_dac[FT_MAX_CAL_BAND][3];///<PA param
    unsigned short    vbias_dac[FT_MAX_CAL_BAND][3];///<PA param
    bool              init_tx_onoff;             ///<0:off, 1:on
    bool              ready_tx_onoff;            ///<0:off, 1:on
    unsigned char     init_pa_mode;
    unsigned char     ready_pa_mode;
    unsigned short    init_pa_gain;
    unsigned short    ready_pa_gain;
    unsigned short    init_vga_dac_tpc_idx;
    unsigned short    ready_vga_dac_tpc_idx;
    unsigned char     temperature;
    bool              hwAGC;       ///<0:SW gain mode, 1:HW AGC. AGC must on for RSSI measure. HW limit
    short             gain_init;     /* for HW mode */
    bool              init_condition; ///<0: max_pwr, 1:min_pwr
    unsigned char     step_duration;  ///<in slot
    unsigned char     ready_duration; ///<in slot
    unsigned char     retune_duration; ///<in slot
    unsigned char     gain_stable_time; ///<in slot
    unsigned short    max_vga_dac;
    unsigned short    min_vga_dac;
    unsigned short    jump_vga_dac;
    unsigned char     freq_count;
    unsigned char     pwr_count;
    unsigned char     freq_start_idx;
    unsigned char     pwr_start_idx;
    unsigned char     odd_record;  /*for Anritsu8820, only odd step (1,3,5...start from 1) is for measurement.  */
    unsigned char     pa_gain_start_idx; ///< for O3 TPC
    unsigned char     pd_gain_start_idx; ///< for O3 TPC
    unsigned char     dl_band[FT_MAX_FHC_FREQ_COUNT]; ///<1:band1, 2:band2, 3:band3, 5:band5
    unsigned char     ul_band[FT_MAX_FHC_FREQ_COUNT]; ///<1:band1, 2:band2, 3:band3, 5:band5
    unsigned short    dl_freq[FT_MAX_FHC_FREQ_COUNT]; ///<in uarfcn
    unsigned short    ul_freq[FT_MAX_FHC_FREQ_COUNT]; ///<in uarfcn
    unsigned char     pa_mode[FT_MAX_FHC_PWR_COUNT];
    unsigned short    vga_dac_tpc_idx[FT_MAX_FHC_PWR_COUNT];///<power_ctrl_mode=HW, tpc_idx. Vice versa.
    unsigned short    pa_gain[FT_MAX_FHC_PWR_COUNT]; ///< for O3 TPC
    unsigned char     pd_gain[FT_MAX_FHC_FREQ_COUNT]; ///< [FT_MAX_MQC_FREQ_COUNT]; // for O3 TPC
    unsigned char     pa_section[FT_MAX_FHC_PWR_COUNT];
    unsigned short    lna_gain[FT_MAX_FHC_FREQ_COUNT];  /**< 80 path loss 3 lna mode fixed gain */
} UL1D_RF_FHC_EX_REQ_T;
typedef struct
{
    bool              no_loop_ctrl;
    unsigned short    afc_dac;
    bool              pwr_det;///<0 off/manual mode, 1 on/auto mode
    unsigned char     power_ctrl_mode;///<1: HW->O3, 2: SW->59D, Smarti
    unsigned char     vm1[FT_MAX_CAL_BAND][3];      ///<PA param
    unsigned char     vm2[FT_MAX_CAL_BAND][3];      ///<PA param
    unsigned short    dc2dc_dac[FT_MAX_CAL_BAND][3];///<PA param
    unsigned short    vbias_dac[FT_MAX_CAL_BAND][3];///<PA param
    unsigned char     temperature;
    bool              hwAGC;       ///<0:SW gain mode, 1:HW AGC. AGC must on for RSSI measure. HW limit
    unsigned char     step_duration;  ///<in slot
    unsigned char     freq_count;
    unsigned char     pwr_count;
    unsigned char     freq_start_idx;
    unsigned char     pwr_start_idx;
    unsigned char     pa_gain_start_idx; ///< for O3 TPC
    unsigned char     pd_gain_start_idx; ///< for O3 TPC
    unsigned char     lna_gain_start_idx;
    unsigned char     dl_band[FT_MAX_FHC_FREQ_COUNT]; ///<1:band1, 2:band2, 3:band3, 5:band5
    unsigned char     ul_band[FT_MAX_FHC_FREQ_COUNT]; ///<1:band1, 2:band2, 3:band3, 5:band5
    unsigned short    dl_freq[FT_MAX_FHC_FREQ_COUNT]; ///<in uarfcn
    unsigned short    ul_freq[FT_MAX_FHC_FREQ_COUNT]; ///<in uarfcn
    unsigned char     pd_gain[FT_MAX_FHC_FREQ_COUNT];
    unsigned char     pa_mode[FT_MAX_FHC_PWR_COUNT];
    unsigned short    vga_dac_tpc_idx[FT_MAX_FHC_PWR_COUNT];///<power_ctrl_mode=HW, tpc_idx. Vice versa.
    unsigned short    pa_gain[FT_MAX_FHC_PWR_COUNT]; ///< for O3 TPC
    unsigned char     pa_section[FT_MAX_FHC_PWR_COUNT];
    unsigned short    rx_lna_gain[FT_MAX_FHC_FREQ_COUNT]; // WCDMA ELNA
    unsigned short    rxd_lna_gain[FT_MAX_FHC_FREQ_COUNT]; // WCDMA ELNA
    unsigned char     fix_pga_gain[FT_MAX_FHC_FREQ_COUNT]; // WCDMA ELNA
    unsigned char     is_lpm[FT_MAX_FHC_FREQ_COUNT]; // WCDMA ELNA
} UL1D_RF_FHC_ELNA_REQ_T;
typedef struct
{
    bool             ok;
    unsigned char    freq_count;
    unsigned char    pwr_count;
    unsigned char    freq_start_idx;
    unsigned char    pwr_start_idx;
    unsigned char    rx_lna_mode[FT_MAX_FHC_RSSI_COUNT];
    short            rssi[FT_MAX_FHC_RSSI_COUNT];
    short            pwr_det_value[FT_MAX_FHC_FREQ_COUNT][3];
} UL1D_RF_FHC_EX_CNF_T;



typedef struct
{
    unsigned short m_u2TxPclIndex;
} UL1D_RF_GET_PWR_DET_REPORT_REQ_T;

typedef struct
{
    unsigned char m_u1PwrCtrlMode;
} UL1D_RF_SET_PWR_CTRL_MODE_REQ_T;
/**
 * \ingroup WCDMAStruct
 * This structure is used for non-Signal factory Final Test
 */
typedef struct
{
    /** afc dac valid flag\n
     *  TRUE  :\n
     *  FALSE :
     */
    bool              b_afc_dac_valid;
    /** afc dac value
     */
    unsigned short    u2_afc_dac;
    /** loopback type (enumeration):\n
     *  0:no loopback\n
     *  1:loopback type 1\n
     *  2:loopback type 2
     */
    unsigned char     u1_loopbackType;///<0: no loopback, 1: loopback type 1, 2: loopback type 2
    /** frame shift value, default 0
     */
    unsigned char     u1_frame_shift;///<default=0, depends on Test Machine
    /** RMC type (enumeration):\n
     *  1:12.2K\n
     *  2:64K\n
     *  3:144K\n
     *  4:384K
     */
    unsigned char     u1_rmc_type;///<1: 12.2k, 2: 64k, 3: 144k, 4: 384k
    /** instrument ctfc setting\n
     *  8960  :0,1,2,3\n
     *  CMU200:0,2,1,3
     */
    unsigned char     u1_ctfc[4];///<8960=0,1,2,3; cmu200=0,2,1,3
    /** Instrument bit pattern setting (enumeration):\n
     *  0:single ended ber disable\n
     *  1:all one\n
     *  2:all zero
     */
    unsigned char     u1_bit_pattern;///<0: single ended ber disable, 1: all one, 2: all zero
    /** DL frequency
     * \sa UARFCN
     */
    short             i2_dl_freq;
    /** DL Primary Synchronization Code
     */
    short             i2_dl_psc;/* 0~511. */
    /** DL Orthogonal Variable Spreading Factor
     */
    short             i2_dl_ovsf;///<RMC12.2k: <128, but test set not allow all ovsf,
    /** UL frequency
     * \sa UARFCN
     */
    short            i2_ul_freq;
    /** UL Transport Format Combination Identifier
     */
    unsigned short   u2_ul_tfci;
    /** UL Scrambling code
    */
    unsigned int     u4_ul_sc_code;  /* Scrambling code #. 0 ~ 16777215 */
    /** DPDCH DPCCH power valid flag\n
     *  TRUE  : vaild\n
     *  FALSE : invalid
     */
    bool             b_iq_pwr_valid;///<valid dpcch, dpdch power
    /** UL DPCCH power value, default value is 8
     */
    unsigned char    u1_dpcch_pwr;///<default 8, depends on testing requirement
    /** UL DPDCH power value, default value is 15
     */
    unsigned char    u1_dpdch_pwr;///<default 15, depends on testing requirement
} UL1D_RF_NSFT_REQ_T;
/**
 * \ingroup WCDMAStruct
 * META DLL HSPA NSFT parameter
 */
typedef struct
{
    UL1D_RF_NSFT_REQ_T r99Param;
    unsigned char      subTest;
} META_URfTestCmdHspaNsft;


#define  UL1D_RF_ID_SONY_CXA3359    0x00000001
#define  UL1D_RF_ID_MT6159B         0x00000002
#define  UL1D_RF_ID_SMARTI3G        0x00000003
#define  UL1D_RF_ID_MT6159C         0x00000004
#define  UL1D_RF_ID_MT6159D         0x00000005
#define  UL1D_RF_ID_MT6159E         0x00000006
#define  UL1D_RF_ID_MT6160          0x00000007
#define  UL1D_RF_ID_MT6161          0x00000010
#define  UL1D_RF_ID_MT6162          0x00000008
#define  UL1D_RF_ID_MT6162_DUAL     0x00000009
#define  UL1D_RF_ID_MT6280          0x0000000B
#define  UL1D_RF_ID_MT6167          0x0000000C
#define  UL1D_RF_ID_MT6166          0x0000000D
#define  UL1D_RF_ID_MT6169          0x0000000E
#define  UL1D_RF_ID_MT6580          0x0000000F
#define  UL1D_RF_ID_MT6176          0x00000011
#define  UL1D_RF_ID_MT6179          0x00000012
#define  UL1D_RF_ID_MT6570          0x00000013
#define  UL1D_RF_ID_MT6177          0x00000014
#define  UL1D_RF_ID_MT6177M         0x00000015
#define  UL1D_RF_ID_MT6185          0x00000016
#define  UL1D_RF_ID_MT6186E1        0x00000017
#define  UL1D_RF_ID_MT6186          0x00000018
#define  UL1D_RF_ID_MT6186M         0x00000019
#define  UL1D_RF_ID_MT6190          0x00000020


#define MAX_URF_MIPI_POWER_LEVEL   16
#define MAX_URF_MIPI_CODE_WORD_NUM 16
typedef struct
{
    unsigned short       rf_band_idx;
    unsigned short       power_level_num;
    unsigned short       code_word_num;
    unsigned int         codeword[MAX_URF_MIPI_POWER_LEVEL][MAX_URF_MIPI_CODE_WORD_NUM];
} URfTestCmdSetMIPICodeWord;
typedef struct
{
    unsigned short       power_level_num;
    unsigned short       code_word_num;
    unsigned int         codeword[MAX_URF_MIPI_POWER_LEVEL][MAX_URF_MIPI_CODE_WORD_NUM];
} URfTestResultGetMIPICodeWord;
typedef struct
{
    short status;
    short tadc_dac;
    short temperature;
    short temp_index;
} META_Rf_TemperatureInfo_T;
typedef META_Rf_TemperatureInfo_T META_3Grf_TemperatureInfo_T;

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_RxDpch_r
 */
META_RESULT  __stdcall META_3Grf_RxDpch(unsigned int ms_timeout, URfTestCmdRxDPCh *req, URfTestResultRxDPCh *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_RxDpch_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdRxDPCh *req, URfTestResultRxDPCh *cnf);


/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Rssi_r
 */
META_RESULT  __stdcall META_3Grf_Rssi(unsigned int ms_timeout, URfTestCmdRSSI *req, URfTestResultRSSI *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_Rssi_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdRSSI *req, URfTestResultRSSI *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_QueryNsftRssi_r
 */
META_RESULT  __stdcall META_3Grf_QueryNsftRssi(unsigned int ms_timeout, URfTestResultNSFTRSSI *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_QueryNsftRssi_r(const int meta_handle, unsigned int ms_timeout, URfTestResultNSFTRSSI *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_NSFT_Reset_BER_Result_r
 */
META_RESULT  __stdcall META_3Grf_NSFT_Reset_BER_Result(unsigned int ms_timeout, URfTestResultNSFTResetBERResult *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_NSFT_Reset_BER_Result_r(const int meta_handle, unsigned int ms_timeout, URfTestResultNSFTResetBERResult *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_RxDRssi_r
 **/
META_RESULT  __stdcall META_3Grf_RxDRssi(unsigned int ms_timeout, URfTestCmdRSSI *req, URfTestResultRSSIRxD *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
 * \brief R8 RF tool. RX diversity RSSI.
*/
META_RESULT  __stdcall META_3Grf_RxDRssi_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdRSSI *req, URfTestResultRSSIRxD *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Rscp_r
 */
META_RESULT  __stdcall META_3Grf_Rscp(unsigned int ms_timeout, URfTestCmdRSCP *req, URfTestResultRSCP *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_Rscp_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdRSCP *req, URfTestResultRSCP *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Set_Tx_PaApc_r
 */
META_RESULT  __stdcall META_3Grf_Set_Tx_PaApc(unsigned int ms_timeout, UL1D_RF_TX_PA_APC_REQ_T *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_Set_Tx_PaApc_r(const int meta_handle, unsigned int ms_timeout, UL1D_RF_TX_PA_APC_REQ_T *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_ConfigHWTPC_r
 */
META_RESULT  __stdcall META_3Grf_ConfigHWTPC(unsigned int ms_timeout, UL1D_RF_HWTPC_CONFIG_REQ_T *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_ConfigHWTPC_r(const int meta_handle, unsigned int ms_timeout, UL1D_RF_HWTPC_CONFIG_REQ_T *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetPwrDtStep_r
 */
META_RESULT  __stdcall META_3Grf_GetPwrDtStep(unsigned int ms_timeout, URfTestResultPwrDtStep *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GetPwrDtStep_r(const int meta_handle, unsigned int ms_timeout, URfTestResultPwrDtStep *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetPwrDtDac_r
 */
META_RESULT  __stdcall META_3Grf_GetPwrDtDac(unsigned int ms_timeout, URfTestResultPwrDtDac *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GetPwrDtDac_r(const int meta_handle, unsigned int ms_timeout, URfTestResultPwrDtDac *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetPwrDtDefaultThr_r
 */
META_RESULT  __stdcall META_3Grf_GetPwrDtDefaultThr(unsigned int ms_timeout, UL1D_RF_GET_PWR_THR_REQ_T *req, URfTestResultPwrDtDefaultThr *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GetPwrDtDefaultThr_r(const int meta_handle, unsigned int ms_timeout, UL1D_RF_GET_PWR_THR_REQ_T *req, URfTestResultPwrDtDefaultThr *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetImmediateBSI_r
 */
META_RESULT  __stdcall META_3Grf_SetImmediateBSI(unsigned int ms_timeout, const UL1D_RF_SET_BSI_DATA_REQ_T *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_SetImmediateBSI_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_SET_BSI_DATA_REQ_T *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetImmediateBSI_r
 */
META_RESULT  __stdcall META_3Grf_GetImmediateBSI(unsigned int ms_timeout, const UL1D_RF_GET_BSI_DATA_REQ_T *req, unsigned int *p_bsi_data);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GetImmediateBSI_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_GET_BSI_DATA_REQ_T *req, unsigned int *p_bsi_data);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_ContinuousRX_r
 */
META_RESULT  __stdcall META_3Grf_ContinuousRX(unsigned int ms_timeout, URfTestCmdRSSI *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_ContinuousRX_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdRSSI *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_FHC_Start_r
 */
META_RESULT  __stdcall META_3Grf_FHC_Start(unsigned int ms_timeout, const UL1D_RF_FHC_REQ_T *req, UL1D_RF_FHC_CNF_T *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_FHC_Start_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_FHC_REQ_T *req, UL1D_RF_FHC_CNF_T *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_FHC_NoWaitResult_r
 */
META_RESULT  __stdcall META_3Grf_FHC_NoWaitResult(unsigned int ms_timeout, const UL1D_RF_FHC_REQ_T *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_FHC_NoWaitResult_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_FHC_REQ_T *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_QueryFHCResult_r
 */
META_RESULT  __stdcall META_3Grf_QueryFHCResult(unsigned int ms_timeout, UL1D_RF_FHC_CNF_T *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_QueryFHCResult_r(const int meta_handle, unsigned int ms_timeout, UL1D_RF_FHC_CNF_T *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetPwrDtMeasureResult_r
 */
META_RESULT  __stdcall META_3Grf_GetPwrDtMeasureResult(unsigned int ms_timeout,
                                                       const UL1D_RF_GET_PWR_DET_REPORT_REQ_T *req,
                                                       UL1D_RF_GET_PWR_DET_REPORT_CNF_T *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GetPwrDtMeasureResult_r(const int meta_handle, unsigned int ms_timeout,
                                                         const UL1D_RF_GET_PWR_DET_REPORT_REQ_T *req,
                                                         UL1D_RF_GET_PWR_DET_REPORT_CNF_T *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetPowerControlMode_r
 */
META_RESULT  __stdcall META_3Grf_SetPowerControlMode(unsigned int ms_timeout, const UL1D_RF_SET_PWR_CTRL_MODE_REQ_T *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_SetPowerControlMode_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_SET_PWR_CTRL_MODE_REQ_T *req);
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_NSFT_Start_r
 */
META_RESULT  __stdcall META_3Grf_NSFT_Start(unsigned int ms_timeout, const UL1D_RF_NSFT_REQ_T *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_NSFT_Start_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_NSFT_REQ_T *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_NSFT_GetBitCountForSingleEndedBER_r
 */
META_RESULT  __stdcall META_3Grf_NSFT_GetBitCountForSingleEndedBER(unsigned int ms_timeout, UL1D_RF_NSFT_GET_BIT_CNT_FOR_BER_CNF_T *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_NSFT_GetBitCountForSingleEndedBER_r(const int meta_handle, unsigned int ms_timeout, UL1D_RF_NSFT_GET_BIT_CNT_FOR_BER_CNF_T *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_NSFT_SetILPCStep_r
 */
META_RESULT  __stdcall META_3Grf_NSFT_SetILPCStep(unsigned int ms_timeout, unsigned char step);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_NSFT_SetILPCStep_r(const int meta_handle, unsigned int ms_timeout, unsigned char step);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_NSFT_StartEx_r
 */
META_RESULT  __stdcall META_3Grf_NSFT_StartEx(unsigned int ms_timeout, const UL1D_RF_NSFT_REQ_T *req, UMTS_NSFTLinkStatusReport *cnf);
/**
 * \details For triggering WCDMA TX NSFT Test
 * \ingroup WCDMA
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req UL1D_RF_NSFT_REQ_T
 * \param [out] cnf UMTS_NSFTLinkStatusReport
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */

META_RESULT  __stdcall META_3Grf_NSFT_StartEx_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_NSFT_REQ_T *req, UMTS_NSFTLinkStatusReport *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_HsdpaNsftStart_r
 */
META_RESULT  __stdcall META_3Grf_HsdpaNsftStart(unsigned int ms_timeout, const META_URfTestCmdHspaNsft *req, UMTS_NSFTLinkStatusReport *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_HsdpaNsftStart_r(const int meta_handle, unsigned int ms_timeout, const META_URfTestCmdHspaNsft *req, UMTS_NSFTLinkStatusReport *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_HsupaNsftStart_r
 */
META_RESULT  __stdcall META_3Grf_HsupaNsftStart(unsigned int ms_timeout, const META_URfTestCmdHspaNsft *req, UMTS_NSFTLinkStatusReport *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_HsupaNsftStart_r(const int meta_handle, unsigned int ms_timeout, const META_URfTestCmdHspaNsft *req, UMTS_NSFTLinkStatusReport *cnf);
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_FHC_StartEx_r
 */
META_RESULT  __stdcall META_3Grf_FHC_StartEx(unsigned int ms_timeout, const UL1D_RF_FHC_EX_REQ_T *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_FHC_StartEx_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_FHC_EX_REQ_T *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_QueryFHCExResult_r
 */
META_RESULT  __stdcall META_3Grf_QueryFHCExResult(unsigned int ms_timeout, UL1D_RF_FHC_EX2_CNF_T *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_QueryFHCExResult_r(const int meta_handle, unsigned int ms_timeout, UL1D_RF_FHC_EX2_CNF_T *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_QueryCurrentLnaMode_r
 */
META_RESULT  __stdcall META_3Grf_QueryCurrentLnaMode(unsigned int ms_timeout, unsigned char *mode);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_QueryCurrentLnaMode_r(const int meta_handle, unsigned int ms_timeout, unsigned char *mode);


/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_FHC_ELNA_r
 */
META_RESULT  __stdcall META_3Grf_FHC_ELNA(unsigned int ms_timeout, const UL1D_RF_FHC_ELNA_REQ_T *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_FHC_ELNA_r(const int meta_handle, unsigned int ms_timeout, const UL1D_RF_FHC_ELNA_REQ_T *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_ELNA_Rssi_r
 */
META_RESULT  __stdcall META_3Grf_ELNA_Rssi(unsigned int ms_timeout, URfTestCmdELNARSSI *req, URfTestResultELNARSSI *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_ELNA_Rssi_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdELNARSSI *req, URfTestResultELNARSSI *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_ELNA_ContinuousRssi_r
 */
META_RESULT  __stdcall META_3Grf_ELNA_ContinuousRssi(unsigned int ms_timeout, URfTestCmdELNARSSI *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_ELNA_ContinuousRssi_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdELNARSSI *req);
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Set_Initial_Cellpower_r
 **/

// pass cell power to UL1 to choose the best initial gain for ICS
META_RESULT  __stdcall META_3Grf_Set_Initial_Cellpower(unsigned int ms_timeout, int confg_cell/*uints:qdbm*/);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_Set_Initial_Cellpower_r(const int meta_handle, unsigned int ms_timeout, int confg_cell/*uints:qdbm*/);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_QueryCurrentRxDLnaMode_r
 */
//R8 get RxD LNA mode
META_RESULT  __stdcall META_3Grf_QueryCurrentRxDLnaMode(unsigned int ms_timeout, unsigned char *mode);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_QueryCurrentRxDLnaMode_r(const int meta_handle, unsigned int ms_timeout, unsigned char *mode);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetRxBandwidth_r
 */
META_RESULT __stdcall META_3Grf_SetRxBandwidth(unsigned int ms_timeout, unsigned char is_5mhz);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT __stdcall META_3Grf_SetRxBandwidth_r(const int meta_handle, unsigned int ms_timeout, unsigned char is_5mhz);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetTxPaDriftCompEnable_r
 */
META_RESULT __stdcall META_3Grf_SetTxPaDriftCompEnable(unsigned int ms_timeout, unsigned char is_PaDrift);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT __stdcall META_3Grf_SetTxPaDriftCompEnable_r(const int meta_handle, unsigned int ms_timeout, unsigned char is_PaDrift);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetRfTemperature_r
 */
META_RESULT __stdcall META_3Grf_GetRfTemperature(unsigned int ms_timeout, const unsigned short measureCount, URfTestResultGetRfTempSensor *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT __stdcall META_3Grf_GetRfTemperature_r(const int meta_handle, unsigned int ms_timeout, const unsigned short measureCount, URfTestResultGetRfTempSensor *cnf);
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetMIPICodeWord_r
 */
META_RESULT __stdcall META_3Grf_SetMIPICodeWord(unsigned int ms_timeout, const URfTestCmdSetMIPICodeWord *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT __stdcall META_3Grf_SetMIPICodeWord_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdSetMIPICodeWord *req);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetMIPICodeWord_r
 */
META_RESULT __stdcall META_3Grf_GetMIPICodeWord(unsigned int ms_timeout, const unsigned short RfBandIndex, URfTestResultGetMIPICodeWord *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT __stdcall META_3Grf_GetMIPICodeWord_r(const int meta_handle, unsigned int ms_timeout, const unsigned short RfBandIndex, URfTestResultGetMIPICodeWord *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetTemperatureInfo_r
 */
META_RESULT __stdcall META_3Grf_GetTemperatureInfo(const unsigned int ms_timeout, META_3Grf_TemperatureInfo_T *info);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT __stdcall META_3Grf_GetTemperatureInfo_r(const int meta_handle, const unsigned int ms_timeout, META_3Grf_TemperatureInfo_T *info);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_RxGainSweep_r
 */
META_RESULT __stdcall META_3Grf_RxGainSweep(unsigned int ms_timeout, URfTestCmdRxGainSweep *req, URfTestResultRxGainSweep *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT __stdcall META_3Grf_RxGainSweep_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdRxGainSweep *req, URfTestResultRxGainSweep *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Lpm_Rssi_r
 */
META_RESULT  __stdcall META_3Grf_Lpm_Rssi(unsigned int ms_timeout, URfTestCmdLPMRSSI *req, URfTestResultRSSI *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_Lpm_Rssi_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdLPMRSSI *req, URfTestResultRSSI *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Lpm_RxDRssi_r
 */
META_RESULT  __stdcall META_3Grf_Lpm_RxDRssi(unsigned int ms_timeout, URfTestCmdLPMRSSI *req, URfTestResultRSSIRxD *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_Lpm_RxDRssi_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdLPMRSSI *req, URfTestResultRSSIRxD *cnf);

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Lpm_ContinuousRX_r
 */
META_RESULT  __stdcall META_3Grf_Lpm_ContinuousRX(unsigned int ms_timeout, URfTestCmdLPMRSSI *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_Lpm_ContinuousRX_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdLPMRSSI *req);
/**
 * \ingroup WCDMAStruct
 * 3G TX/RX calbiration data interface.
 */
typedef struct
{
    unsigned char version_number;
} URfTestCmdCalDataProcess;
#define UL1D_RF_LNA_NUM     6
typedef  struct
{
    unsigned short max_uarfcn;
    char           path_loss_HPM[UL1D_RF_LNA_NUM];
    char           path_loss_LPM[UL1D_RF_LNA_NUM];
} UL1D_RF_LNA_PATHLOSS;
typedef  struct
{
    unsigned char           band;
    unsigned char           rxantpath;
    char                    temper_offset[CAL_TEMP_SECTION];
    UL1D_RF_LNA_PATHLOSS    loss_of_uarfcn[CAL_UARFCN_SECTION];
} URfTestPathlossItem;
typedef union
{
    URfTestPathlossItem     urfPathLoss;
} URfRxCalData;
typedef struct
{
    unsigned char version_number;
    unsigned char is_uplate_to_NVRAM;
    URfRxCalData  rxCalData;
} URfTestCmdSetRxCalData;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Set_RX_CalibrationData_r
 */
META_RESULT  __stdcall META_3Grf_Set_RX_CalibrationData(unsigned int ms_timeout, const URfTestCmdSetRxCalData *req);
/**
 * \ingroup WCDMA
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_3Grf_Set_RX_CalibrationData_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdSetRxCalData *req);
typedef struct
{
    unsigned char version_number;
    unsigned char band;
    unsigned char rxantpath;
} URfTestCmdGetRxCalData;
typedef struct
{
    URfRxCalData  rxCalData;
} URfTestResultGetRxCalData;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Get_RX_CalibrationData_r
 */
META_RESULT  __stdcall META_3Grf_Get_RX_CalibrationData(unsigned int ms_timeout, const URfTestCmdGetRxCalData *req, URfTestResultGetRxCalData *cnf);
/**
 * \ingroup WCDMA
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_3Grf_Get_RX_CalibrationData_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdGetRxCalData *req, URfTestResultGetRxCalData *cnf);
#define URF_PA_PHASE_COMPENSATION_NUM     3

/**
 * \ingroup WCDMAStruct
 * the maximum allowable number of detector sub-band division
 */
#define URF_CAL_PWR_DETECTOR_SECTION_NUM 32
#define ARX_NORMAL_GAIN_MODE_NUM          6
#define ARX_LPM_GAIN_MODE_OFFSET_NUM      3
#define ARX_CAPABILITY_BIT_FIELD_SHIFT    5
#define UL1TST_CHIP_VERSION               1
#define NVRAM_ACCESS_BY_UL1TST_TXDATA     2
#define NVRAM_ACCESS_BY_UL1TST_RXDATA     6

/**
 * \ingroup WCDMAStruct
 */
typedef union
{
    URfTestTXDataItem     urfTestTxData;
} URfTxCalData;
typedef struct
{
    unsigned char version_number;
    unsigned char is_uplate_to_NVRAM;
    URfTxCalData  txCalData;
} URfTestCmdSetTxCalData;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Set_TX_CalibrationData_r
 */
META_RESULT  __stdcall META_3Grf_Set_TX_CalibrationData(unsigned int ms_timeout, const URfTestCmdSetTxCalData *req);
/**
 * \ingroup WCDMA
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_3Grf_Set_TX_CalibrationData_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdSetTxCalData *req);
typedef struct
{
    unsigned char version_number;
    unsigned char band;
} URfTestCmdGetTxCalData;
typedef struct
{
    URfTxCalData  txCalData;
} URfTestResultGetTxCalData;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_Get_TX_CalibrationData_r
 */
META_RESULT  __stdcall META_3Grf_Get_TX_CalibrationData(unsigned int ms_timeout, const URfTestCmdGetTxCalData *req, URfTestResultGetTxCalData *cnf);
/**
 * \ingroup WCDMA
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_3Grf_Get_TX_CalibrationData_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdGetTxCalData *req, URfTestResultGetTxCalData *cnf);
typedef struct
{
    unsigned char fix_pga_gain;
} URfTestCmdTxDPChFixGain;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_TxDpchFixGain_r
 */
META_RESULT  __stdcall META_3Grf_TxDpchFixGain(unsigned int ms_timeout, const URfTestCmdTxDPChFixGain *req);
/**
 * \ingroup WCDMA
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_3Grf_TxDpchFixGain_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdTxDPChFixGain *req);
#define UL1TST_GAIN_MODE_POINT_V3   (UL1TST_HPM_POINT_V3+UL1TST_LPM_POINT_V3)
typedef struct
{
    unsigned char   cal_band_number;
    unsigned char   cal_band[UL1TST_WCDMA_BAND_SUPPORT_V3]; // band 1 = 1
} URfTestCmdGetMdCalInfoV3;
typedef struct
{
    unsigned char   band;
    unsigned char   rx_elna_mode;
    unsigned char   rxd_elna_mode;
    unsigned char   cal_point_hpm;
    unsigned char   cal_point_lpm;
    unsigned char   rx_cal_sequency[UL1TST_GAIN_MODE_POINT_V3];
    unsigned char   rx_elna_bypass[UL1TST_GAIN_MODE_POINT_V3];
    unsigned char   rxd_elna_bypass[UL1TST_GAIN_MODE_POINT_V3];
    short           rx_cal_dl_power_min[UL1TST_GAIN_MODE_POINT_V3];
    short           rx_cal_dl_power_max[UL1TST_GAIN_MODE_POINT_V3];
    short           rx_cal_dl_power[UL1TST_GAIN_MODE_POINT_V3];
} URfCalBandInfoV3;
typedef struct
{
    unsigned short    support_band_number;
    URfCalBandInfoV3  cal_band_info_v3[UL1TST_WCDMA_BAND_SUPPORT_V3];
} URfTestResultGetMdCalInfoV3;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetCalInfoV3_r
 */
META_RESULT  __stdcall META_3Grf_GetCalInfoV3(unsigned int ms_timeout, const URfTestCmdGetMdCalInfoV3 *req, URfTestResultGetMdCalInfoV3 *cnf);
/**
 * \ingroup WCDMA
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_3Grf_GetCalInfoV3_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdGetMdCalInfoV3 *req, URfTestResultGetMdCalInfoV3 *cnf);

typedef struct
{
    unsigned char   rx_elna_bypass;
    unsigned char   rxd_elna_bypass;
    unsigned char   antenna_path;
    unsigned char   lpm_mode;
    unsigned char   rx_elna_mode;
    unsigned char   rxd_elna_mode;
    unsigned char   rx_cal_sequency;
    short           rx_dl_power;
} URfTestCmdPwrToGainV3;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GainSelectFromPowerV3_r
 */
META_RESULT  __stdcall META_3Grf_GainSelectFromPowerV3(unsigned int ms_timeout, const URfTestCmdPwrToGainV3 *req, URfTestResultPwrToGainV3 *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GainSelectFromPowerV3_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdPwrToGainV3 *req, URfTestResultPwrToGainV3 *cnf);
typedef struct
{
    unsigned char   rx_elna_bypass;
    unsigned char   rxd_elna_bypass;
    unsigned char   band;
    unsigned char   antenna_path;
    unsigned char   lpm_mode;
    unsigned char   rx_lna_mode;
    unsigned char   rxd_lna_mode;
    unsigned char   rx_elna_mode;
    unsigned char   rxd_elna_mode;
} URfTestCmdLnaToGainV3;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GainSelectFromLnaModeV3_r
 */
META_RESULT  __stdcall META_3Grf_GainSelectFromLnaModeV3(unsigned int ms_timeout, const URfTestCmdLnaToGainV3 *req, URfTestResultLnaToGainV3 *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GainSelectFromLnaModeV3_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdLnaToGainV3 *req, URfTestResultLnaToGainV3 *cnf);
#define URfTestResultRscpV3 URfTestResultRSCP
typedef struct
{
    unsigned short  dl_freq;    /**< Specific dl_freq to do cell search. Valid if pscan_before_cell_search=F. */
} URfTestCmdRscpV3;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_RscpV3_r
 */
META_RESULT  __stdcall META_3Grf_RscpV3(unsigned int ms_timeout, URfTestCmdRscpV3 *req, URfTestResultRscpV3 *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_RscpV3_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdRscpV3 *req, URfTestResultRscpV3 *cnf);
#define URfTestResultAfcV3 URfTestResultAFC_Ex
typedef struct
{
    short           dl_freq;    /**< Specific dl_freq to do cell search. Valid if pscan_before_cell_search=F. */
    short           afc_dac;
} URfTestCmdAfcV3;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_AfcV3_r
 */
META_RESULT  __stdcall META_3Grf_AfcV3(unsigned int ms_timeout, URfTestCmdAfcV3 *req, URfTestResultAfcV3 *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_AfcV3_r(const int meta_handle, unsigned int ms_timeout, URfTestCmdAfcV3 *req, URfTestResultAfcV3 *cnf);
#define UL1TST_MAX_RF_LNA_MODE_NUM_V5  (UL1TST_MAX_RF_LNA_MODE_NUM_V3)
typedef URfLnaPathlossV3 URfLnaPathlossV5;
typedef struct
{
    unsigned short  enable_iq_dump;  // enable or disable IQ dump mode.
    unsigned short  ant_idx;         // 0=RX main antenna, 1=RX diversity antenna.
} URfTestCmdTriggerIqDumpModeV3;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_TriggerIqDumpModeV3_r
 */
META_RESULT  __stdcall META_3Grf_TriggerIqDumpModeV3(unsigned int ms_timeout, const URfTestCmdTriggerIqDumpModeV3 *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_TriggerIqDumpModeV3_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdTriggerIqDumpModeV3 *req);
typedef struct
{
    short i_data;
    short q_data;
} URfIqRawData;
#define UL1TST_IQ_RAW_DATA_NUM_V3 (20000)
typedef struct
{
    unsigned short iq_data_length;
    URfIqRawData iq_raw_data[UL1TST_IQ_RAW_DATA_NUM_V3];
} URfTestResultGetIqDumpResultV3;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetIqDumpResultV3_r
 */
META_RESULT  __stdcall META_3Grf_GetIqDumpResultV3(unsigned int ms_timeout, URfTestResultGetIqDumpResultV3 *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GetIqDumpResultV3_r(const int meta_handle, unsigned int ms_timeout, URfTestResultGetIqDumpResultV3 *cnf);
typedef struct
{
    unsigned short  band;                //UMTS band
    unsigned short  subband_idx;         //which sub-band that user want to fill
    unsigned short  max_uarfcn;          //max uarfcn of this subband
    unsigned char   ant_idx;             //which antenna should be write in this command. 0: RX Main, 1:RX Div
    unsigned char   rfeq_enable;         //RFEQ enable or not.
    short           rfeq_coef_real[7];   //RFEQ real part coefficient. 7 taps.
    short           rfeq_coef_imag[7];   //RFEQ image part coefficient. 7 taps.
} URfEqSubbandData;
#define UL1TST_RFEQ_SUBBNAD_DATA_NUM_V3 (UL1TST_WCDMA_BAND_SUPPORT_V3*UL1TST_FHC_FREQUENCY_NUMBER*2)
typedef struct
{
    unsigned short      rfeq_set_num;
    URfEqSubbandData    subbandData[UL1TST_RFEQ_SUBBNAD_DATA_NUM_V3];
} URfTestCmdSetRfEqSubbandResultV3;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetRfEqSubbandResultV3_r
 */
META_RESULT  __stdcall META_3Grf_SetRfEqSubbandResultV3(unsigned int ms_timeout, const URfTestCmdSetRfEqSubbandResultV3 *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_SetRfEqSubbandResultV3_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdSetRfEqSubbandResultV3 *req);


typedef struct
{
    unsigned char   rx_elna_bypass;
    unsigned char   rxd_elna_bypass;
    unsigned char   antenna_path;
    unsigned char   lpm_mode;
    unsigned char   rx_elna_mode;
    unsigned char   rxd_elna_mode;
    unsigned char   rx_cal_sequency;
    short           rx_dl_power;
    unsigned char   rx_gain_table;   //0:18dB  1:13.5dB
    unsigned char   rxd_gain_table;  //0:18dB  1:13.5dB
} URfTestCmdPwrToGainV5;
typedef URfTestResultPwrToGainV3 URfTestResultPwrToGainV5;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GainSelectFromPowerV5_r
 */
META_RESULT  __stdcall META_3Grf_GainSelectFromPowerV5(unsigned int ms_timeout, const URfTestCmdPwrToGainV5 *req, URfTestResultPwrToGainV5 *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GainSelectFromPowerV5_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdPwrToGainV5 *req, URfTestResultPwrToGainV5 *cnf);
typedef struct
{
    unsigned char   rx_elna_bypass;
    unsigned char   rxd_elna_bypass;
    unsigned char   band;
    unsigned char   antenna_path;
    unsigned char   lpm_mode;
    unsigned char   rx_lna_mode;
    unsigned char   rxd_lna_mode;
    unsigned char   rx_elna_mode;
    unsigned char   rxd_elna_mode;
    unsigned char   rx_gain_table;   //0:18dB  1:13.5dB
    unsigned char   rxd_gain_table;  //0:18dB  1:13.5dB
} URfTestCmdLnaToGainV5;
typedef URfTestResultLnaToGainV3 URfTestResultLnaToGainV5;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GainSelectFromLnaModeV5_r
 */
META_RESULT  __stdcall META_3Grf_GainSelectFromLnaModeV5(unsigned int ms_timeout, const URfTestCmdLnaToGainV5 *req, URfTestResultLnaToGainV5 *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GainSelectFromLnaModeV5_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdLnaToGainV5 *req, URfTestResultLnaToGainV5 *cnf);

typedef struct
{
    bool          updateToNvram;
    unsigned char  band;
    unsigned short ul_uarfcn;
    short         offset;
} URfTestCmdSetTXpowerOffsetV5;

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetTxPowerOffsetV5_r
 */
META_RESULT  __stdcall META_3Grf_SetTxPowerOffsetV5(unsigned int ms_timeout, const URfTestCmdSetTXpowerOffsetV5 *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_SetTxPowerOffsetV5_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdSetTXpowerOffsetV5 *req);

typedef struct
{
    unsigned char band;
} URfTestCmdGetTXpowerOffsetV5;

typedef struct
{
    unsigned char band;
    short        offset;
} URfTestResultGetTXpowerOffsetV5;

/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetTxPowerOffsetV5_r
 */
META_RESULT  __stdcall META_3Grf_GetTxPowerOffsetV5(unsigned int ms_timeout, const URfTestCmdGetTXpowerOffsetV5 *req, URfTestResultGetTXpowerOffsetV5 *cnf);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_GetTxPowerOffsetV5_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdGetTXpowerOffsetV5 *req, URfTestResultGetTXpowerOffsetV5 *cnf);
//--------------------------------------------------------------------------//
//  RF Testing                                                              //
//--------------------------------------------------------------------------//
// RF ID
#define  RF_ID_UNKNOWN     0x00000000
#define  RF_ID_BRIGHT2     0x00000001
#define  RF_ID_BRIGHT4     0x00000002
#define  RF_ID_AERO        0x00000004
#define  RF_ID_AERO1PLUS   0x00000008
#define  RF_ID_POLARIS1    0x00000010
#define  RF_ID_POLARIS2    0x00000020
#define  RF_ID_SKY74045    0x00000040
#define  RF_ID_BRIGHT5P    0x00000080
#define  RF_ID_MT6116      0x00000100
#define  RF_ID_MT6119      0x00000200
#define  RF_ID_MT6119C     0x00000400
#define  RF_ID_MT6129A     0x00000800
#define  RF_ID_MT6129B     0x00001000
#define  RF_ID_MT6129C     0x00002000
#define  RF_ID_MT6129D     0x00004000
#define  RF_ID_MT6139B     0x00008000
#define  RF_ID_MT6139C     0x00010000
#define  RF_ID_MT6140A     0x00020000
#define  RF_ID_SKY74117    0x00040000
#define  RF_ID_SKY74400    0x00080000
#define  RF_ID_AERO2       0x00100000
#define  RF_ID_MT6140B     0x00200000
#define  RF_ID_ALICEG2S    0x00400000
#define  RF_ID_MT6139E     0x00800000
#define  RF_ID_SKY74137    0x01000000
#define  RF_ID_MT6140C     0x02000000
#define  RF_ID_GRF6201     0x04000000
#define  RF_ID_IRFS3001    0x08000000
#define  RF_ID_MT6140D     0x10000000
#define  RF_ID_AG2550      0x10000001
#define  RF_ID_AERO2E      0x10000002
#define  RF_ID_AD6548      0x10000005
#define  RF_ID_AD6546      0x10000006
#define  RF_ID_CMOSEDGE    0x10000007
#define  RF_ID_MTKSOC1     0x10000008
#define  RF_ID_MT6256RF    0x10000009
#define  RF_ID_MT6251RF    0x1000000a
#define  RF_ID_MT6252RF    0x1000000c
#define  RF_ID_MT6162      0x1000000d
#define  RF_ID_MT6163      0x1000000e
#define  RF_ID_MT6255RF    0x1000000f
#define  RF_ID_MT6250RF    0x10000010
#define  RF_ID_MT6280RF    0x10000011
#define  RF_ID_MT6167RF    0x10000012
#define  RF_ID_MT6260RF    0x10000013
#define  RF_ID_MT6166RF    0x10000014
#define  RF_ID_MT6169RF    0x10000015
#define  RF_ID_MT6165RF    0x10000016
#define  RF_ID_MT6261RF    0x10000017
#define  RF_ID_MT6580RF    0x10000018
#define  RF_ID_MT6176RF    0x10000019
#define  RF_ID_MT6179RF    0x1000001A
#define  RF_ID_MT6570RF    0x1000001B
#define  RF_ID_MT6177      0x1000001C
#define  RF_ID_MT6177M     0x1000001D
#define  RF_ID_MT6185      0x1000001E
#define  RF_ID_MT6186E1    0x1000001F
#define  RF_ID_MT6186      0x10000020
#define  RF_ID_MT6186M     0x10000021
#define  RF_ID_MT6190      0x10000022

typedef struct
{
    ARFCN           arfcn;              ///< Absolute radio frequency channel number
    char            sampleNoPerFrame;   ///< number of samples per frame
    Gain            gain;               ///< Gain that should be used in power management
    short           frames;             ///< number of frames
} RfPm_Req;

typedef struct
{
    unsigned char   valid;              // if valid != zero, it means the extra info is meaningful.
    // otherwise, the extra info should be ignore.
    int             iOffset;
    int             qOffset;
    int             validSamples;
} RfPmExtraInfo_T;

/**
 * \ingroup GSMStruct
 * This request structure is used for Power scan specified if flag
 */
typedef struct
{
    /// original power scan request
    RfPm_Req        m_Pm;
    /// if flag used for specifying the if flag in power scan (override the if flag setting)
    char   m_IfFlag;
} RfIfPm_Req;

typedef struct
{
    int             power;              ///< average power
    int             deviation;          ///< deviation of power measurement
    Gain            usedGain;           ///< Gain that is used
    unsigned char   ok;                 ///< status
    RfPmExtraInfo_T extra_info;         ///< extra info
} RfPm_Cnf;

typedef struct
{
    ARFCN           arfcn;              ///< absolute radio frequency channel number
    short           dacValue;           ///< AFC DAC value
    Gain            gain;               ///< gain used for AFC testing
    short           testNumber;         ///< test number
} RfAfc_Req;

typedef struct
{
    short           fcb_ok_number;      ///< successful number of FCB decoded
    int             freqOffset;         ///< average frequency error
    int             deviation;          ///< deviation of frequency error
    unsigned char   ok;                 ///< status
} RfAfc_Cnf;

typedef struct
{
    ARFCN           arfcn;              ///< Absolute radio frequency channel number
    Gain            gain;               ///< Gain that should be used
    unsigned char   OnOff;              ///< On or off
} RfCnRx_Req;

typedef enum
{
    CONT_TX_ALL_ZEROS
    , CONT_TX_ALL_ONES
    , CONT_TX_ALTERNATE_BITS
    , CONT_TX_PSEUDO_RANDOM
    , CONT_TX_PATTERN_WITHOUT_TSC
} ContTxPattern;

typedef struct
{
    ARFCN           arfcn;              ///< Absolute radio frequency channel number
    ContTxPattern   pattern;
    unsigned char   OnOff;              ///< On or off
} RfCnTx_Req;

typedef struct
{
    char    TxTrimI;
    char    TxTrimQ;
    char    TxOffsetI;
    char    TxOffsetQ;
} RfSetBBTXCfg_Req;

typedef struct
{
    char    TxTrimI;
    char    TxTrimQ;
    char    TxOffsetI;
    char    TxOffsetQ;
    char    TxCalbias;
    char    TxIQSwap;
    char    TxCMV;
    char    TxGain;
    char    TxCalrcsel;
} RfBBTXCfg2;

typedef struct
{
    char    TxTrimI;
    char    TxTrimQ;
    char    TxOffsetI;
    char    TxOffsetQ;
    char    TxCalbias;
    char    TxIQSwap;
    char    TxCMV;
    char    TxGain;
    char    TxCalrcsel;
    char    TxPhasesel;
} RfBBTXCfg3;

typedef struct
{
    char    TxTrimI;
    char    TxTrimQ;
    char    TxOffsetI;
    char    TxOffsetQ;
    char    TxCalbias;
    char    TxIQSwap;
    char    TxCMV;
    char    TxGain;
    char    TxCalrcsel;
    char    TxPhasesel;
    char    TxCoarseI;
    char    TxCoarseQ;

} RfBBTXCfg4; //RfTestCmdSetBBTXCfg4

typedef struct
{
    unsigned char bbtx_common_mode_voltage;
    unsigned char bbtx_gain;
    unsigned char bbtx_calrcsel;
    unsigned char bbtx_trimI;   // need to set
    unsigned char bbtx_trimQ;   // need to set
    unsigned char bbtx_dccoarseI; // need to set
    unsigned char bbtx_dccoarseQ; // need to set
    unsigned char bbtx_offsetI; // need to set
    unsigned char bbtx_offsetQ; // need to set
    unsigned char bbtx_isCalibrated; // need to set
    int           apc_bat_low_voltage;
    int           apc_bat_high_voltage;
    int           apc_bat_low_temperature;
    int           apc_bat_high_temperature;
    unsigned char bbtx_common_mode_voltage_h;
    unsigned char bbtx_gain_h;
    unsigned char bbtx_calrcsel_h;
    unsigned char bbtx_trimI_h;
    unsigned char bbtx_trimQ_h;
    unsigned char bbtx_dccoarseI_h;
    unsigned char bbtx_dccoarseQ_h;

    unsigned char bbtx_offsetI_h;
    unsigned char bbtx_offsetQ_h;
    unsigned char bbtx_phsel;
    unsigned char bbtx_phsel_h;
} BBTXParameters_T;

typedef struct
{
    ARFCN           arfcn;          ///< absolute radio frequency channel number
    BSIC            bsic;           ///< training sequence
    char            timeSlotmask;   ///< time slot mask, slot_1: 0x01, slot_2: 0x02, slot_3: 0x04, slot_4: 0x08
    Power           powerLev[4];    ///< power level for each time slot
    CodingScheme    cs[4];          ///< coding scheme for each time slot
    TimingAdvance   ta;             ///< time advance
    int             frames;         ///< the number of frames should transmit
    short           dacValue;       ///< AFC DAC value
} RfMultiSlotTX_Req;

typedef struct
{
    FrequencyBand   rf_band;
    int             power_level;
    int             apc_dac;
} RfSetRampApcLevel_Req;

typedef struct
{
    short           dacValue;       ///< AFC DAC value
} RfSetAfcDacValue_Req;

typedef struct
{
    int             cap_id;
} RfSetCrystalCfg_Req;

typedef enum
{
    MS_GSM = 0
    , MS_GPRS
    , MS_EGPRS_RX_ONLY
    , MS_EGPRS_FULL_FUNCTION
} MS_CAPABILITY_E;

typedef struct
{
    unsigned int    GSM400;         ///< Zero: not support, Non-zero: support
    unsigned int    GSM850;
    unsigned int    GSM900;
    unsigned int    DCS1800;
    unsigned int    PCS1900;
} RFBandSupport_S;

typedef struct
{
    MS_CAPABILITY_E     capability;
    RFBandSupport_S     band_support;
} RfMsCapability_S;

typedef struct
{
    unsigned int    GSM: 1;
    unsigned int    GPRS: 1;
    unsigned int    EDGE_RX: 1;
    unsigned int    EDGE_8PSK_TX: 1;
    unsigned int    Calibration_8PM: 1;
} RfMsCapabilityBits;

typedef struct
{
    RfMsCapabilityBits      capability;
    RfMsBandSupportBits     band_support;
} RfMsCapabilityEx_S;

typedef enum
{
    AFC_SINWAVE_OFF = 0,
    AFC_SINWAVE_ON
} AFC_SINWAVE_DETECTION_E;

typedef struct
{
    ARFCN           arfcn;              ///< Absolute radio frequency channel number
    ContTxPattern   pattern;
    unsigned short  pattern_data;
    unsigned char   OnOff;              ///< On or off
    unsigned short  modtype;            ///< modulation type: 0->GMSK, 1->EPSK
} RfCnTxEx_Req;

typedef struct
{
    ARFCN           arfcn;              ///< Absolute radio frequency channel number
    ContTxPattern   pattern;
    unsigned short  pattern_data;
    unsigned char   OnOff;              ///< On or off
    unsigned short  modtype;            ///< modulation type: 0->GMSK, 1->EPSK
    Power           powerLev;           ///< power level
} RfCnTxEx2_Req;

typedef struct
{
    short           dacValue;       ///< AFC DAC value
} RfGetAfcDacValueAtRTXOffsetCal;

//----------  FDT related structure -----------------------

/**
 * \ingroup GSMStruct
 * This structure defines parameter for Downlink Test Sequence Calibration (include AFC and Pathloss)
 */
typedef struct
{
    bool                afc_cal;     ///< Control whether AFC calibration is needed or not
    bool                pl_cal;      ///< Control whether Path loss calibration is needed or not
    char                sync_sb_num; ///< the SB frame numbers needed for sync process before path loss calibration
    short               power;       ///< the power dBm (in unit of 1/8 dB) expected to measure when sync process
    Rf_DSSAFC_T         AfcDSS;      ///< parameter for AFC Calibration
    char                step_cnt;    ///< step count for Path Loss Calibration
    Rf_DSSPL_T          PathLossDSS[MAX_STEP_CNT - 2]; ///< parameter for Path Loss Calibration, because sync process will need 2 steps,  MAX_STEP_CNT = 50
} Rf_DTS_REQ_T;

/**
 * \ingroup GSMStruct
 * This structure defines parameter REQ for Uplink Test Sequence Calibration
 */
typedef struct
{
    char                step_cnt;        ///< Tx step count number
    short               high_apc_dcoffset[FrequencyBandCount];   ///< High APC DC Offset for all band setting
    Rf_USSAPC_T         ApcUSS[MAX_STEP_CNT];        ///< UTS Calibration Parameter for each Tx step
} Rf_UTS_REQ_T;


typedef struct
{
    RF_DTS_GET_RESULT_STATUS     status;
    Rf_DSSPL_RESULT_T      PLResult;
    Rf_DSSAFC_RESULT_T     AfcResult;
    Rf_FHC_DTSM_INFO_T     DtsmInfo;
} Rf_DTS_CNF_T;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetFdtDL_r
 */
META_RESULT  __stdcall META_Rf_GetFdtDL(unsigned int ms_timeout, Rf_DTS_CNF_T *fdt_dl_get_result_cnf);

/**
 * \details For fetching GSM RX results (RSSI or AFC) from DUT, it is result for META_Rf_StartFdtDLNotWaitResult_Lpm_512p_r
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [out] result, it is parameter for RX Calibration Result
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_GetFdtDL_r(const int meta_handle, unsigned int ms_timeout, Rf_DTS_CNF_T *fdt_dl_get_result_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtDLNotWaitResult_r
 */
META_RESULT  __stdcall META_Rf_StartFdtDLNotWaitResult(unsigned int ms_timeout, const Rf_DTS_REQ_T  *fdt_dl_req);

/**
 * \details For trigger DUT to do GSM RX calibration (RSSI or AFC), MaxStep=50, Without Lpm Calibration, Need META_Rf_GetFdtDL_r to get result
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] fdt_dl_req, it is input parameter for RX Calibration
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_StartFdtDLNotWaitResult_r(const int meta_handle, unsigned int ms_timeout, const Rf_DTS_REQ_T  *fdt_dl_req);

//-----------------------------------------------------//
//  FHC DTS & UTS gain mode and band combine           //
//-----------------------------------------------------//
/**
 * Description:
 *  Extenstion DTS interface for gain mode combine
 **/
#define MAX_STEP_EX_CNT   100
typedef struct
{
    bool                afc_cal;     ///< Control whether AFC calibration is needed or not
    bool                pl_cal;      ///< Control whether Path loss calibration is needed or not
    char                sync_sb_num; ///< the SB frame numbers needed for sync process before path loss calibration
    short               power;       ///< the power dBm (in unit of 1/8 dB) expected to measure when sync process
    Rf_DSSAFC_T         AfcDSS;      ///< parameter for AFC Calibration
    char                step_cnt;    ///< step count for Path Loss Calibration
    Rf_DSSPL_T          PathLossDSS[MAX_STEP_EX_CNT - 2]; ///< parameter for Path Loss Calibration, because sync process will need 2 steps,  MAX_STEP_EX_CNT = 100
} Rf_DTS_REQ_BIG_T;

typedef struct
{
    int      power[MAX_STEP_EX_CNT - 2]; ///< because sync process will need 2 steps
    short    valid_sample[MAX_STEP_EX_CNT - 2];
    bool     ok;
} Rf_DSSPL_RESULT_BIG_T;

typedef struct
{
    RF_DTS_GET_RESULT_STATUS     status;
    Rf_DSSPL_RESULT_BIG_T        PLResult;
    Rf_DSSAFC_RESULT_T           AfcResult;
    Rf_FHC_DTSM_INFO_T           DtsmInfo;
} Rf_DTS_CNF_BIG_T;

/**
 * \ingroup GSMStruct
 * This structure defines parameter for Downlink Test Sequence Calibration with LPM Calibration before M30
 */
typedef struct
{
    bool                afc_cal;     ///< Control whether AFC calibration is needed or not
    bool                pl_cal;      ///< Control whether Path loss calibration is needed or not
    char                sync_sb_num; ///< the SB frame numbers needed for sync process before path loss calibration
    short               power;       ///< the power dBm (in unit of 1/8 dB) expected to measure when sync process
    Rf_DSSAFC_T         AfcDSS;      ///< parameter for AFC Calibration
    char                step_cnt;    ///< step count for Path Loss Calibration
    Rf_DSSPL_T          PathLossDSS[MAX_STEP_EX_CNT - 2];  ///< parameter for Path Loss Calibration, because sync process will need 2 steps,  MAX_STEP_EX_CNT = 100
    short               lpm_sb_num;  ///< SB frame numbers for lpm calibration
} RF_DTS_REQ_EX_BIG_T;

typedef struct
{
    RF_DTS_GET_RESULT_STATUS     status;
    Rf_DSSPL_RESULT_BIG_T        PLResult;
    Rf_DSSAFC_RESULT_T           AfcResult;
    Rf_FHC_DTSM_INFO_T           DtsmInfo;
    RF_DSSLPM_RESULT_T           LpmResult;
} RF_DTS_CNF_EX_BIG_T;

/**
 * \ingroup GSMStruct
 * \brief Extenstion UTS interface for middel chanenl tx pcl calibration band combine
 */
typedef struct
{
    char                step_cnt;
    short               high_apc_dcoffset[FrequencyBandCount];
    Rf_USSAPC_T         ApcUSS[MAX_STEP_EX_CNT];
} Rf_UTS_REQ_BIG_T;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetFdtDL_Big_r
 */
META_RESULT  __stdcall META_Rf_GetFdtDL_Big(unsigned int ms_timeout, Rf_DTS_CNF_BIG_T *fdt_dl_get_result_cnf);

/**
 * Extension interface for the target *not* supported LPM
 * \details For fetching GSM RX results (RSSI or AFC) from DUT, it is result for META_Rf_StartFdtDLNotWaitResult_Big_r
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [out] result, it is parameter for RX Calibration Result
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_GetFdtDL_Big_r(const int meta_handle, unsigned int ms_timeout, Rf_DTS_CNF_BIG_T *fdt_dl_get_result_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtDL_Big_r
 */
META_RESULT  __stdcall META_Rf_StartFdtDL_Big(unsigned int ms_timeout, const Rf_DTS_REQ_BIG_T  *fdt_dl_req,  Rf_DTS_CNF_BIG_T *fdt_dl_cnf);
/**
 * \details For trigger DUT to do GSM RX calibration (RSSI or AFC), MaxStep=100, Without Lpm Calibration, Result is fdt_dl_cnf
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] fdt_dl_req, it is input parameter for RX Calibration
 * \param [out] fdt_dl_cnf, it is result for RX Calibration
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_StartFdtDL_Big_r(const int meta_handle, unsigned int ms_timeout, const Rf_DTS_REQ_BIG_T  *fdt_dl_req,  Rf_DTS_CNF_BIG_T *fdt_dl_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtDLNotWaitResult_Big_r
 */
META_RESULT  __stdcall META_Rf_StartFdtDLNotWaitResult_Big(unsigned int ms_timeout, const Rf_DTS_REQ_BIG_T  *fdt_dl_req);
/**
 * \details For trigger DUT to do GSM RX calibration (RSSI or AFC) before M30, MaxStep=100, Without Lpm Calibration, Need META_Rf_GetFdtDL_Big_r to get result
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] fdt_dl_req, it is input parameter for RX Calibration
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_StartFdtDLNotWaitResult_Big_r(const int meta_handle, unsigned int ms_timeout, const Rf_DTS_REQ_BIG_T  *fdt_dl_req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtDLNotWaitResult_Big_Ex_r
 */
META_RESULT  __stdcall META_Rf_StartFdtDLNotWaitResult_Big_Ex(unsigned int ms_timeout, const RF_DTS_REQ_EX_BIG_T *fdt_dl_req);
/**
 * \brief Extension interface for the target *supported* LPM
 * \details For trigger DUT to do GSM RX calibration (RSSI or AFC) before M30, MaxStep=100, With Lpm Calibration, Need META_Rf_GetFdtDL_Big_Ex_r to get result
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] fdt_dl_req, it is input parameter for RX Calibration
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_StartFdtDLNotWaitResult_Big_Ex_r(const int meta_handle, unsigned int ms_timeout, const RF_DTS_REQ_EX_BIG_T *fdt_dl_req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetFdtDL_Big_Ex_r
 */
META_RESULT  __stdcall META_Rf_GetFdtDL_Big_Ex(unsigned int ms_timeout, RF_DTS_CNF_EX_BIG_T *result);
/**
 * \details For fetching GSM RX results (RSSI or AFC) from DUT, it is result for META_Rf_StartFdtDLNotWaitResult_Big_Ex_r
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [out] result, it is parameter for RX Calibration Result
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_GetFdtDL_Big_Ex_r(const int meta_handle, unsigned int ms_timeout, RF_DTS_CNF_EX_BIG_T *result);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtUL_Big_r
 */
META_RESULT  __stdcall META_Rf_StartFdtUL_Big(unsigned int ms_timeout, const Rf_UTS_REQ_BIG_T  *fdt_ul_req);
//brief Extension interface for the TX quad band combine
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_StartFdtUL_Big_r(const int meta_handle, unsigned int ms_timeout, const Rf_UTS_REQ_BIG_T  *fdt_ul_req);

typedef enum
{
    GSM_LNA_NULL = 0,
    GSM_LNA_HIGH,
    GSM_LNA_MID,
    GSM_LNA_LOW,
    GSM_LNA_W_COEF,
    GSM_LNA_SAWLESS_MID,
    GSM_ELNA_HIGH_SENSITIVITY,
    GSM_ELNA_BYPASS_LOW_MAXPIN,
    GSM_LNA_END
} GSM_LNA_Cal_Type;

typedef struct
{
    FrequencyBand       band;        ///< GSM Band
    ARFCN               arfcn;       ///< GSM ARFCN
    Gain                gain[6];     ///< gain for rx slot 0/1/2/3/4/5
    short               repeat_cnt;  ///< repetitive test counts (frames) for each ARFCN value
    GSM_LNA_Cal_Type    gsm_lna_mode;
} Rf_DSSPL_WITH_LNAMODE_T;

//Gen92 --> M30
//Gen93 --> M50-CAT7
//Gen95 --> M50

/**
 * \ingroup GSMStruct
 * This structure defines parameter for Downlink Test Sequence Calibration in M30 with LPM Calibration
 */
typedef struct
{
    bool                afc_cal;      ///< Control whether AFC calibration is needed or not
    bool                pl_cal;       ///< Control whether Path loss calibration is needed or not
    char                sync_sb_num;  ///< the SB frame numbers needed for sync process before path loss calibration
    short               power;        ///< the power dBm (in unit of 1/8 dB) expected to measure when sync process
    Rf_DSSAFC_T         AfcDSS;       ///< parameter for AFC Calibration
    unsigned short      step_cnt;     ///< step count for Path Loss Calibration, due to 512 step, type of step_cnt changes to unsigned short
    Rf_DSSPL_WITH_LNAMODE_T   PathLossDSS[MAX_STEP_EX_512P_CNT - 2];   ///< parameter for Path Loss Calibration, because sync process will need 2 steps, MAX_STEP_EX_512P_CNT = 512
    short               lpm_sb_num;   ///< SB frame numbers for lpm calibration
} RF_DTS_REQ_LPM_512P_T;


/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtDLNotWaitResult_Lpm_512p_r
 */
META_RESULT  __stdcall META_Rf_StartFdtDLNotWaitResult_Lpm_512p(unsigned int ms_timeout, const RF_DTS_REQ_LPM_512P_T *fdt_dl_req);

/**
 * Extension interface for Extension of test point
 * \details For trigger DUT to do GSM RX calibration (RSSI or AFC) in M30, MaxStep=512, With Lpm Calibration, Need META_Rf_GetFdtDL_Lpm_512p_r to get result
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] fdt_dl_req, it is input parameter for RX Calibration
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_StartFdtDLNotWaitResult_Lpm_512p_r(const int meta_handle, unsigned int ms_timeout, const RF_DTS_REQ_LPM_512P_T *fdt_dl_req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetFdtDL_Lpm_512p_r
 */
META_RESULT  __stdcall META_Rf_GetFdtDL_Lpm_512p(unsigned int ms_timeout, RF_DTS_CNF_LPM_512P_T *result);
/**
 * \details For fetching GSM RX results (RSSI or AFC) from DUT in M30, it is result for META_Rf_StartFdtDLNotWaitResult_Lpm_512p_r
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [out] result, it is parameter for RX Calibration Result
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_GetFdtDL_Lpm_512p_r(const int meta_handle, unsigned int ms_timeout, RF_DTS_CNF_LPM_512P_T *result);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtDL_Lpm_512p_r
 */
META_RESULT  __stdcall META_Rf_StartFdtDL_Lpm_512p(unsigned int ms_timeout, const RF_DTS_REQ_LPM_512P_T *fdt_dl_req, RF_DTS_CNF_LPM_512P_T *fdt_dl_cnf);

/**
 * \internal
 * \details For trigger DUT to do GSM RX calibration (RSSI or AFC) in M30, MaxStep=512, With Lpm Calibration, Result is fdt_dl_cnf
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] fdt_dl_req, it is input parameter for RX Calibration
 * \param [out] fdt_dl_cnf, it is result for RX Calibration
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_StartFdtDL_Lpm_512p_r(const int meta_handle, unsigned int ms_timeout, const RF_DTS_REQ_LPM_512P_T *fdt_dl_req, RF_DTS_CNF_LPM_512P_T *fdt_dl_cnf);
//-----------------------------------------------------//
//  TX Ramping Table                                   //
//-----------------------------------------------------//
#define ARFCN_SECTION_NUM_Ex       64

/**
* \ingroup GSMStruct
* APC ramp profile for telematics chip MT2731
*/
typedef  struct
{
    /**
     * The pedestal voltage settings of the indicated band
     * - [ 7: 0] pedestal threshold (in unit of dBm)
     * - [17: 8] pedestal for PCL with power higher than pedestal threshold (in unit of APC DAC)
     * - [31:18] pedestal for PCL with power lower than pedestal threshold (in unit of APC DAC)
     */
    int              lowest_power;
    /**
     * APC DAC value for each power level
     * - In low band: power[0] is APC DAC for PCL19, [1] is for PCL18, etc.
     * - In high band: power[0] is APC DAC for PCL15, [1] is for PCL14, etc.
     */
    unsigned short   power[16];
    /**
     * Ramp profile for each PCL
     */
    sRAMPAREADATA    ramp[ PROFILE_NUM ];
    /**
     * Compensation weighting for each sub-band
     */
    sARFCN_SECTION   arfcn_weight[ ARFCN_SECTION_NUM ];
    /**
     * Compensatione wighting for battery-voltage and temperature
     */
    unsigned short   battery_compensate[5][5]; // 3*3->5*5 because volt and temp enhance

} sRAMPDATA_WideTemp;

typedef struct
{
    int              lowest_power;                       ///< The lower apc power of the indicated band
    unsigned short   power[16];                          ///< The mapping of power level to apc dac value
    sRAMPAREADATA    ramp[ PROFILE_NUM ];                ///< ramp profile
    sARFCN_SECTION   arfcn_weight[ ARFCN_SECTION_NUM_Ex ];   ///< profile of weighting power level by PCL and sub-band
    unsigned short   battery_compensate[3][3];           ///< [volt][temp]
    short            tx_afc_offset;
} sRAMPDATA_Ex;

typedef  struct
{
    int              lowest_power;                       ///< The lower apc power of the indicated band
    unsigned short   power[16];                          ///< The mapping of power level to apc dac value
    sRAMPAREADATA    ramp[ PROFILE_NUM ];                ///< ramp profile
    sARFCN_SECTION   arfcn_weight[ ARFCN_SECTION_NUM ];  ///< profile of weighting power level by PCL and sub-band
    unsigned short   battery_compensate[3][3];           ///< [volt][temp]
    short            tx_afc_offset;
    unsigned char    vbias[16];
} sRAMPDATA_Ex2;
/**
 * \ingroup GSMStruct
 * TX calibration data
 */
typedef struct
{
    /**
     * APC ramp profile
     */
    sRAMPDATA_WideTemp          rampData;
} l1cal_rampTable_T_WideTemp;


// useless: Ex and Ex2
typedef struct
{
    sRAMPDATA_Ex          rampData;                          ///< apc ramp profile of all bands
} l1cal_rampTable_T_Ex;

typedef struct
{
    sRAMPDATA_Ex2          rampData;                         ///< apc ramp profile of all bands
} l1cal_rampTable_T_Ex2;


//-----------------------------------------------------//
//  TX Inter Ramping Table                             //
//-----------------------------------------------------//

// interRampData
typedef struct
{
    unsigned char   interRampData[16];
} l1cal_interRampData_T;
#define  CAL_UARFCN_SECTION       15
#define  U_ARFCN_SECTION_NUM      15
#define  CAL_TEMP_SECTION          8
#define  CAL_PWR_DETECTOR_SECTION 32
typedef  struct
{
    unsigned short  max_uarfcn;
    char   path_loss_H;//loss;
    char   path_loss_M;//gain_diff_HM;
    char   path_loss_L;//gain_diff_HL;
    char   path_loss_LPM_offset;
}  U_sAGCGAINOFFSET;
typedef  struct
{
    U_sAGCGAINOFFSET  gain_of_uarfcn[CAL_UARFCN_SECTION];
}  U_sTEMPAGCOFFSET;
typedef  struct
{
    unsigned short dc2dc_dac;
    unsigned short vbias_dac;
    unsigned char vm1;
    unsigned char vm2;
}  U_sPADATA;
typedef  struct
{
    unsigned short  max_uarfcn;
    short           pwr_offset;
    short           pwr_slope;
} U_sARFCN_SECTION;
typedef struct
{
    unsigned short max_uarfcn;
    short          pwr_offset_dB; /* unit: 1/32 dB, range: -8 ~ +7 dB */
    short          pwr_offset_txdac;
} U_sARFCN_SECTION_B; // for MT6268B later
typedef  struct
{
    U_sPADATA          pa_data;
    unsigned short     vga_dac[90];
    U_sARFCN_SECTION   vga_comp_by_subband[CAL_UARFCN_SECTION];
    short              vga_comp_by_temperature[8][2];  //[0]:slope, [1]:offset
} U_sTXPOWERDATA;
typedef  struct
{
    U_sPADATA           pa_data;
    unsigned short      vga_dac[96];   // number: 96/10
    U_sARFCN_SECTION_B  vga_comp_by_subband[ CAL_UARFCN_SECTION ];
    short               vga_comp_by_temperature[8][2];  //[0]:offset in dB (unit: 1/32 dB), [1]:offset in txdac
} U_sTXPOWERDATA_B;
typedef  struct
{
    unsigned short start;
    unsigned short end;
} U_sHYSTERESISDATA;
typedef  struct
{
    unsigned char     pwr_dt_thr;
    unsigned char     pwr_dt_section;   // can not be larger than CAL_PWR_DETECTOR_SECTION
    unsigned short    pwr_dt_dac[CAL_PWR_DETECTOR_SECTION];
    short             pwr_dt_value[CAL_PWR_DETECTOR_SECTION]; //bit0~4 is used for fractions
    U_sARFCN_SECTION  pwr_dt_comp_by_subband[CAL_UARFCN_SECTION];   // for compensation, no need calibration, after test, will auto-store
    short             pwr_dt_comp_by_temperature[8][2];  //[0]:slope, [1]:offset
}  U_sPWTDTDATA;
typedef  struct
{
    unsigned char       pwr_dt_thr;
    unsigned char       pwr_dt_section;
    unsigned short      pwr_dt_dac[ CAL_PWR_DETECTOR_SECTION ];
    short               pwr_dt_value[ CAL_PWR_DETECTOR_SECTION ]; //bit0~4 is used for fractions
    U_sARFCN_SECTION_B  pwr_dt_comp_by_subband[ CAL_UARFCN_SECTION ];
    short               pwr_dt_comp_by_temperature[8][2];  //[0]:offset in dB (unit: 1/32 dB), [1]:offset in txdac
}  U_sPWTDTDATA_B;   // for MT6268B later
typedef  struct
{
    unsigned short level_0;
    unsigned short level_1;
} U_sDC2DC;

typedef struct
{
    unsigned char level[8];
} U_sDC2DCOCTLVL;

typedef struct
{
    unsigned char   pa_mode;
    char            prf;
    unsigned char   dc2dc_lvl;
    unsigned char   vm1;
    unsigned char   vm2;
    unsigned short  vbias_dac;
    unsigned short  pa_gain;
} U_sPMULEVHANDLE;

typedef  struct
{
    /* These two control parameters belong to BB TX HW funtionality
     * and all related to PA, though PA phase compensation only has
     * three modes. PD coupler loss by PA modes stored in power_dac[]->vga_dac[9].
     */
    unsigned char     octlev_num_section;
    unsigned int      pa_phase_compensation[3]; // 0: PA high mode, 1: PA mid mode
    U_sPMULEVHANDLE   pmu_level_handle[8];
} U_sPAOCTLVLSETTING;

typedef  struct
{
    U_sDC2DC          pa_dc2dc;       // 2009,Nov add, need to check DB to compose/decompose it automatically
    U_sTXPOWERDATA    power_dac[3];   //0:PA high mode, 1:PA mid mode, 2:PA low mode (use 0&1 if only 2 mode)
    U_sHYSTERESISDATA tx_hysteresis[2];
    U_sPWTDTDATA      pwr_dt_data;
} U_sRAMPDATA;
typedef  struct
{
    U_sDC2DC              pa_dc2dc;       //need to check DB to compose/decompose it automatically
    U_sTXPOWERDATA_B      power_dac[3];   //0:PA high mode, 1:PA mid mode, 2:PA low mode (use 0&1 if only 2 mode)
    U_sHYSTERESISDATA     tx_hysteresis[2];
    U_sPWTDTDATA_B        pwr_dt_data;
} U_sRAMPDATA_B;   // for MT6268B later
typedef struct
{
    unsigned short tempdacData[8];
} ul1cal_tempdacData_T;
typedef struct
{
    U_sTEMPAGCOFFSET  pathlossData[CAL_TEMP_SECTION];
} ul1cal_pathlossData_T;
typedef struct
{
    U_sRAMPDATA txdacData;
} ul1cal_txdacData_T;
typedef struct
{
    U_sRAMPDATA_B txdacData;
} ul1cal_txdacData_T_B;  // for MT6268B or later
typedef struct
{
    U_sPAOCTLVLSETTING txPaOctLevData;
} ul1cal_txPaOctLevData_T;
typedef struct
{
    unsigned char band;
    ul1cal_txdacData_T_B txdacData;
} ul1cal_txdacData_T_B_ByBand;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetTxDacData_B_r
 */
META_RESULT  __stdcall META_3Grf_SetTxDacData_B(unsigned int ms_timeout, const ul1cal_txdacData_T_B_ByBand *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_SetTxDacData_B_r(const int meta_handle, unsigned int ms_timeout, const ul1cal_txdacData_T_B_ByBand *req);

typedef struct
{
    /// band indicator (in local parameter)
    unsigned char band;
    /// PA Oct level data (in peer buffer)
    ul1cal_txPaOctLevData_T txPaOctLevData;
} URfTestCmdSetTxPaOctLevData;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetTxPaOctLevData_r
 */
META_RESULT  __stdcall META_3Grf_SetTxPaOctLevData(unsigned int ms_timeout, const URfTestCmdSetTxPaOctLevData *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_SetTxPaOctLevData_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdSetTxPaOctLevData *req);

typedef struct
{
    /// band indicator (in local parameter)
    unsigned char           band;
    /// pa mode (in local parameter)
    unsigned char           pa_mode;
    /// tx dac data (only the power_dac is composed into peer buffer)
    ul1cal_txdacData_T_B    txdacData;
} URfTestCmdSetTxDacPowerDac;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetTxDacPowerDac_r
 */
META_RESULT  __stdcall META_3Grf_SetTxDacPowerDac(unsigned int ms_timeout, const URfTestCmdSetTxDacPowerDac *req);
/**
* \ingroup WCDMA
* \brief ToBeDo
*/
META_RESULT  __stdcall META_3Grf_SetTxDacPowerDac_r(const int meta_handle, unsigned int ms_timeout, const URfTestCmdSetTxDacPowerDac *req);

typedef struct
{
    char temper_offset[CAL_TEMP_SECTION];
    U_sAGCGAINOFFSET gain_of_uarfcn[CAL_UARFCN_SECTION];
} U_sAGCOFFSETRXD;
typedef struct
{
    U_sAGCOFFSETRXD pathlossData;
} ul1cal_pathlossRxdData_T;
/**
 * for 3G URF NVRAM-Access via interface directly
 */
typedef enum
{
    NVRAM_ACCESS_FOR_RX_PATH_LOSS  = 1,
    NVRAM_ACCESS_FOR_RXD_PATH_LOSS = (1 << 1),
    NVRAM_ACCESS_FOR_TX_CAL_DATA   = (1 << 2),
    NVRAM_ACCESS_FOR_RX_CAL_DATA   = (1 << 6)
} NVRAM_ACCESS_INTERFACE_SUPPORT;

typedef enum
{
    TX_DATA_STRUCTURE_FOR_6HPM6LPM = 0x04,
    RX_DATA_STRUCTURE_FOR_6HPM6LPM = 0x40
} TRX_DATA_STRUCTURE_TYPE;

typedef enum
{
    CNF_SUCCESS  = 0, /**< URF access NVRAM successfully  */
    CNF_GENREAL_FAIL  = 1, /**< URF access NVRAM general error  */
    CNF_NVRAM_ACCESS_FAIL  = 2, /**< URF access NVRAM, NVRAM return failed */
    CNF_FREQ_INVALID  = 3 /**< Error arfcn parameter for band*/
} URF_NVRAM_ACCESS_RESULT;

typedef  struct
{
    char temper_offset[CAL_TEMP_SECTION];
    U_sAGCGAINOFFSET  gain_of_uarfcn[CAL_UARFCN_SECTION];
} U_sTEMPAGCOFFSETEX;
typedef struct
{
    char band;
    char rxAntPath; /**< 1 for main Rx path, 2 for diversity Rx path*/
    U_sTEMPAGCOFFSETEX pathlossDataEx;
} URfTestCmdSetRxPathLoss;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_SetRxPathLoss_r
 */
META_RESULT __stdcall META_3Grf_SetRxPathLoss(const unsigned int ms_timeout, const URfTestCmdSetRxPathLoss *req);
/**
 * \ingroup WCDMA
 * \details the write API for WCDMA RX/RXD path loss NVRAM item
 * \param [in] meta_handle context handle to specific DUT
 * \param [in ]ms_timeout API transaction timeout value in milliseconds
 * \param [in] req the pointer to a memory space which is stored the RX/RXD path loss data for writing to target.
 * \retva META_SUCCESS The operation completed successfully.
 * \retva META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
 * \retva META_FAILED The requested operation was unsuccessful.
 **/
META_RESULT __stdcall META_3Grf_SetRxPathLoss_r(const int meta_handle, const unsigned int ms_timeout, const URfTestCmdSetRxPathLoss *req);

typedef struct
{
    char band;
    char rxAntPath;
} URfTestCmdGetRxPathLoss;

typedef struct
{
    U_sTEMPAGCOFFSETEX pathlossDataEx;
} URfTestResultGetRxPathLoss;
/**
 * \ingroup WCDMA
 * \sa non-reentrant version of META_3Grf_GetRxPathLoss_r
 */
META_RESULT __stdcall META_3Grf_GetRxPathLoss(const unsigned int ms_timeout, const URfTestCmdGetRxPathLoss *req, URfTestResultGetRxPathLoss *cnf);
/**
 * \ingroup WCDMA
 * \details Wcdma Rx/Rxd path loss NVRAM item read API
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
  * \param req get path loss command to target
 * \param cnf the pointer to a memory space for storing the result of path loss
 *           NVRAM item acquired from target.
 * \sa URF_TEST_CMD_GET_RX_PATH_LOSS
 * \retval META_SUCCESS successful
 **/
META_RESULT __stdcall META_3Grf_GetRxPathLoss_r(const int meta_handle, const unsigned int ms_timeout, const URfTestCmdGetRxPathLoss  *req, URfTestResultGetRxPathLoss *cnf);


//-----------------------------------------------------//
//  RF Module Special Coef                             //
//-----------------------------------------------------//

//mt6140D
typedef struct
{
    short        pcl_index;
    unsigned char pa_vbias1;
} pa_vbias;

typedef struct
{
    pa_vbias GSM850_pa_vbias[8];
    pa_vbias GSM900_pa_vbias[8];
    pa_vbias DCS1800_pa_vbias[8];
    pa_vbias PCS1900_pa_vbias[8];
} mt6140tx_pa_vbias;

typedef struct
{
    mt6140tx_pa_vbias data;
} mt6140tx;
// Skyworks
typedef struct
{
    unsigned int        icorrection;
    unsigned int        qcorrection;
} RF_SKY74045_IP2_Coef;

typedef struct
{
    RF_SKY74045_IP2_Coef    coef[5/*band*/];
} RF_SKY74045_RX_Coef;

typedef struct
{
    RF_SKY74045_RX_Coef     rx;
} RF_SKY74045_Coef_T;

typedef struct
{
    unsigned int            ipol;
    unsigned int            qpol;
} RF_SKY74117_IP2_Pol;

typedef struct
{
    RF_SKY74045_IP2_Coef    coef[5/*band*/];
    RF_SKY74117_IP2_Pol     pol[5/*band*/];
} RF_SKY74117_RX_Coef;

typedef struct
{
    RF_SKY74117_RX_Coef     rx;
} RF_SKY74117_Coef_T;

// MT6139B
typedef struct
{
    unsigned int        acode;
    unsigned int        amcode;
} RF_MT6139B_IP2_Coef;

typedef struct
{
    RF_MT6139B_IP2_Coef     coef[5/*band*/];
    unsigned int            rxamcalmode;
} RF_MT6139B_RX_Coef;

typedef struct
{
    RF_MT6139B_RX_Coef      rx;
} RF_MT6139B_Coef_T;

// Bright5P
typedef struct
{
    unsigned int        word6_4_0;
    unsigned int        word6_5_0;
    unsigned int        word6_6_0;
    unsigned int        word6_7_0;
    unsigned int        bvmode;
    unsigned int        c3mode;
    unsigned int        wordC3;
} RF_BRIGHT5P_TX_Coef;

typedef struct
{
    RF_BRIGHT5P_TX_Coef     tx;
} RF_BRIGHT5P_Coef_T;


typedef struct
{
    unsigned char REFDET_SLOPE_SKEW;
    unsigned char AM_FB_DAC;
} ad6546txcoef;

typedef struct
{
    char MID_GAMA_THRESHOLD;
    char LOW_GAMA_THRESHOLD;
    char MID_DELTA_SLOPE_SKEW;
    char LOW_DELTA_SLOPE_SKEW;
    char MID_DELTA_APC_CAP;
    char LOW_DELTA_APC_CAP;
} ad6546tx_reg8_highband_delta;

typedef struct
{
    unsigned long Address           : 7;
    unsigned long POLAR_APC_CAP     : 5;
    unsigned long VGA_SLOPE         : 4;
    unsigned long REFDET_SLOPE_SKEW : 4;
    unsigned long AM_FB_DAC         : 4;
    unsigned long reserved          : 8;
} AM_LOOP;
typedef union
{
    AM_LOOP AMLoop;
    unsigned long RegData;
} ad6546tx_reg8;

typedef  struct
{
    ad6546txcoef   CalData[4];
    ad6546tx_reg8  Reg8_default[4];
} ad6546tx;

typedef struct
{
    //int rf_band;
    short afc_offset[FrequencyBandCount];

} RF_SET_AFC_DAC_OFFSET_REQ_T;

typedef struct
{
    short afc_offset[FrequencyBandCount];

} RF_GET_AFC_DAC_OFFSET_CNF_T;


//-----------------------------------------------------//
//  RF Testing: callback function definition           //
//-----------------------------------------------------//
typedef void (__stdcall *META_RF_PM_CNF)(const RfPm_Cnf *cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_AFC_CNF)(const RfAfc_Cnf *cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_NB_TX_CNF)(const unsigned char cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_CONT_RX_CNF)(const unsigned char cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_CONT_TX_CNF)(const unsigned char cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_SETBBTX_CFG_CNF)(const unsigned char cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_SELBAND_CNF)(const unsigned char cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_STOP_CNF)(const unsigned char cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_MULTISLOT_TX_CNF)(const unsigned char cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_SET_RAMPAPCLEVEL_CNF)(const unsigned char cnf, const short token, void *usrData);
typedef void (__stdcall *META_RF_SET_AFCDACVALUE_CNF)(const unsigned char cnf, const short token, void *usrData);

//-----------------------------------------------------//
//  RF Testing: exported function definition           //
//-----------------------------------------------------//
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_PM_r
 */
META_RESULT  __stdcall META_Rf_PM(const RfPm_Req *req, const META_RF_PM_CNF cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_PM_r(const int meta_handle, const RfPm_Req *req, const META_RF_PM_CNF cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_PmEx_r
 */
META_RESULT  __stdcall META_Rf_PmEx(unsigned int ms_timeout, const RfPm_Req *req, RfPm_Cnf *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_PmEx_r(const int meta_handle, unsigned int ms_timeout, const RfPm_Req *req, RfPm_Cnf *cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_IfPm_r
 */
META_RESULT  __stdcall META_Rf_IfPm(unsigned int ms_timeout, const RfIfPm_Req *req, RfPm_Cnf *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_IfPm_r(const int meta_handle, unsigned int ms_timeout, const RfIfPm_Req *req, RfPm_Cnf *cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_Sawless_Pm_r
 */
META_RESULT  __stdcall META_Rf_Sawless_Pm(const unsigned int ms_timeout, const RfPm_Req *req, RfPm_Cnf *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_Sawless_Pm_r(const int meta_handle, const unsigned int ms_timeout, const RfPm_Req *req, RfPm_Cnf *cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_AFC_r
 */
META_RESULT  __stdcall META_Rf_AFC(const RfAfc_Req *req, const META_RF_AFC_CNF cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_AFC_r(const int meta_handle, const RfAfc_Req *req, const META_RF_AFC_CNF cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NB_TX_r
 */
META_RESULT  __stdcall META_Rf_NB_TX(const RfNbtx_Req *req, const META_RF_NB_TX_CNF cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_NB_TX_r(const int meta_handle, const RfNbtx_Req *req, const META_RF_NB_TX_CNF cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_CONTINUE_RX_r
 */
META_RESULT  __stdcall META_Rf_CONTINUE_RX(const RfCnRx_Req *req, const META_RF_CONT_RX_CNF cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_CONTINUE_RX_r(const int meta_handle, const RfCnRx_Req *req, const META_RF_CONT_RX_CNF cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_CONTINUE_TX_r
 */
META_RESULT  __stdcall META_Rf_CONTINUE_TX(const RfCnTx_Req *req, const META_RF_CONT_TX_CNF cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_CONTINUE_TX_r(const int meta_handle, const RfCnTx_Req *req, const META_RF_CONT_TX_CNF cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetBBTXCfg_r
 */
META_RESULT  __stdcall META_Rf_SetBBTXCfg(const RfSetBBTXCfg_Req *req, const META_RF_SETBBTX_CFG_CNF cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetBBTXCfg_r(const int meta_handle, const RfSetBBTXCfg_Req *req, const META_RF_SETBBTX_CFG_CNF cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SelectFrequencyBand1900_r
 */
META_RESULT  __stdcall META_Rf_SelectFrequencyBand1900(const unsigned char selectPCS1900, const META_RF_SELBAND_CNF cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SelectFrequencyBand1900_r(const int meta_handle, const unsigned char selectPCS1900, const META_RF_SELBAND_CNF cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_Stop_r
 */
META_RESULT  __stdcall META_Rf_Stop(const META_RF_STOP_CNF cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_Stop_r(const int meta_handle, const META_RF_STOP_CNF cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_MultiSlot_TX_r
 */
META_RESULT  __stdcall META_Rf_MultiSlot_TX(const RfMultiSlotTX_Req *req, const META_RF_MULTISLOT_TX_CNF  cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_MultiSlot_TX_r(const int meta_handle, const RfMultiSlotTX_Req *req, const META_RF_MULTISLOT_TX_CNF  cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetAfcDacValue_r
 */
META_RESULT  __stdcall META_Rf_SetAfcDacValue(const RfSetAfcDacValue_Req *req, const META_RF_SET_AFCDACVALUE_CNF  cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetAfcDacValue_r(const int meta_handle, const RfSetAfcDacValue_Req *req, const META_RF_SET_AFCDACVALUE_CNF  cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetBBTxCfg2_r
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg2(unsigned int ms_timeout, const RfBBTXCfg2  *tx_cfg_req, RfBBTXCfg2  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg2_r(const int meta_handle, unsigned int ms_timeout, const RfBBTXCfg2  *tx_cfg_req, RfBBTXCfg2  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetBBTxCfg2_r
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg2(unsigned int ms_timeout, RfBBTXCfg2  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg2_r(const int meta_handle, unsigned int ms_timeout, RfBBTXCfg2  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetCrystalCapId_r
 */
META_RESULT  __stdcall META_Rf_SetCrystalCapId(unsigned int ms_timeout, const RfSetCrystalCfg_Req  *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetCrystalCapId_r(const int meta_handle, unsigned int ms_timeout, const RfSetCrystalCfg_Req  *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_BBTXAutoCal_r
 */
META_RESULT  __stdcall META_Rf_BBTXAutoCal(unsigned int ms_timeout);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_BBTXAutoCal_r(const int meta_handle, unsigned int ms_timeout);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_QueryMSCapability_r
 */
META_RESULT  __stdcall META_Rf_QueryMSCapability(unsigned int ms_timeout, RfMsCapability_S  *p_type);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_QueryMSCapability_r(const int meta_handle, unsigned int ms_timeout, RfMsCapability_S  *p_type);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_QueryMSCapabilityEx_r
 */
META_RESULT  __stdcall META_Rf_QueryMSCapabilityEx(unsigned int ms_timeout, RfMsCapabilityEx_S  *p_ms_cap);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_QueryMSCapabilityEx_r(const int meta_handle, unsigned int ms_timeout, RfMsCapabilityEx_S  *p_ms_cap);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetAfcSinWaveDetection_r
 */
META_RESULT  __stdcall META_Rf_SetAfcSinWaveDetection(unsigned int ms_timeout, AFC_SINWAVE_DETECTION_E  bIsAfcSinWaveOn);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetAfcSinWaveDetection_r(const int meta_handle, unsigned int ms_timeout, AFC_SINWAVE_DETECTION_E  bIsAfcSinWaveOn);



/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_CONTINUE_TX_Ex_r
 */
META_RESULT  __stdcall META_Rf_CONTINUE_TX_Ex(unsigned int ms_timeout, const RfCnTxEx_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_CONTINUE_TX_Ex_r(const int meta_handle, unsigned int ms_timeout, const RfCnTxEx_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetBBTxCfg3_r
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg3(unsigned int ms_timeout, const RfBBTXCfg3  *tx_cfg_req, RfBBTXCfg3  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg3_r(const int meta_handle, unsigned int ms_timeout, const RfBBTXCfg3  *tx_cfg_req, RfBBTXCfg3  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetBBTxCfg3_r
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg3(unsigned int ms_timeout, RfBBTXCfg3  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg3_r(const int meta_handle, unsigned int ms_timeout, RfBBTXCfg3  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_CONTINUE_TX_Ex2_r
 */
META_RESULT  __stdcall META_Rf_CONTINUE_TX_Ex2(unsigned int ms_timeout, const RfCnTxEx2_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_CONTINUE_TX_Ex2_r(const int meta_handle, unsigned int ms_timeout, const RfCnTxEx2_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetAfcDacValueAtRTXOffsetCal_r
 */
META_RESULT  __stdcall META_Rf_GetAfcDacValueAtRTXOffsetCal(unsigned int ms_timeout, RfGetAfcDacValueAtRTXOffsetCal *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetAfcDacValueAtRTXOffsetCal_r(const int meta_handle, unsigned int ms_timeout, RfGetAfcDacValueAtRTXOffsetCal *cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetBBTxCfg4_r
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg4(unsigned int ms_timeout, const RfBBTXCfg4  *tx_cfg_req, RfBBTXCfg4  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg4_r(const int meta_handle, unsigned int ms_timeout, const RfBBTXCfg4  *tx_cfg_req, RfBBTXCfg4  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetBBTxCfg4_r
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg4(unsigned int ms_timeout, RfBBTXCfg4  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg4_r(const int meta_handle, unsigned int ms_timeout, RfBBTXCfg4  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetBBTxCfg5_r
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg5(unsigned int ms_timeout, const RfBBTXCfg4  *tx_cfg_req, RfBBTXCfg4  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg5_r(const int meta_handle, unsigned int ms_timeout, const RfBBTXCfg4  *tx_cfg_req, RfBBTXCfg4  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetBBTxCfg5_r
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg5(unsigned int ms_timeout, RfBBTXCfg4  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg5_r(const int meta_handle, unsigned int ms_timeout, RfBBTXCfg4  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetBBTxCfg6_r
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg6(unsigned int ms_timeout, const RfBBTXCfg4  *tx_cfg_req, RfBBTXCfg4  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetBBTxCfg6_r(const int meta_handle, unsigned int ms_timeout, const RfBBTXCfg4  *tx_cfg_req, RfBBTXCfg4  *tx_cfg_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetBBTxCfg6_r
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg6(unsigned int ms_timeout, RfBBTXCfg4  *tx_cfg_cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetBBTxCfg6_r(const int meta_handle, unsigned int ms_timeout, RfBBTXCfg4  *tx_cfg_cnf);



//-----------------------------------------------------//
//  RunTime Setting Functions Without Update NVRAM     //
//-----------------------------------------------------//
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetRampTable_r
 */
META_RESULT  __stdcall META_Rf_SetRampTable(unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T  *ramp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetRampTable_r(const int meta_handle, unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T  *ramp);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetRampApcLevel_r
 */
META_RESULT  __stdcall META_Rf_SetRampApcLevel(const RfSetRampApcLevel_Req *req, const META_RF_SET_RAMPAPCLEVEL_CNF  cb, short *token, void *usrData);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetRampApcLevel_r(const int meta_handle, const RfSetRampApcLevel_Req *req, const META_RF_SET_RAMPAPCLEVEL_CNF  cb, short *token, void *usrData);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_EPSK_SetRampTable_r
 */
META_RESULT  __stdcall META_Rf_EPSK_SetRampTable(unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T  *ramp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_EPSK_SetRampTable_r(const int meta_handle, unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T  *ramp);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_EPSK_SetRampTable_Ex_r
 */
META_RESULT  __stdcall META_Rf_EPSK_SetRampTable_Ex(unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T_Ex  *ramp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_EPSK_SetRampTable_Ex_r(const int meta_handle, unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T_Ex  *ramp);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_EPSK_SetRampTable_Ex2_r
 */
META_RESULT  __stdcall META_Rf_EPSK_SetRampTable_Ex2(unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T_Ex2  *ramp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_EPSK_SetRampTable_Ex2_r(const int meta_handle, unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T_Ex2  *ramp);

typedef struct
{
    short    max_arfcn;
    char     path_loss_H;
    char     path_loss_M;
    char     path_loss_M_Sawless;
    char     path_loss_L;
} RfPathLossOffset;

typedef struct
{
    RfPathLossOffset    rx_pathloss[FrequencyBandCount][PLTABLE_SIZE];
} RfTestCmdSetGetRxPathLoss;

typedef struct
{
    char is_uplate_to_NVRAM;
    RfTestCmdSetGetRxPathLoss    set_rx_pathloss;
} RfTestCmdSetRxPathLoss;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetRxPathLoss_r
 */
META_RESULT __stdcall  META_Rf_SetRxPathLoss(const unsigned int ms_timeout, const RfTestCmdSetRxPathLoss *req);
/**
 * \ingroup GSM
 * \details set rx path loss by L1 command
 * \param meta_handle meta handle
 * \param ms_timeout time out (ms)
 * \param req the request structure of set rx path loss
 */

META_RESULT __stdcall  META_Rf_SetRxPathLoss_r(const int meta_handle, const unsigned int ms_timeout, const RfTestCmdSetRxPathLoss *req);
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetRxPathLoss_r
 */
META_RESULT __stdcall  META_Rf_GetRxPathLoss(const unsigned int ms_timeout, RfTestCmdSetGetRxPathLoss *cnf);
/**
 * \ingroup GSM
 * \details get rx path loss by L1 command
 * \param meta_handle meta handle
 * \param ms_timeout time out (ms)
 * \param cnf the confirm structure of get rx path loss
 */
META_RESULT __stdcall  META_Rf_GetRxPathLoss_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdSetGetRxPathLoss *cnf);
typedef struct
{
    FrequencyBand eFreqBand; ///< band indicator
    char          cTxAdc_State; ///< 0: normal mode, 1: cal TXADC, 2:cal subband
    char          is_EPSK; ///< 1: EPSK, 0: GMSK
} MEAT_RF_RESET_PD_DATA_T;
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_TXPC_CL_ResetPdData_r
 */
META_RESULT  __stdcall META_Rf_TXPC_CL_ResetPdData(unsigned int ms_timeout, const MEAT_RF_RESET_PD_DATA_T *pTxPc_ResetPD);
/**
 * \ingroup GSM
 * \details reset pd value and let L1D knowing that currently
 *              is calibrating normal mode, TXADC, or subband.
 *
 * \param meta_handle meta handle
 * \param ms_timeout time out (ms)
 * \param pTxPc_ResetPD the request structure of reset PD data
 *
 */
META_RESULT  __stdcall META_Rf_TXPC_CL_ResetPdData_r(const int meta_handle, unsigned int ms_timeout, const MEAT_RF_RESET_PD_DATA_T *pTxPc_ResetPD);
//===================================
typedef struct
{
    short          pcl_index;
    unsigned char  pa_vbias;
    unsigned short pa_gain;
} epsk_pa_vbias;

typedef struct
{
    epsk_pa_vbias GSM850_8pa_vbias[PA_OCT_16_LEVEL];
    epsk_pa_vbias GSM900_8pa_vbias[PA_OCT_16_LEVEL];
    epsk_pa_vbias DCS1800_8pa_vbias[PA_OCT_16_LEVEL];
    epsk_pa_vbias PCS1900_8pa_vbias[PA_OCT_16_LEVEL];
} EPSK_8PA_VBIAS;

typedef struct
{
    EPSK_8PA_VBIAS data;
} RF_EPSK_8PA_TX_Coef;

typedef struct
{
    RF_EPSK_8PA_TX_Coef  tx;
} RF_EPSK_8PA_SPECIAL_Coef_T;

/**
 * \ingroup GSMStruct
 * This structure defines the parameter of PA Vbias settings
 */
typedef struct
{
    /**
     * band indicator
     */
    unsigned char band;

    /**
     * PA Oct level data (in peer buffer)
     */
    unsigned short pa_gain[PA_OCT_16_LEVEL];
} RfEpskSetTxPaOctLevData;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_EPSK_SetTxPaOctLevData_Ex_r
 */
META_RESULT  __stdcall META_Rf_EPSK_SetTxPaOctLevData_Ex(unsigned int ms_timeout, const RfEpskSetTxPaOctLevData  *p_pa_oct_data);
/**
 * \details For updating GSM TX cal results of PA Vbias to DUT
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] p_pa_oct_data Parameters of PA Vbias settings to update to DUT
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_EPSK_SetTxPaOctLevData_Ex_r(const int meta_handle, unsigned int ms_timeout, const RfEpskSetTxPaOctLevData  *p_pa_oct_data);

/**
  * \ingroup NVRAM
  * \sa non-reentrant version of META_NVRAM_Compose_EPSKtxPaOctLevData_r
  */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_EPSKtxPaOctLevData(const RF_EPSK_8PA_SPECIAL_Coef_T *epsk_specialCoef, char *buf, const int buf_len);
/**
  * \ingroup NVRAM
  */
META_RESULT  __stdcall META_NVRAM_Compose_EPSKtxPaOctLevData_r(const int meta_handle, const RF_EPSK_8PA_SPECIAL_Coef_T *epsk_specialCoef, char *buf, const int buf_len);
/**
  * \ingroup NVRAM
  * \sa non-reentrant version of META_NVRAM_DeCompose_EPSKtxPaOctLevData_r
  */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_DeCompose_EPSKtxPaOctLevData(RF_EPSK_8PA_SPECIAL_Coef_T *epsk_specialCoef, const char *buf, const int buf_len);
/**
  * \ingroup NVRAM
  */
META_RESULT  __stdcall META_NVRAM_DeCompose_EPSKtxPaOctLevData_r(const int meta_handle, RF_EPSK_8PA_SPECIAL_Coef_T *epsk_specialCoef, const char *buf, const int buf_len);
//===================================

typedef struct
{
    ARFCN           arfcn;          ///< absolute radio frequency channel number
    BSIC            bsic;            ///< training sequence
    CodingScheme    cs;     ///< coding scheme for each time slot, MCS1~9 is only valid for EPSK function
    TimingAdvance   ta;       ///< time advance
    int             frames;        ///< the number of frames should transmit
    short           dacValue;    ///< AFC DAC value
    APCTxPattern    pattern;            ///< Tx pattern is only valid for EPSK function
    unsigned short  pattern_data;   ///< if NB_TX_PATTERN_WITHOUT_TSC==pattern, user can input any 16bits value as pattern.
    unsigned short  pa_gain;           ///< pa gain from ini file
    unsigned short  pa_vbias;         ///< pa vbias from ini file
    unsigned char   rf_gain_index; ///< gain rf index
} Rf_GainRfTx_Req;
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GainRf_TX_r
 */
META_RESULT  __stdcall META_Rf_GainRf_TX(unsigned int ms_timeout, const Rf_GainRfTx_Req *req);
/**
 * \details start EDGE TX signal indicated by gain index
  * \ingroup GSM
 * \param meta_handle meta handler
 * \param ms_timeout time out (ms)
 * \param req Rf_GainRfTx_Req
 **/

META_RESULT  __stdcall META_Rf_GainRf_TX_r(const int meta_handle, unsigned int ms_timeout, const Rf_GainRfTx_Req *req);
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_QueryNumOfGainRf_r
 */
META_RESULT  __stdcall META_Rf_QueryNumOfGainRf(unsigned int ms_timeout, unsigned char *ucNumOfGainRf);
/**
 * \details RF gain number query API
 * \ingroup GSM
 * \param meta_handle meta handler
 * \param ms_timeout time out (ms)
 * \param ucNumOfGainRf the space to store result
 **/
META_RESULT  __stdcall META_Rf_QueryNumOfGainRf_r(const int meta_handle, unsigned int ms_timeout, unsigned char *ucNumOfGainRf);
#define MAX_GAIN_RF_NUM 64
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_QueryBBPowerList_r
 */
META_RESULT  __stdcall META_Rf_QueryBBPowerList(unsigned int ms_timeout, short *sBBPowerArrary, unsigned char ucArraySize);
/**
 * \details Gain power array query function
 * \ingroup GSM
 * \param meta_handle meta handler
 * \param ms_timeout time out (ms)
 * \param sBBPowerArrary the space to store the gain power array
 * \param ucArraySize the size of the storing space
 **/
META_RESULT  __stdcall META_Rf_QueryBBPowerList_r(const int meta_handle, unsigned int ms_timeout, short *sBBPowerArrary, unsigned char ucArraySize);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_EPSK_SetRampApcLevel_r
 */
META_RESULT  __stdcall META_Rf_EPSK_SetRampApcLevel(unsigned int ms_timeout, const RfSetRampApcLevel_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_EPSK_SetRampApcLevel_r(const int meta_handle, unsigned int ms_timeout, const RfSetRampApcLevel_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetRFImmediateBSI_r
 */
META_RESULT  __stdcall META_Rf_SetRFImmediateBSI(unsigned int ms_timeout, const unsigned int bsi_data);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetRFImmediateBSI_r(const int meta_handle, unsigned int ms_timeout, const unsigned int bsi_data);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetRFImmediateBSI_r
 */
META_RESULT  __stdcall META_Rf_GetRFImmediateBSI(unsigned int ms_timeout, unsigned int bsi_addr, unsigned int *p_bsi_data);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetRFImmediateBSI_r(const int meta_handle, unsigned int ms_timeout, unsigned int bsi_addr, unsigned int *p_bsi_data);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetRampTable_Ex_r
 */
META_RESULT  __stdcall META_Rf_SetRampTable_Ex(unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T_Ex  *ramp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetRampTable_Ex_r(const int meta_handle, unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T_Ex  *ramp);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetRampTable_Ex2_r
 */
META_RESULT  __stdcall META_Rf_SetRampTable_Ex2(unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T_Ex2  *ramp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetRampTable_Ex2_r(const int meta_handle, unsigned int ms_timeout, FrequencyBand  band, const l1cal_rampTable_T_Ex2  *ramp);

// Skyworks
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SKY74045_SetSpecialCoef_r
 */
META_RESULT  __stdcall META_Rf_SKY74045_SetSpecialCoef(unsigned int ms_timeout, const RF_SKY74045_Coef_T *rf_mod_coef);
/**
 * \ingroup GSM
 */
META_RESULT  __stdcall META_Rf_SKY74045_SetSpecialCoef_r(const int meta_handle, unsigned int ms_timeout, const RF_SKY74045_Coef_T *rf_mod_coef);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SKY74117_SetSpecialCoef_r
 */
META_RESULT  __stdcall META_Rf_SKY74117_SetSpecialCoef(unsigned int ms_timeout, const RF_SKY74117_Coef_T *rf_mod_coef);
/**
 * \ingroup GSM
 */
META_RESULT  __stdcall META_Rf_SKY74117_SetSpecialCoef_r(const int meta_handle, unsigned int ms_timeout, const RF_SKY74117_Coef_T *rf_mod_coef);

// MT6139B

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_MT6139B_SetSpecialCoef_r
 */
META_RESULT  __stdcall META_Rf_MT6139B_SetSpecialCoef(unsigned int ms_timeout, const RF_MT6139B_Coef_T *rf_mod_coef);
/**
 * \ingroup GSM
 */
META_RESULT  __stdcall META_Rf_MT6139B_SetSpecialCoef_r(const int meta_handle, unsigned int ms_timeout, const RF_MT6139B_Coef_T *rf_mod_coef);

// Renesas Bright5P

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_BRIGHT5P_SetSpecialCoef_r
 */
META_RESULT  __stdcall META_Rf_BRIGHT5P_SetSpecialCoef(unsigned int ms_timeout, const RF_BRIGHT5P_Coef_T *rf_mod_coef);
/**
 * \ingroup GSM
 */
META_RESULT  __stdcall META_Rf_BRIGHT5P_SetSpecialCoef_r(const int meta_handle, unsigned int ms_timeout, const RF_BRIGHT5P_Coef_T *rf_mod_coef);

//---------------------------------------------------------------------------------------------------
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_32kCalibration_r
 */
META_RESULT  __stdcall META_Rf_32kCalibration(unsigned int ms_timeout, int *p_result);
/**
 * \ingroup GSM
 */
META_RESULT  __stdcall META_Rf_32kCalibration_r(const int meta_handle, unsigned int ms_timeout, int *p_result);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_AD6546_SetSpecialCoef_r
 */
META_RESULT  __stdcall META_Rf_AD6546_SetSpecialCoef(unsigned int ms_timeout, const ad6546tx *rf_mod_coef, const char *buf, const int buf_len);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_AD6546_SetSpecialCoef_r(const int meta_handle, unsigned int ms_timeout, const ad6546tx *rf_mod_coef, const char *buf, const int buf_len);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtDL_r
 */
META_RESULT  __stdcall META_Rf_StartFdtDL(unsigned int ms_timeout, const Rf_DTS_REQ_T  *fdt_dl_req,  Rf_DTS_CNF_T *fdt_dl_cnf);
/**
 * \ingroup GSM
 * \details For trigger DUT to do GSM RX calibration (RSSI or AFC) before M30, MaxStep=50, Without Lpm Calibration, Result is fdt_dl_cnf
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] fdt_dl_req, it is input parameter for RX Calibration
 * \param [out] fdt_dl_cnf, it is result for RX Calibration
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_StartFdtDL_r(const int meta_handle, unsigned int ms_timeout, const Rf_DTS_REQ_T  *fdt_dl_req,  Rf_DTS_CNF_T *fdt_dl_cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtUL_r
 */
META_RESULT  __stdcall META_Rf_StartFdtUL(unsigned int ms_timeout, const Rf_UTS_REQ_T  *fdt_ul_req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_StartFdtUL_r(const int meta_handle, unsigned int ms_timeout, const Rf_UTS_REQ_T  *fdt_ul_req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetAFCDacTRxOffset_r
 */
META_RESULT  __stdcall META_Rf_GetAFCDacTRxOffset(unsigned int ms_timeout, //const int rf_band_req,
                                                  RF_GET_AFC_DAC_OFFSET_CNF_T *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetAFCDacTRxOffset_r(const int meta_handle,
                                                    unsigned int ms_timeout,
                                                    RF_GET_AFC_DAC_OFFSET_CNF_T *cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetAFCDacTRxOffset_r
 */
META_RESULT  __stdcall META_Rf_SetAFCDacTRxOffset(unsigned int ms_timeout, const RF_SET_AFC_DAC_OFFSET_REQ_T *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetAFCDacTRxOffset_r(const int meta_handle,
                                                    unsigned int ms_timeout,
                                                    const RF_SET_AFC_DAC_OFFSET_REQ_T *req);


//--------------------------------------------------------------------------//
//  BER NSFT (Bit Error Rate in Non-signaling Final Test) : not release     //
//--------------------------------------------------------------------------//
typedef struct
{
    FrequencyBand   band;
    ARFCN           BCH_ARFCN;
    ARFCN           TCH_ARFCN;
    Gain            BCH_gain;
    Gain            TCH_gain;
    TSC             tsc;
    TimeSlot        TCH_slot;
    Power           tx_power_level;
    bool            is_EPSK_tx;
    CodingScheme    epsk_cs;
} Rf_NSFT_REQ_T;

typedef struct
{
    Power tx_power_level;
} Rf_NSFT_TX_POWERE_REQ_T;

typedef struct
{
    Power           tx_power_level;
    CodingScheme    epsk_cs;
    TimeSlot        TCH_slot;
} Rf_NSFT_EPSK_MOD_CHANGE_REQ_T;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_Start_r
 */
META_RESULT  __stdcall META_Rf_NSFT_Start(unsigned int ms_timeout, const  Rf_NSFT_REQ_T *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 * Start the BER NSFT process
 */
META_RESULT  __stdcall META_Rf_NSFT_Start_r(const int meta_handle, unsigned int ms_timeout, const  Rf_NSFT_REQ_T *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_ChangeSettings_r
 */
META_RESULT  __stdcall META_Rf_NSFT_ChangeSettings(unsigned int ms_timeout, const  Rf_NSFT_REQ_T *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 * In NSFT process, change the frequency channel
 */
META_RESULT  __stdcall META_Rf_NSFT_ChangeSettings_r(const int meta_handle, unsigned int ms_timeout, const  Rf_NSFT_REQ_T *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_Stop_r
 */
META_RESULT  __stdcall META_Rf_NSFT_Stop(unsigned int ms_timeout);
/**
 * \ingroup GSM
 * \brief ToBeDo
 * Stop the BER NSFT porcess
 */
META_RESULT  __stdcall META_Rf_NSFT_Stop_r(const int meta_handle, unsigned int ms_timeout);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_ChangePower_r
 */
META_RESULT  __stdcall META_Rf_NSFT_ChangePower(unsigned int ms_timeout, const Rf_NSFT_TX_POWERE_REQ_T *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 * In NSFT TX performance test, change different tx power.
 */
META_RESULT  __stdcall META_Rf_NSFT_ChangePower_r(const int meta_handle, unsigned int ms_timeout, const Rf_NSFT_TX_POWERE_REQ_T *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_ChangeToEPSK_r
 */
META_RESULT  __stdcall META_Rf_NSFT_ChangeToEPSK(unsigned int ms_timeout, const Rf_NSFT_EPSK_MOD_CHANGE_REQ_T *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 * In NSFT TX performance test, change to EPSK mode and set tx power.
 */
META_RESULT  __stdcall META_Rf_NSFT_ChangeToEPSK_r(const int meta_handle, unsigned int ms_timeout, const Rf_NSFT_EPSK_MOD_CHANGE_REQ_T *req);

//--------------------------------------------------------------------------//
//  2G List Mode NSFT                                                               //
//--------------------------------------------------------------------------//
/**
 * \ingroup GSMStruct
 */
typedef enum
{
    NSFT_LM_MCS_TYPE_GMSK = 0,
    NSFT_LM_MCS_TYPE_QPSK = 1,
    NSFT_LM_MCS_TYPE_MAX  = 0xFFFF
} NsftListModType;


/**
 * \ingroup GSMStruct
 */
typedef enum
{
    NSFT_LM_EXECUTION_NULL    = 0,
    NSFT_LM_EXECUTION_INIT    = 1,
    NSFT_LM_EXECUTION_START   = 2,
    NSFT_LM_EXECUTION_DONE    = 3,
    NSFT_LM_EXECUTION_FAIL    = 4,
    NSFT_LM_EXECUTION_STA_MAX = 0xFFFF
} NsftListCmdStatus;

/**
 * \ingroup GSM
 * \brief query OE PATTERN ready (NO OP function, just for query)
 */
META_RESULT  __stdcall META_Rf_OE_Pattern_Ready(void);

/**
 * \ingroup GSM
 * \brief query OE PATTERN ready (NO OP function, just for query)
 */
META_RESULT  __stdcall META_Rf_AFC_Type_Query_Ready(void);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_PowerOn_r
 */
META_RESULT  __stdcall META_Rf_PowerOn(unsigned int ms_timeout);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_PowerOn_r(const int meta_handle, unsigned int ms_timeout);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_PowerOff_r
 */
META_RESULT  __stdcall META_Rf_PowerOff(unsigned int ms_timeout);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_PowerOff_r(const int meta_handle, unsigned int ms_timeout);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_QueryPowerState_r
 */
META_RESULT  __stdcall META_Rf_QueryPowerState(unsigned int ms_timeout, char *pRfPwrState);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_QueryPowerState_r(const int meta_handle, unsigned int ms_timeout,  char *pRfPwrState);

typedef struct
{
    char rollback_2t;
    char rollback_3t;
    char rollback_4t;
    char rollback_5t;
} sTX_POWERROLLBACK;

typedef struct
{
    int band;
    sTX_POWERROLLBACK PowerRollbackTable;
} Rf_TX_ROLLBACK_REQ_T;

typedef struct
{
    sTX_POWERROLLBACK   rollback_data[FrequencyBandCount];
} l1cal_tx_power_rollback_T;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetTXPowerRollbackGMSK_r
 */
META_RESULT  __stdcall META_Rf_SetTXPowerRollbackGMSK(unsigned int ms_timeout, Rf_TX_ROLLBACK_REQ_T *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetTXPowerRollbackGMSK_r(const int meta_handle, unsigned int ms_timeout,  Rf_TX_ROLLBACK_REQ_T *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetTXPowerRollbackEPSK_r
 */
META_RESULT  __stdcall META_Rf_SetTXPowerRollbackEPSK(unsigned int ms_timeout, Rf_TX_ROLLBACK_REQ_T *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetTXPowerRollbackEPSK_r(const int meta_handle, unsigned int ms_timeout,  Rf_TX_ROLLBACK_REQ_T *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetTXPowerRollbackTableGMSK_r
 */
META_RESULT  __stdcall META_Rf_SetTXPowerRollbackTableGMSK(unsigned int ms_timeout, const l1cal_tx_power_rollback_T  *table);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetTXPowerRollbackTableGMSK_r(const int meta_handle, unsigned int ms_timeout, const l1cal_tx_power_rollback_T  *table);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetTXPowerRollbackTableEPSK_r
 */
META_RESULT  __stdcall META_Rf_SetTXPowerRollbackTableEPSK(unsigned int ms_timeout, const l1cal_tx_power_rollback_T  *table);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetTXPowerRollbackTableEPSK_r(const int meta_handle, unsigned int ms_timeout, const l1cal_tx_power_rollback_T  *table);

typedef struct
{
    unsigned short data[16];
} sTXPC_ADCDATA;

typedef struct
{
    unsigned short data[8];
} sTXPC_TEMPDATA;

typedef struct
{
    char           is_calibrated;
    sTXPC_ADCDATA  adc[FrequencyBandCount];
    short          temperature;
    sTXPC_TEMPDATA temp[FrequencyBandCount];
} sTXPC_L1CAL;

typedef sTXPC_L1CAL l1cal_txpc_T;

typedef struct
{
    unsigned char  band;
    short pcl;
} Rf_GET_TXPC_PD_REQ_T;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCDetectorValueByPCLGMSK_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCDetectorValueByPCLGMSK(unsigned int ms_timeout, const Rf_GET_TXPC_PD_REQ_T *req, unsigned short *PDValue);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCDetectorValueByPCLGMSK_r(const int meta_handle, unsigned int ms_timeout, const Rf_GET_TXPC_PD_REQ_T *req, unsigned short *PDValue);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCDetectorValueByPCLEPSK_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCDetectorValueByPCLEPSK(unsigned int ms_timeout, const Rf_GET_TXPC_PD_REQ_T *req, unsigned short *PDValue);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCDetectorValueByPCLEPSK_r(const int meta_handle, unsigned int ms_timeout, const Rf_GET_TXPC_PD_REQ_T *req, unsigned short *PDValue);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCDetectorValueGMSK_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCDetectorValueGMSK(unsigned int ms_timeout, l1cal_txpc_T *table);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCDetectorValueGMSK_r(const int meta_handle, unsigned int ms_timeout, l1cal_txpc_T *table);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCDetectorValueEPSK_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCDetectorValueEPSK(unsigned int ms_timeout, l1cal_txpc_T *table);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCDetectorValueEPSK_r(const int meta_handle, unsigned int ms_timeout, l1cal_txpc_T *table);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCSubbandCompensationGMSK_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCSubbandCompensationGMSK(unsigned int ms_timeout, const unsigned char band, l1cal_rampTable_T  *ramp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCSubbandCompensationGMSK_r(const int meta_handle, unsigned int ms_timeout, const unsigned char band, l1cal_rampTable_T  *ramp);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCSubbandCompensationEPSK_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCSubbandCompensationEPSK(unsigned int ms_timeout, const unsigned char band, l1cal_rampTable_T  *ramp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCSubbandCompensationEPSK_r(const int meta_handle, unsigned int ms_timeout, const unsigned char band, l1cal_rampTable_T  *ramp);
typedef struct
{
    short data[11];
} txpc_subband_comp_T;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCSubbandCompensationGMSKEx_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCSubbandCompensationGMSKEx(unsigned int ms_timeout, const unsigned char band, txpc_subband_comp_T *table);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCSubbandCompensationGMSKEx_r(const int meta_handle, unsigned int ms_timeout, const unsigned char band, txpc_subband_comp_T *table);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCSubbandCompensationEPSKEx_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCSubbandCompensationEPSKEx(unsigned int ms_timeout, const unsigned char band, txpc_subband_comp_T *table);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCSubbandCompensationEPSKEx_r(const int meta_handle, unsigned int ms_timeout, const unsigned char band, txpc_subband_comp_T *table);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTXPCTemperature_r
 */
META_RESULT  __stdcall META_Rf_GetTXPCTemperature(unsigned int ms_timeout, unsigned short *temperature);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_GetTXPCTemperature_r(const int meta_handle, unsigned int ms_timeout, unsigned short *temperature);
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_ConfigSBER_r
 */
META_RESULT  __stdcall META_Rf_NSFT_ConfigSBER(unsigned int ms_timeout, const unsigned int test_frame_count);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_NSFT_ConfigSBER_r(const int meta_handle, unsigned int ms_timeout, const unsigned int test_frame_count);
typedef struct
{
    unsigned int m_u4NSFTSBERSum;
    unsigned int m_u4NSFTSBERCurrentCount;
} RF_NSFT_SBERResult_T;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_GetSBER_r
 */
META_RESULT  __stdcall META_Rf_NSFT_GetSBER(unsigned int ms_timeout, RF_NSFT_SBERResult_T *sber_result);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_NSFT_GetSBER_r(const int meta_handle, unsigned int ms_timeout, RF_NSFT_SBERResult_T *sber_result);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_StartRxLevel_r
 */
META_RESULT  __stdcall META_Rf_NSFT_StartRxLevel(unsigned int ms_timeout);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_NSFT_StartRxLevel_r(const int meta_handle, unsigned int ms_timeout);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_GetRxLevel_r
 */
META_RESULT  __stdcall META_Rf_NSFT_GetRxLevel(unsigned int ms_timeout, unsigned short *rx_level);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_NSFT_GetRxLevel_r(const int meta_handle, unsigned int ms_timeout, unsigned short *rx_level);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_GetRxQual_r
 */
META_RESULT  __stdcall META_Rf_NSFT_GetRxQual(unsigned int ms_timeout, const unsigned short ber_decile, unsigned char *rx_qual);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_NSFT_GetRxQual_r(const int meta_handle, unsigned int ms_timeout, const unsigned short ber_decile, unsigned char *rx_qual);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_AFC_Ex_r
 */
META_RESULT  __stdcall META_Rf_AFC_Ex(unsigned int ms_timeout, const RfAfc_Req *req, RfAfc_Cnf *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_AFC_Ex_r(const int meta_handle, unsigned int ms_timeout, const RfAfc_Req *req, RfAfc_Cnf *cnf);
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_CONTINUE_RX_Ex_r
 */
META_RESULT  __stdcall META_Rf_CONTINUE_RX_Ex(unsigned int ms_timeout, const RfCnRx_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_CONTINUE_RX_Ex_r(const int meta_handle, unsigned int ms_timeout, const RfCnRx_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_CONTINUE_TX_Ex1_r
 */
META_RESULT  __stdcall META_Rf_CONTINUE_TX_Ex1(unsigned int ms_timeout, const RfCnTx_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_CONTINUE_TX_Ex1_r(const int meta_handle, unsigned int ms_timeout, const RfCnTx_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetBBTXCfg_Ex_r
 */
META_RESULT  __stdcall META_Rf_SetBBTXCfg_Ex(unsigned int ms_timeout, const RfSetBBTXCfg_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetBBTXCfg_Ex_r(const int meta_handle, unsigned int ms_timeout, const RfSetBBTXCfg_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SelectFrequencyBand1900_Ex_r
 */
META_RESULT  __stdcall META_Rf_SelectFrequencyBand1900_Ex(unsigned int ms_timeout, unsigned char selectPCS1900);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SelectFrequencyBand1900_Ex_r(const int meta_handle, unsigned int ms_timeout, unsigned char selectPCS1900);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_MultiSlot_TX_Ex1_r
 */
META_RESULT  __stdcall META_Rf_MultiSlot_TX_Ex1(unsigned int ms_timeout, const RfMultiSlotTX_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_MultiSlot_TX_Ex1_r(const int meta_handle, unsigned int ms_timeout, const RfMultiSlotTX_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetAfcDacValue_Ex_r
 */
META_RESULT  __stdcall META_Rf_SetAfcDacValue_Ex(unsigned int ms_timeout, const RfSetAfcDacValue_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetAfcDacValue_Ex_r(const int meta_handle, unsigned int ms_timeout, const RfSetAfcDacValue_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetRampApcLevel_Ex_r
 */
META_RESULT  __stdcall META_Rf_SetRampApcLevel_Ex(unsigned int ms_timeout, const RfSetRampApcLevel_Req *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetRampApcLevel_Ex_r(const int meta_handle, unsigned int ms_timeout, const RfSetRampApcLevel_Req *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetDcxoPowerMode_r
 */
META_RESULT  __stdcall META_Rf_SetDcxoPowerMode(unsigned int ms_timeout, unsigned char mode);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_SetDcxoPowerMode_r(const int meta_handle, unsigned int ms_timeout, unsigned char mode);

/********************************
 * CO TSX
 ********************************/
/**
* \ingroup GSM
* \sa non-reentrant version of META_Rf_MultiSlot_TX_Ex_AuxADCRead_r
*/
META_RESULT  __stdcall META_Rf_MultiSlot_TX_Ex_AuxADCRead(unsigned int ms_timeout, const RfMultiSlotTX_Req *req, unsigned short *piTemp);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_Rf_MultiSlot_TX_Ex_AuxADCRead_r(const int meta_handle, unsigned int ms_timeout, const RfMultiSlotTX_Req *req, unsigned short *piTemp);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTemperatureInfo_r
 */
META_RESULT __stdcall META_Rf_GetTemperatureInfo(const unsigned int ms_timeout, META_Rf_TemperatureInfo_T *info);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall META_Rf_GetTemperatureInfo_r(const int meta_handle, const unsigned int ms_timeout, META_Rf_TemperatureInfo_T *info);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetDtPathFlag_r
 */
META_RESULT __stdcall META_Rf_SetDtPathFlag(const unsigned int ms_timeout, unsigned char path_flag);
/**
 * \ingroup GSM
 * \details Set GSM path to other path
 *          the path will be restored to default path (first path) after RF stop
 * \param meta_handle meta handle
 * \param ms_timeout time out (ms)
 * \param path_flag 0: first path 1: second path
 */
META_RESULT __stdcall META_Rf_SetDtPathFlag_r(const int meta_handle, const unsigned int ms_timeout, unsigned char path_flag);

typedef struct
{
    RfTestWCoefData    w_coef_data;
} RfTestResultGetWCoef;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetWCoef_r
 */
META_RESULT __stdcall  META_Rf_GetWCoef(const unsigned int ms_timeout, RfTestResultGetWCoef *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall  META_Rf_GetWCoef_r(const int meta_handle, const unsigned int ms_timeout, RfTestResultGetWCoef *cnf);
/**
 * \ingroup GSMStruct
 * TX calibration data
 */
typedef l1cal_rampTable_T RfRamptableParam;
/**
 * \ingroup GSMStruct
 * TX calibration data
 */
typedef l1cal_rampTable_T_WideTemp RfRamptableParamWideTemp;

/**
 * \ingroup GSMStruct
 * GMSK and EPSK TX calibration data for telematics
 */
typedef struct
{
    /**
     * Indicator to notify L1 of what the data within ramp_table[x] is
     */
    RfRamptableBandEnabled  ramp_table_band_map;
    /**
     * GMSK and EPSK TX calibration data
     */
    RfRamptableParamWideTemp        ramp_table[MAX_RF_TX_DATA_CMD_BAND_NUM];
} RfRamptableDataWideTemp;

/**
 * \ingroup GSMStruct
 * This structure defines parameter for updating TX calibration data to DUT
 */
typedef struct
{
    /**
     * Indicator to notify L1 driver whether the data needs to update to NVRAM or not
     */
    bool                       is_uplate_to_NVRAM;
    /**
     * GMSK and EPSK TX calibration data
     */
    RfRamptableDataWideTemp    ramp_table_data;
    /**
     * EPSK TX calibration data (inter-slot ramp profile)
     */
    RfEpskInterRamptableData   epsk_inter_ramp_table_data;
    /**
     * TXPC parameter for temperature compensation
     */
    RfTxpcData                 txpc_data;
    /**
     * EPSK calibration results (PA Vbias)
     */
    RfEpskPaData               epsk_pa_data;
} RfTestCmdSetTxDataWideTemp;
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetTxData_WideTemp_r for telematics
 */
META_RESULT __stdcall  META_Rf_SetTxDataWideTemp(const unsigned int ms_timeout, RfTestCmdSetTxDataWideTemp *req);

/**
 * \details For updating GSM TX calibration results to DUT for telematics
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req TX calibration data to be update to DUT
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall  META_Rf_SetTxDataWideTemp_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdSetTxDataWideTemp *req);

typedef struct
{
    RfRamptableBandEnabled           ramp_table_band_map;
    RfEpskInterRamptableBandEnabled  epsk_inter_ramp_table_band_map;
    RfTxpcEnabled                    txpc_cat_map;
    bool                             epsk_pa_enabled;
} RfTestCmdGetTxData;
typedef struct
{
    RfRamptableData            ramp_table_data;
    RfEpskInterRamptableData   epsk_inter_ramp_table_data;
    RfTxpcData                 txpc_data;
    RfEpskPaData               epsk_pa_data;
} RfTestResultGetTxData;

typedef struct
{
    RfRamptableDataWideTemp    ramp_table_data;
    RfEpskInterRamptableData   epsk_inter_ramp_table_data;
    RfTxpcData                 txpc_data;
    RfEpskPaData               epsk_pa_data;
} RfTestResultGetTxDataWideTemp;
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTxData_r
 */
META_RESULT __stdcall  META_Rf_GetTxData(const unsigned int ms_timeout, RfTestCmdGetTxData *req, RfTestResultGetTxData *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall  META_Rf_GetTxData_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdGetTxData *req, RfTestResultGetTxData *cnf);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTxData_r
 */
META_RESULT __stdcall  META_Rf_GetTxDataWideTemp(const unsigned int ms_timeout, RfTestCmdGetTxData *req, RfTestResultGetTxDataWideTemp *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall  META_Rf_GetTxDataWideTemp_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdGetTxData *req, RfTestResultGetTxDataWideTemp *cnf);


#define RF_MAX_PEER_BUF_CNF_BYTE_SIZE   (51200)
#define RF_MAX_PEER_BUF_CNF_WORD_SIZE   (RF_MAX_PEER_BUF_CNF_BYTE_SIZE >> 2)

// META_Rf_SetTxDataV5 CNF

typedef enum
{
    RF_TEST_SET_RX_DATA_CNF_STATUS_INVALID     = 0,
    RF_TEST_SET_RX_DATA_CNF_STATUS_OK          = 1,
    RF_TEST_SET_RX_DATA_TYPE2_OFFSET_ERROR     = 2,  // Type-2 count/offset mismatch
    RF_TEST_SET_RX_DATA_TYPE3_OFFSET_ERROR     = 3,  // Type-3 count/offset mismatch
    RF_TEST_SET_RX_DATA_TYPE4_OFFSET_ERROR     = 4,  // Type-4 count/offset mismatch
    RF_TEST_SET_RX_DATA_EXCESS_REQ_PDU_LENGTH  = 5,
    RF_TEST_SET_RX_DATA_CNF_CHECK_OFFSET_PASS  = 6,
    RF_TEST_SET_RX_DATA_BITMAP_COUNT_MISMATCH  = 7,
    RF_TEST_SET_RX_DATA_NULL_PEER_BUF          = 8,
    RF_TEST_SET_RX_DATA_RECORD_SET_FAIL        = 9,
    RF_TEST_SET_RX_DATA_CNF_STATUS_MAX         = 0xFFFF
} RfTestSetRxDataCnfStatus;

typedef struct
{
    unsigned short  count;
    unsigned short  bitmap;   //add bitmap for tool team debug
} RfTestSetRxDataCnfParamEntry;

typedef enum
{
    RF_TEST_SET_RX_RUNTIME_DATA_STATUS_INVALID           = 0,
    RF_TEST_SET_RX_RUNTIME_DATA_STATUS_OK                = 1,  // set runtime success
    RF_TEST_SET_RX_RUNTIME_DATA_STATUS_BAND_NOT_SUPPORT  = 2,  // band mismatch with route
    RF_TEST_SET_RX_RUNTIME_DATA_STATUS_MAX,
} RfTestSetRxDataRunTimeStatus;

typedef struct
{
    RfTestSetRxDataCnfStatus        set_rxdata_cnf_status;
    RfTestSetRxDataCnfParamEntry    type1_result;
    RfTestSetRxDataCnfParamEntry    type2_result;
    RfTestSetRxDataRunTimeStatus    type1_rxpathloss_result[GSM_RF_MAX_RX_ANT_NUM_V5 * FrequencyBand1900];
    RfTestSetRxDataRunTimeStatus    type2_wcoef_result[GSM_RF_MAX_RX_ANT_NUM_V5];
} RfTestResultSetRxDataCnfParamV5;

typedef struct
{
    RfTestResultSetRxDataCnfParamV5 reqParam;
} RfTestResultSetRxDataCnfV5;

// META_Rf_StartFdtDLWaitResult_Lpm_512p_V5 REQ

typedef struct
{
    RFTestCmdDTSLpm512PV5  reqPeer;
} RfTestCmdStartFdtDLWaitResultReqV5;
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_StartFdtDLWaitResult_Lpm_512p_V5_r
 */
META_RESULT  __stdcall META_Rf_StartFdtDLWaitResult_Lpm_512p_V5(unsigned int ms_timeout, const RfTestCmdStartFdtDLWaitResultReqV5 *req, RfTestCmdStartFdtDLWaitResultCnfV5 *cnf);

/**
 * \details For trigger DUT to do GSM RX calibration (RSSI or AFC) in M50, MaxStep=512, With Lpm Calibration, Result is cnf
 * \ingroup GSM
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req, it is input parameter for RX Calibration
 * \param [out] cnf, it is result for RX Calibration
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_StartFdtDLWaitResult_Lpm_512p_V5_r(const int meta_handle, unsigned int ms_timeout, const RfTestCmdStartFdtDLWaitResultReqV5 *req, RfTestCmdStartFdtDLWaitResultCnfV5 *cnf);
typedef struct
{
    /**
    * GSM Band
    * \sa FrequencyBand
    */
    FrequencyBand   band;
    /**
    * GSM ARFCN for BCCH
    * \sa ARFCN
    */
    ARFCN           BCH_ARFCN;
    /**
    * GSM ARFCN for TCH
    * \sa ARFCN
    */
    ARFCN           TCH_ARFCN;
    /**
    * DL power level for BCCH
    * \sa Power
    */
    Power           BCH_DL_Power;
    /**
    * DL power level for TCH
    * \sa Power
    */
    Power           TCH_DL_Power;
    TSC             tsc;
    TimeSlot        TCH_slot;
    Power           tx_power_level;
    bool            is_EPSK_tx;
    CodingScheme    epsk_cs;
    /**
    * Antenna mask
    */
    GSM_AntDimension    Antenna;
} Rf_NSFT_REQ_V5_T;

// Start the BER NSFT process V5
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_Start_V5_r
 */
META_RESULT  __stdcall META_Rf_NSFT_Start_V5(unsigned int ms_timeout, const  Rf_NSFT_REQ_V5_T *req);
/**
 * \ingroup GSM
 * \details For triggering traditional NSFT
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req Rf_NSFT_REQ_V5_T
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_NSFT_Start_V5_r(const int meta_handle, unsigned int ms_timeout, const  Rf_NSFT_REQ_V5_T *req);

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_ChangeSettings_V5_r
 */
META_RESULT  __stdcall META_Rf_NSFT_ChangeSettings_V5(unsigned int ms_timeout, const  Rf_NSFT_REQ_V5_T *req);
/**
 * \ingroup GSM
 * \details For changing traditional NSFT settings
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req Rf_NSFT_REQ_V5_T
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT  __stdcall META_Rf_NSFT_ChangeSettings_V5_r(const int meta_handle, unsigned int ms_timeout, const  Rf_NSFT_REQ_V5_T *req);

// Get the RX level results V5
/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_NSFT_GetRxLevel_V5_r
 */
META_RESULT __stdcall META_Rf_NSFT_GetRxLevel_V5(unsigned int ms_timeout, unsigned short rx_level[GSM_RF_MAX_RX_ANT_NUM_V5]);
/**
 * \ingroup GSM
 * \details For getting traditional NSFT RSSI results
 *
 * \param [in] meta_handle Context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [out] rx_level Measured RSSI in RX_LEV format (spec. defined)
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_Rf_NSFT_GetRxLevel_V5_r(const int meta_handle, unsigned int ms_timeout, unsigned short rx_level[GSM_RF_MAX_RX_ANT_NUM_V5]);

/**
  * \ingroup GSMStruct
  * eLNA mode (1: UTRA HIGH, 2: HIGH, 3: MID, 4: MID SAWLESS, 5: LOW, 6: BYPASS LOW)
  */
typedef enum
{
    RX_LNA_NONE = 0,
    RX_LNA_UTRA_HIGH = 1,
    RX_LNA_HIGH = 2,
    RX_LNA_MID = 3,
    RX_LNA_MID_SAWLESS = 4,
    RX_LNA_LOW = 5,
    RX_LNA_BYPASS_LOW = 6,
} RfTestRx_Lna_Mode_E;

typedef struct
{
    /**
    * GSM Band
    * \sa FrequencyBand
    */
    FrequencyBand       band;
    /**
    * GSM ARFCN
    * \sa ARFCN
    */
    ARFCN               arfcn;
    char                sampleNoPerFrame; /**< Sample number per frame  */
    Gain                gain[GSM_RF_MAX_RX_ANT_NUM_V5];
    short               frames; /**< Frame count  */
    GSM_AntDimension    Antenna;    /**< Antenna mask  */
    RfTestRx_Lna_Mode_E elna_mode[GSM_RF_MAX_RX_ANT_NUM_V5];    /**< eLNA mode  */
} RfPm_Req_V5;

typedef struct
{
    unsigned char    valid[GSM_RF_MAX_RX_ANT_NUM_V5];
    int              iOffset[GSM_RF_MAX_RX_ANT_NUM_V5];
    int              qOffset[GSM_RF_MAX_RX_ANT_NUM_V5];
    int              validSamples[GSM_RF_MAX_RX_ANT_NUM_V5];
} RfPmExtraInfo_T_V5;

typedef struct
{
    /* Resoultion can be up to RSSI_RESOLUTION_BITS bits*/
    int              power[GSM_RF_MAX_RX_ANT_NUM_V5];
    /* Resoultion can be up to RSSI_RESOLUTION_BITS*2 bits*/
    int              deviation[GSM_RF_MAX_RX_ANT_NUM_V5];
    /* Resoultion can be up to RSSI_RESOLUTION_BITS bits*/
    Gain             usedGain[GSM_RF_MAX_RX_ANT_NUM_V5];
    RfPmExtraInfo_T_V5       extra_info;
    RfTestRx_Lna_Mode_E      elna_mode[GSM_RF_MAX_RX_ANT_NUM_V5];
    int            ok;
} RfPm_Cnf_V5;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_Pm_V5_r
 */
META_RESULT __stdcall META_Rf_Pm_V5(unsigned int ms_timeout, const RfPm_Req_V5 *req, RfPm_Cnf_V5 *cnf);
/**
 * \ingroup GSM
 * \details For measuring power
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req RfPm_Req_V5
 * \param [out] cnf RfPm_Cnf_V5
 *
 * \retval META_SUCCESS The operation completed successfully.
 * \retval META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
 * \retval META_FAILED The requested operation was unsuccessful.
 */
META_RESULT __stdcall META_Rf_Pm_V5_r(const int meta_handle, unsigned int ms_timeout, const RfPm_Req_V5 *req, RfPm_Cnf_V5 *cnf);


typedef struct
{
    /**
    * GSM Band
    * \sa FrequencyBand
    */
    FrequencyBand       band;
    /**
    * GSM ARFCN
    * \sa ARFCN
    */
    ARFCN               arfcn;
    Gain                gain[GSM_RF_MAX_RX_ANT_NUM_V5];
    GSM_AntDimension    Antenna;     /**< Antenna mask  */
    RfTestRx_Lna_Mode_E elna_mode[GSM_RF_MAX_RX_ANT_NUM_V5];     /**< eLNA mode  */
    unsigned char       onOff;  /**< Burst mode (0: off, 1: on)  */
} RfCnRx_Req_V5;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_CONTINUE_RX_V5_r
 */
META_RESULT __stdcall META_Rf_CONTINUE_RX_V5(unsigned int ms_timeout, const RfCnRx_Req_V5 *req);
/**
 * \ingroup GSM
 * \details For triggering DUT to continuously receive RX signal
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req RfCnRx_Req_V5
 *
 * \retval META_SUCCESS The operation completed successfully.
 * \retval META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
 * \retval META_FAILED The requested operation was unsuccessful.
 */
META_RESULT __stdcall META_Rf_CONTINUE_RX_V5_r(const int meta_handle, unsigned int ms_timeout, const RfCnRx_Req_V5 *req);

typedef struct
{
    RfPm_Req_V5 pm;
    char        m_IfFlag;
} RfIfPm_Req_V5;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_IfPm_V5_r
 */
META_RESULT __stdcall META_Rf_IfPm_V5(unsigned int ms_timeout, const RfIfPm_Req_V5 *req, RfPm_Cnf_V5 *cnf);
/**
 * \ingroup GSM
 * \details ToBeDo
 */
META_RESULT __stdcall META_Rf_IfPm_V5_r(const int meta_handle, unsigned int ms_timeout, const RfIfPm_Req_V5 *req, RfPm_Cnf_V5 *cnf);


typedef struct
{
    /**
    * GSM Band
    * \sa FrequencyBand
    */
    FrequencyBand           band;
    GSM_AntDimension        Antenna;    /**< Antenna mask  */
    RfTestRx_Lna_Mode_E     elna_mode[GSM_RF_MAX_RX_ANT_NUM_V5];    /**< eLNA mode  */
} RfRxGainCalculate_Req_V5;

/**
  * \ingroup GSMStruct
  * Status of RX gain calculator (1: SUCCESS, 2: FAIL)
  */
typedef enum
{
    GSM_CALCULATE_NULL = 0,
    GSM_CALCULATE_SUCCESS,
    GSM_CALCULATE_FAIL
} E_GSM_Rx_Gain_Caculator_Status;

typedef struct
{
    short           recommend_dlpow;    /**< recommended downlink power  */
    unsigned short  request_gain [GSM_RF_MAX_RX_ANT_NUM_V5];  /**< recommended gain  */
    E_GSM_Rx_Gain_Caculator_Status  calculate_status;   /**< status of RX gain calculator  */
} RfRxGainCalculate_Cnf_V5;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_RX_Gain_Calculate_V5_r
 */
META_RESULT __stdcall META_Rf_RX_Gain_Calculate_V5(unsigned int ms_timeout, const RfRxGainCalculate_Req_V5 *req, RfRxGainCalculate_Cnf_V5 *cnf);
/**
 * \ingroup GSM
 * \details For getting the recommended gain and downlink power by specified the parameter
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req RfRxGainCalculate_Req_V5
 * \param [out] req RfRxGainCalculate_Cnf_V5
 *
 * \retval META_SUCCESS The operation completed successfully.
 * \retval META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
 * \retval META_FAILED The requested operation was unsuccessful.
 */
META_RESULT __stdcall META_Rf_RX_Gain_Calculate_V5_r(const int meta_handle, unsigned int ms_timeout, const RfRxGainCalculate_Req_V5 *req, RfRxGainCalculate_Cnf_V5 *cnf);

typedef struct
{
    FrequencyBand    band;
    unsigned char    is_epsk;
} RfTestCmdGetTpoValue;
typedef struct
{
    unsigned char   ok;
    short           power_offset;
} RfTestResultGetTpoValue;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTpoValue_r
 */
META_RESULT __stdcall  META_Rf_GetTpoValue(const unsigned int ms_timeout, RfTestCmdGetTpoValue *req, RfTestResultGetTpoValue *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall  META_Rf_GetTpoValue_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdGetTpoValue *req, RfTestResultGetTpoValue *cnf);

typedef struct
{
    FrequencyBand    band;
    unsigned char    is_epsk;
    short            power_offset;
} RfTestCmdSetTpoValue;


/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetTpoValue_r
 */
META_RESULT __stdcall  META_Rf_SetTpoValue(const unsigned int ms_timeout, RfTestCmdSetTpoValue *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall  META_Rf_SetTpoValue_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdSetTpoValue *req);

typedef struct
{
    FrequencyBand    band;
    unsigned char    is_epsk;
} RfTestCmdGetTpoValueV5;

typedef struct
{
    unsigned char   ok;
    short          power_apcdac_offset;
    short          power_db_offset; // 0.125 dB
} RfTestResultGetTpoValueV5;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_GetTpoValueV5_r
 */
META_RESULT __stdcall  META_Rf_GetTpoValueV5(const unsigned int ms_timeout, RfTestCmdGetTpoValueV5 *req, RfTestResultGetTpoValueV5 *cnf);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall  META_Rf_GetTpoValueV5_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdGetTpoValueV5 *req, RfTestResultGetTpoValueV5 *cnf);

typedef struct
{
    FrequencyBand  band;
    unsigned char  is_epsk;
    short         power_apcdac_offset;
    short         power_db_offset; // 0.125 dB
} RfTestCmdSetTpoValueV5;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetTpoValueV5_r
 */
META_RESULT __stdcall  META_Rf_SetTpoValueV5(const unsigned int ms_timeout, RfTestCmdSetTpoValueV5 *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall  META_Rf_SetTpoValueV5_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdSetTpoValueV5 *req);

typedef struct
{
    unsigned char    rxlev_precision;
} RfTestCmdSetNsftRxlevPrecision;

/**
 * \ingroup GSM
 * \sa non-reentrant version of META_Rf_SetTpoValueV5_r
 */
META_RESULT __stdcall  META_Rf_SetNsftRxlevPrecision(const unsigned int ms_timeout, RfTestCmdSetNsftRxlevPrecision *req);
/**
 * \ingroup GSM
 * \brief ToBeDo
 */
META_RESULT __stdcall  META_Rf_SetNsftRxlevPrecision_r(const int meta_handle, const unsigned int ms_timeout, RfTestCmdSetNsftRxlevPrecision *req);
#if defined(__META_LTE__)
//--------------------------------------------------------------------------//
//  LTE RF                                                                  //
//--------------------------------------------------------------------------//
/********************* MT6291 Constant Definitions *********************/

#define MAX_FHC_RX_FREQ_NUM_EX       15

/**
 * \ingroup LTEStruct
 * maximum number of subband
 */
#define MAX_FHC_TX_FREQ_NUM_EX       15

#define MAX_FHC_TX_FREQ_NUM_EX_V7    64

#define MAX_RX_CC_NUM                2  // for gain-by-gain PCC & SCC results

#define MAX_ROUTE_NUM                128
#define MAX_ROUTE_NUM_IN_WORD        (((MAX_ROUTE_NUM-1)>>5)+1)
/**
 * \ingroup LTEStruct
 * the maximum temperature section can be use for different temperature compensation
 */
#define MAX_TEMP_SECTION_NUM         8
#define MAX_RX_LNA_N_MODE_NUM        6  //for LNA normal mode
#define MAX_RX_LNA_L_MODE_NUM        1  //for LNA low power mode
#define MAX_RX_LNA_MODE_NUM         (MAX_RX_LNA_N_MODE_NUM+MAX_RX_LNA_L_MODE_NUM)

/**
 * \ingroup LTEStruct
 * [0], [1], [2] are compensation for PA operating in high, middle, low mode, respectively
 */
#define MAX_TX_PA_MODE_NUM           3
/**
 * \ingroup LTEStruct
 * [0], [1], [2] are compensation for PA operating in high, middle, low mode, respectively
 */

#define MAX_TX_RPT_NUM              (MAX_TX_DET_MODE_NUM+MAX_TX_PA_LEVEL_NUM)


#define MAX_FHC_RX_TYPE1_ROUTE_NUM   48 //single band + inter-CA + PCC/SCC exchange
#define MAX_FHC_RX_TYPE2_ROUTE_NUM   8  //intra-NCCA
#define MAX_FHC_TX_TYPE1_ROUTE_NUM   21

#define MAX_SCENARIO_BY_BAND_NUM     15 // SCENARIO means CA category

//META self-defined
#define INVALID_CA_COMB_TABLE_INDEX  255
#define MAX_SRX_LNA_SETTING_NUM   3
#define MAX_CA_USAGE_NUM   256
#define MAX_CA_COMBINE_NUM   256

/********************* MT6291 Constant Definitions *********************/
#define ERF_MAX_BAND_NUM 21

#define MAX_LTE_BAND (44)
typedef struct
{
    unsigned char band;
#define ERF_TX_TEST_COMMAND_CONFIG_TDD 0
#define ERF_TX_TEST_COMMAND_CONFIG_FDD 1
    unsigned char duplexMode; /**< tdd,fdd */
    unsigned char tddConfig;
    unsigned char tddSfConfig;
    unsigned short ulFrequency;
    unsigned short cellId;
    short afcdac;
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_6RB 0
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_15RB 1
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_25RB 2
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_50RB 3
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_75RB 4
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_100RB 5
    unsigned char ulBandwidth; /**< 6,15,25,50,75,100RB */
    unsigned char vrbStart;
    unsigned char vrbLength;
#define ERF_TX_TEST_COMMAND_CONFIG_PUSCH_MSC_QPSK 0
#define ERF_TX_TEST_COMMAND_CONFIG_PUSCH_MSC_16QAM 1
#define ERF_TX_TEST_COMMAND_CONFIG_PUSCH_MSC_64QAM 2
    unsigned char mcsMode;
    short txPower;
    unsigned char networkSelection; /**< 0~31 */
    unsigned char txPowerMode;
    unsigned char disableCloseLoop;
    unsigned char enableAmpr;
    short bbBackoff;
    unsigned char rfGain;
#define ERF_TX_TEST_COMMAND_CONFIG_PA_MODE_HIGH 0
#define ERF_TX_TEST_COMMAND_CONFIG_PA_MODE_MIDDLE 1
#define ERF_TX_TEST_COMMAND_CONFIG_PA_MODE_LOW 2
    unsigned char paMode;
    unsigned char paVcc;
    unsigned char vm0;
    unsigned char vm1;
    unsigned char enableCsr; //0: Don't enable CSR, 1: Enable Csr
    unsigned short dlFrequency;
} ERfTestCmdPuschTx;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxPusch_r
 */
META_RESULT __stdcall META_ERf_TxPusch(const ERfTestCmdPuschTx *req, const unsigned int ms_timeout);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_TxPusch_r(const int meta_handle, const  ERfTestCmdPuschTx *req, const unsigned int ms_timeout);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_StartTraditionalTxNSFT_r
 */
META_RESULT __stdcall META_ERf_StartTraditionalTxNSFT(const ERfTestCmdPuschTx *req, const unsigned int ms_timeout, unsigned int *pSyncStatus);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_StartTraditionalTxNSFT_r(const int meta_handle, const  ERfTestCmdPuschTx *req, const unsigned int ms_timeout, unsigned int *pSyncStatus);

typedef struct
{
    unsigned char band;
    unsigned char duplexMode /**< tdd,fdd */;
    unsigned char tddConfig;
    unsigned char tddSfConfig;
    unsigned short ulFrequency;
    unsigned short cellId;
    short afcdac;
    unsigned char ulBandwidth; /**< 6,15,25,50,75,100RB */
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_1 0
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_1A 1
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_1B 2
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_2 3
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_2_CPACK 4
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_2A 5
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_2B 6
    unsigned char format; /**< 1,1a,1b,2,2_cpack,2a,2b */
    short txPower;
    unsigned char networkSelection; /**< 0~31 */
    unsigned char disableCloseLoop;
    unsigned char enableAmpr;
} ERfTestCmdPucchTx;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxPucch_r
 */
META_RESULT __stdcall META_ERf_TxPucch(const ERfTestCmdPucchTx *req, const unsigned int ms_timeout);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_TxPucch_r(const int meta_handle, const  ERfTestCmdPucchTx *req, const unsigned int ms_timeout);

typedef struct
{
    unsigned char band;
    unsigned short ulFrequency;
    unsigned short cellId;
    short afcdac;
#define ERF_TX_TEST_COMMAND_CONFIG_PRACH_CONFIG_INDEX_FDD_TIME_MASK 0
#define ERF_TX_TEST_COMMAND_CONFIG_PRACH_CONFIG_INDEX_TDD_TIME_MASK 1
#define ERF_TX_TEST_COMMAND_CONFIG_PRACH_CONFIG_INDEX_FDD_EVM 2
#define ERF_TX_TEST_COMMAND_CONFIG_PRACH_CONFIG_INDEX_TDD_EVM 3
    unsigned char configIndex; /**< fdd time mask,tdd time mask,fdd evm,tdd evm*/
    short txPower;
    unsigned char networkSelection; /**< 0~31 */
    unsigned char disableCloseLoop;
    unsigned char enableAmpr;
} ERfTestCmdPrachTx;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxPrach_r
 */
META_RESULT __stdcall META_ERf_TxPrach(const ERfTestCmdPrachTx *req, const unsigned int ms_timeout);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_TxPrach_r(const int meta_handle, const  ERfTestCmdPrachTx *req, const unsigned int ms_timeout);


typedef struct
{
    unsigned char band;
    unsigned char duplexMode /**< tdd,fdd */;
    unsigned short ulFrequency;
    unsigned short cellId;
    short afcdac;
#define ERF_TX_TEST_COMMAND_CONFIG_SRS_BANDWIDTH_CONFIG_0 0
#define ERF_TX_TEST_COMMAND_CONFIG_SRS_BANDWIDTH_CONFIG_2 2
#define ERF_TX_TEST_COMMAND_CONFIG_SRS_BANDWIDTH_CONFIG_5 5
#define ERF_TX_TEST_COMMAND_CONFIG_SRS_BANDWIDTH_CONFIG_7 7
    unsigned char tddCsSrsBwCfg;
    short txPower;
    unsigned char networkSelection; /**< 0~31 */
    unsigned char disableCloseLoop;
    unsigned char enableAmpr;
} ERfTestCmdSrsTx;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxSrs_r
 */
META_RESULT __stdcall META_ERf_TxSrs(const ERfTestCmdSrsTx *req, const unsigned int ms_timeout);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_TxSrs_r(const int meta_handle, const  ERfTestCmdSrsTx *req, const unsigned int ms_timeout);

typedef struct
{
#define MAX_ERF_TEST_MIXRX_DLRX_MODE (0)
#define MAX_ERF_TEST_MIXRX_TXRX_MODE (1)
#define MAX_ERF_TEST_MIXRX_PSEUDO_TXRX_MODE (2)
    unsigned char mode;
#define MAX_ERF_TEST_MIXRX_REPORT_COUNT 10
    unsigned char measCnt;
    unsigned char measBandwidth; /**< Refer to Tx ulBandwidth - 6,15,25,50,75,100RB */
    short afcdac;
    unsigned short dlFrequency;
    unsigned char band;
    unsigned char duplexMode; /**< Refer to Tx duplexMode - tdd,fdd */
    unsigned char tddConfig;
    unsigned char tddSfConfig;
    unsigned char bandwidth; /**< Refer to Tx ulBandwidth - 6,15,25,50,75,100RB */
    unsigned char rxPath0Enbl;
    unsigned char rxPath1Enbl;
    unsigned short ulFrequency;
    short txPowerValue;
    unsigned char vrbStart;
    unsigned char vrbLength;
    unsigned char mcsMode; /**< Refer to Tx mcsMode */
} ERfTestCmdMixRx;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_StartMixRx_r
 */
META_RESULT __stdcall META_ERf_StartMixRx(const unsigned int ms_timeout, const ERfTestCmdMixRx *req);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_StartMixRx_r(const int meta_handle, const ERfTestCmdMixRx *req, const unsigned int ms_timeout);

typedef struct
{
    unsigned char measRptCnt; //0 ~ MAX_ERF_TEST_MIXRX_REPORT_COUNT
    short rssiPath0[MAX_ERF_TEST_MIXRX_REPORT_COUNT];
    short rssiPath1[MAX_ERF_TEST_MIXRX_REPORT_COUNT];
    short rsrpPath0[MAX_ERF_TEST_MIXRX_REPORT_COUNT];
    short rsrpPath1[MAX_ERF_TEST_MIXRX_REPORT_COUNT];
    short rsrqPath0[MAX_ERF_TEST_MIXRX_REPORT_COUNT];
    short rsrqPath1[MAX_ERF_TEST_MIXRX_REPORT_COUNT];
    unsigned int crcOK_cnt;
    unsigned int crcNG_cnt;
} ERfTestCmdGetMixRxRpt;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetMixRxReport_r
 */
META_RESULT __stdcall META_ERf_GetMixRxReport(const unsigned int ms_timeout, ERfTestCmdGetMixRxRpt *resp);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_GetMixRxReport_r(const int meta_handle, const unsigned int ms_timeout, ERfTestCmdGetMixRxRpt *resp);

typedef struct
{
    unsigned char mode;//0: DL Rx, 1: Tx-Rx, 2: Pseudo Tx-Rx

    /*Common parameters*/
    unsigned char measCnt[MAX_RX_CC_NUM];//range 0~10
    unsigned char measBandwidth[MAX_RX_CC_NUM];//0: 6 RB, 1: 15 RB, 2: 25 RB, 3: 50 RB, 4: 75 RB, 5: 100 RB
    short         afcdac;
    unsigned short dlFrequency[MAX_RX_CC_NUM];//range: 7280~26900 (100KHz unit)
    unsigned char band[MAX_RX_CC_NUM];
    unsigned char duplexMode;//0:tdd, 1:fdd
    unsigned char tddConfig[MAX_RX_CC_NUM];//range 0~7
    unsigned char tddSfConfig[MAX_RX_CC_NUM];//range 0~8
    unsigned char bandwidth;//(UL BW) 0: 6 RB, 1: 15 RB, 2: 25 RB, 3: 50 RB, 4: 75 RB, 5: 100 RB
    unsigned char rxPath0Enbl;
    unsigned char rxPath1Enbl;

    /*Tx-Rx & Pseudo Tx-Rx only*/
    unsigned short ulFrequency;//range: 7280~26900 (100KHz unit)
    short         txPowerValue;/*S(8,8)*/

    /*Pseudo Tx-Rx only*/
    unsigned char vrbStart;
    unsigned char vrbLength;
    unsigned char mcsMode;
} ERfTestCmdMixRx_CaMode;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_StartMixRx_CaMode_r
 */
META_RESULT __stdcall META_ERf_StartMixRx_CaMode(const unsigned int ms_timeout, const ERfTestCmdMixRx_CaMode *req);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_StartMixRx_CaMode_r(const int meta_handle, const ERfTestCmdMixRx_CaMode *req, const unsigned int ms_timeout);

typedef struct
{
    unsigned char measRptCnt[MAX_RX_CC_NUM];//range 0~10
    short rssiPath0[MAX_RX_CC_NUM][10];//final format is TBD
    short rssiPath1[MAX_RX_CC_NUM][10];//final format is TBD
    short rsrpPath0[MAX_RX_CC_NUM][10];//final format is TBD
    short rsrpPath1[MAX_RX_CC_NUM][10];//final format is TBD
    short rsrqPath0[MAX_RX_CC_NUM][10];//final format is TBD
    short rsrqPath1[MAX_RX_CC_NUM][10];//final format is TBD

    unsigned int crcOK_cnt[MAX_RX_CC_NUM];
    unsigned int crcNG_cnt[MAX_RX_CC_NUM];
} ERfTestCmdGetMixRxRpt_CaMode;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetMixRxReport_CaMode_r
 */
META_RESULT __stdcall META_ERf_GetMixRxReport_CaMode(const unsigned int ms_timeout, ERfTestCmdGetMixRxRpt_CaMode *resp);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_GetMixRxReport_CaMode_r(const int meta_handle, const unsigned int ms_timeout, ERfTestCmdGetMixRxRpt_CaMode *resp);
typedef struct
{
    //PA Control
#define MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE 8
    unsigned char paControlLevel; /* 2~8 */
    unsigned char calRoomTempIdx;
    short hysteresisStart0;
    short hysteresisEnd0;
    short hysteresisStart1;
    short hysteresisEnd1;
    unsigned char paMode[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    short pRf[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned short paGain[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned char dc2dcLevel[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned short vBiasDac[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned char vm0[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned char vm1[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    //Tx Compensation
#define MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE 8
#define MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE 21
    unsigned short ulFrequency[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short paGainHigh[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short paGainMiddle[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short paGainLow[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short couplerLossHigh;
    short couplerLossMiddle;
    short couplerLossLow;
    short powerDetectorHigh[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short powerDetectorMiddle[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short powerDetectorLow[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
} ERfTestCmdGetSetTpcSetting;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetTpcSetting_r
 */
META_RESULT  __stdcall META_ERf_GetTpcSetting(unsigned char band,  const unsigned int ms_timeout, ERfTestCmdGetSetTpcSetting *resp);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT  __stdcall META_ERf_GetTpcSetting_r(const int meta_handle, unsigned char band, const unsigned int ms_timeout, ERfTestCmdGetSetTpcSetting *resp);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetTpcSetting_r
 */
META_RESULT  __stdcall META_ERf_SetTpcSetting(unsigned char band, ERfTestCmdGetSetTpcSetting *req, const unsigned int ms_timeout);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT  __stdcall META_ERf_SetTpcSetting_r(const int meta_handle, unsigned char band, ERfTestCmdGetSetTpcSetting *req, const unsigned int ms_timeout);

// WARNNING: backward compatible(BC) function, these will be removed after MP
typedef struct
{
    //PA Control
#define MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE 8
    unsigned char paControlLevel; /* 2~8 */
    short hysteresisStart0;
    short hysteresisEnd0;
    short hysteresisStart1;
    short hysteresisEnd1;
    unsigned char paMode[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    short pRf[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned short paGain[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned char dc2dcLevel[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned short vBiasDac[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned char vm0[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    unsigned char vm1[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE];
    //Tx Compensation
#define MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE 8
#define MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE 21
    unsigned short earfcn[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short paGainHigh[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short paGainMiddle[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short paGainLow[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_TEMPERATURE_SIZE][MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short couplerLossHigh;
    short couplerLossMiddle;
    short couplerLossLow;
    short powerDetectorHigh[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short powerDetectorMiddle[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
    short powerDetectorLow[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_SUBBAND_SIZE];
} ERfTestCmdGetSetTpcSetting_Bc;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetTpcSetting_Bc_r
 */
META_RESULT  __stdcall META_ERf_GetTpcSetting_Bc(unsigned char band,  const unsigned int ms_timeout, ERfTestCmdGetSetTpcSetting *resp);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT  __stdcall META_ERf_GetTpcSetting_Bc_r(const int meta_handle, unsigned char band, const unsigned int ms_timeout, ERfTestCmdGetSetTpcSetting *resp);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetTpcSetting_Bc_r
 */
META_RESULT  __stdcall META_ERf_SetTpcSetting_Bc(unsigned char band, ERfTestCmdGetSetTpcSetting *req, const unsigned int ms_timeout);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT  __stdcall META_ERf_SetTpcSetting_Bc_r(const int meta_handle, unsigned char band, ERfTestCmdGetSetTpcSetting *req, const unsigned int ms_timeout);
typedef struct
{
    unsigned char     capid;      /**< the LTE AFC CAP ID value which ranges from 0 to 255 */
    unsigned short    afcdac;     /**< the LTE AFC DAC value which ranges from 0 to 8191 */
    int               slopeInv;   /**< the LTE AFC Slop value */
} ERfFreqAdjustTable;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetAfcSetting_r
 */
META_RESULT  __stdcall META_ERf_GetAfcSetting(const unsigned int ms_timeout, ERfFreqAdjustTable *resp);
/**
 * \ingroup LTE
 * \details Getting the LTE AFC calibration from target.
 * \param meta_handle context handle to specific DUT
 * \param resp the pointer to a memory space for storing the result of AFC calibration item acquired from target.
 * \param ms_timeout API transaction timeout value in milliseconds
 *
 * \retval META_SUCCESS The operation completed successfully.
 * \retval META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
 * \retval META_FAILED The requested operation was unsuccessful.
 **/
META_RESULT  __stdcall META_ERf_GetAfcSetting_r(const int meta_handle, const unsigned int ms_timeout, ERfFreqAdjustTable *resp);
/**
 * \ingroup LTE
 * \brief non-reentrant version of META_ERf_SetAfcSetting_r
 */
META_RESULT  __stdcall META_ERf_SetAfcSetting(const ERfFreqAdjustTable *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \details For updating the LTE AFC calibration to target
 * \param meta_handle context handle to specific DUT
 * \param req the pointer to a memory space which is stored the AFC data for writing to target.
 * \param ms_timeout API transaction timeout value in milliseconds
 *
 * \retval META_SUCCESS The operation completed successfully.
 * \retval META_TIMEOUT Target was no response when the given TIMEOUT interval expired.
 * \retval META_FAILED The requested operation was unsuccessful.
 **/
META_RESULT  __stdcall META_ERf_SetAfcSetting_r(const int meta_handle, const ERfFreqAdjustTable *req, const unsigned int ms_timeout);

typedef struct
{
    unsigned char duplexMode /**< 0:tdd, 1:fdd */;
    unsigned char band;
    unsigned short ulFrequency;/**< range: 7280~26900 (100KHz unit) */
    unsigned char bandwidth;///<(UL BW) 0: 6 RB, 1: 15 RB, 2: 25 RB, 3: 50 RB, 4: 75 RB, 5: 100 RB
    short ulFrequencyOffset;/*<* range: -32768~32767, 6 ==> 90K (1:15K), multipler of 6 */
    short afcdac;
    unsigned char afcDataType; /**< 0: calibration data, 1: interface */
    short txPowerValue;/*<*S(8,8), x dB * 256.0 */
    unsigned char txCloseLoopDisbl;
    unsigned char pa_mode;
} ERfTestCmdTpcSingleToneTx;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_ApcSingleToneTx_r
 */
META_RESULT  __stdcall META_ERf_ApcSingleToneTx(const ERfTestCmdTpcSingleToneTx *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \details APC single tone TX for calibrating TX power.
 * \param meta_handle meta handle
 * \param req The single TX control parameters to target
 * \param ms_timeout time out in ms
 * \sa ERF_TEST_CMD_START_TPC_SINGLE_TONE_TX
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_ApcSingleToneTx_r(const int meta_handle, const ERfTestCmdTpcSingleToneTx *req, const unsigned int ms_timeout);

typedef struct
{
    unsigned char   band; /**< 1~40 */
    short           txPaGain[MAX_ERF_TEST_TX_TPC_SETTING_TABLE_POWER_LEVEL_SIZE]; /**< resolution 1/32 */
} ERfTestCmdSetTpcPaGain;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_UpdateRunTimePaGains_r
 */
META_RESULT  __stdcall META_ERf_UpdateRunTimePaGains(const ERfTestCmdSetTpcPaGain *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \details The API for changing the TX PA gain in DRAM (runtime value)
 *     for calibrating TX power.
 * \param meta_handle meta handle
 * \param req The pa gain of 8-level DC2DC table
 * \param ms_timeout time out in ms
 * \sa ERF_TEST_CMD_SET_TPC_PA_GAIN
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_UpdateRunTimePaGains_r(const int meta_handle, const ERfTestCmdSetTpcPaGain *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetPowerDectorValue_r
 */
META_RESULT  __stdcall META_ERf_GetPowerDectorValue(const unsigned int ms_timeout, short *txPowerDetectorValue);
/**
 * \ingroup LTE
 * \details The API for acquiring the DAC value of power detector.
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param txPowerDetectorValue the short space for storing the DAC value of
 *                 power detector acquiring from target.
 * \sa ERF_TEST_CMD_GET_POWER_DETECTOR_VALUE
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_GetPowerDectorValue_r(const int meta_handle, const unsigned int ms_timeout, short *txPowerDetectorValue);

typedef struct
{
#define MAX_ERF_TEST_RX_RSSI_FREQ_NUM 36
    unsigned char   duplexMode;/**< 0:tdd, 1:fdd */
    unsigned char   band; /**< 1~40 */
    unsigned char   num_freq; /**< 1~36 */
    unsigned short  dl_freq[MAX_ERF_TEST_RX_RSSI_FREQ_NUM];
    unsigned char   temperatureIndex; /**< 0~7 */
    short           gain1; /**< main path, resolution 1/32 */
    short           gain2; /**< rx diversity path, resolution 1/32 */
} ERfTestCmdRSSI;

typedef struct
{
    unsigned char   num_freq;
    short           dl_freq[MAX_ERF_TEST_RX_RSSI_FREQ_NUM];
    short           rssi[MAX_ERF_TEST_RX_RSSI_FREQ_NUM]; /**< resolution 1/32 */
    unsigned char   lna_mode[MAX_ERF_TEST_RX_RSSI_FREQ_NUM]; /**< 0 ~ 5 */
    short           rssi_rxd[MAX_ERF_TEST_RX_RSSI_FREQ_NUM]; /**< resolution 1/32 */
    unsigned char   lna_mode_rxd[MAX_ERF_TEST_RX_RSSI_FREQ_NUM]; /**< 0 ~ 5 */
} ERfTestResultRSSI;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_Rssi_r
 */
META_RESULT  __stdcall META_ERf_Rssi(const ERfTestCmdRSSI *req, const unsigned int ms_timeout, ERfTestResultRSSI *resp);
/**
 * \ingroup LTE
 * \details The API for calibrating RX path loss.
 *     Set the command to target and get back the RSSI value.
 * \param meta_handle meta handle
 * \param req RSSI commands to target
 * \param ms_timeout time out in ms
 * \param resp RSSI results acquired from target
 * \sa ERF_TEST_CMD_START_RSSI
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_Rssi_r(const int meta_handle, const ERfTestCmdRSSI *req, const unsigned int ms_timeout, ERfTestResultRSSI *resp);

typedef struct
{
    unsigned char   duplexMode;                            /* 0:tdd, 1:fdd */
    unsigned char   ca_comb_tbl_idx;        /* 1~40 */
    unsigned char   num_freq;                              /* 1~36 */
    short          dl_freq[MAX_RX_CC_NUM][MAX_FHC_RX_FREQ_NUM_EX];
    unsigned char   temperatureIndex;                       /* 0~7 */
    short          gain1[MAX_RX_CC_NUM];       /* resolution 1/32 */
    short          gain2[MAX_RX_CC_NUM];       /* resolution 1/32 */
} ERfTestCmdRSSI_CaMode;

typedef struct
{
    unsigned char   num_freq;
    short          dl_freq[MAX_RX_CC_NUM][MAX_FHC_RX_FREQ_NUM_EX];
    short          rssi[MAX_RX_CC_NUM][MAX_FHC_RX_FREQ_NUM_EX];         /* resolution 1/32 */
    unsigned char   lna_mode[MAX_RX_CC_NUM][MAX_FHC_RX_FREQ_NUM_EX];     /* 0 ~ 5 */
    short          rssi_rxd[MAX_RX_CC_NUM][MAX_FHC_RX_FREQ_NUM_EX];     /* resolution 1/32 */
    unsigned char   lna_mode_rxd[MAX_RX_CC_NUM][MAX_FHC_RX_FREQ_NUM_EX]; /* 0 ~ 5 */
} ERfTestResultRSSI_CaMode;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_Rssi_CaMode_r
 */
META_RESULT  __stdcall META_ERf_Rssi_CaMode(const ERfTestCmdRSSI_CaMode *req, const unsigned int ms_timeout, ERfTestResultRSSI_CaMode *resp);
/**
 * \ingroup LTE
 * \details The API for calibrating RX path loss for ca mode.
 *     Set the command to target and get back the RSSI ca mode value.
 * \param meta_handle meta handle
 * \param req RSSI ca mode commands to target
 * \param ms_timeout time out in ms
 * \param resp RSSI ca mode results acquired from target
 * \sa ERF_TEST_CMD_START_RSSI_CA_MODE
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_Rssi_CaMode_r(const int meta_handle, const ERfTestCmdRSSI_CaMode *req, const unsigned int ms_timeout, ERfTestResultRSSI_CaMode *resp);

typedef struct
{
#define MAX_ERF_TEST_RX_LNA_MODE_NUM 6
    short   lna_mode[MAX_ERF_TEST_RX_LNA_MODE_NUM]; ///<loss of mode 0~5; resolution 1/32
} ERfRSSIGainOffsetTable;

typedef struct
{
#define MAX_ERF_TEST_RX_RSSI_TABLE_SUBBAND_NUM 15
    ERfRSSIGainOffsetTable gain_of_dl_freq[MAX_ERF_TEST_RX_RSSI_TABLE_SUBBAND_NUM];
} ERfRSSITempOffsetTable;

typedef struct
{
#define MAX_ERF_TEST_RX_RSSI_TEMP_INDEX_NUM 8
    unsigned short  dlMainFrequency[MAX_ERF_TEST_RX_RSSI_TABLE_SUBBAND_NUM];
    unsigned short  dlDiversityFrequency[MAX_ERF_TEST_RX_RSSI_TABLE_SUBBAND_NUM];
    ERfRSSITempOffsetTable  pathlossMainData[MAX_ERF_TEST_RX_RSSI_TEMP_INDEX_NUM];
    ERfRSSITempOffsetTable  pathlossDiversityData[MAX_ERF_TEST_RX_RSSI_TEMP_INDEX_NUM];
} ERfRSSIBandGainTable;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetPathLossSetting_r
 */
META_RESULT  __stdcall META_ERf_SetPathLossSetting(const unsigned char band, const ERfRSSIBandGainTable *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \details SET/GET gain offset table to/from target for a specific band
 * \param meta_handle meta handle
 * \param band band index
 * \param req RSSI commands to target
 * \param ms_timeout time out in ms
 * \sa ERF_TEST_CMD_SET_RSSI_SETTING
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_SetPathLossSetting_r(const int meta_handle, const unsigned char band, const ERfRSSIBandGainTable *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetPathLossSetting_r
 */
META_RESULT  __stdcall META_ERf_GetPathLossSetting(const unsigned char band, const unsigned int ms_timeout, ERfRSSIBandGainTable *resp);
/**
 * \ingroup LTE
 * \details GET gain offset table to/from target for a specific band
 * \param meta_handle meta handle
 * \param band band index
 * \param ms_timeout time out in ms
 * \param resp: RSSI results acquired from target
 * \sa ERF_TEST_CMD_GET_RSSI_SETTING
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_GetPathLossSetting_r(const int meta_handle, const unsigned char band, const unsigned int ms_timeout, ERfRSSIBandGainTable *resp);

typedef enum
{
    ERF_TEST_RSSI_TABLE_TYPE_INVALID     = 0,
    ERF_TEST_RSSI_TABLE_TYPE_1          = 1,  // for single band or inter-band CA RSSI table
    ERF_TEST_RSSI_TABLE_TYPE_2          = 2,  // for NCCA RSSI table
    ERF_TEST_RSSI_TABLE_TYPE_MAX,
} ERfTestRSSITableType;

typedef struct
{
    short   lna_mode[MAX_RX_LNA_MODE_NUM];  // loss of mode 0~5; resolution 1/32
} ERfRSSIGainOffsetTable_Type1;

typedef struct
{
    short   lna_mode[MAX_RX_CC_NUM][MAX_RX_LNA_N_MODE_NUM][MAX_RX_LNA_N_MODE_NUM]; // loss of mode 0~5, PCC & SCC; resolution 1/32
} ERfRSSIGainOffsetTable_Type2;

typedef struct
{
    short  temp_comp[MAX_TEMP_SECTION_NUM];
} ERfRSSITempOffsetTable_Ex;

typedef struct
{
    unsigned char   bandIndex;
    unsigned char   routeIndex;
    unsigned short  subbandFrequency[MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSIGainOffsetTable_Type1 pathlossMainData[MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSIGainOffsetTable_Type1 pathlossDiversityData[MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSITempOffsetTable_Ex pathlossTempData;
} ERfRSSIBandGainTable_Type1;

typedef struct
{
    unsigned char   bandIndex;
    unsigned char   routeIndex;
    unsigned short  subbandFrequency[MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSIGainOffsetTable_Type2 pathlossMainData[MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSIGainOffsetTable_Type2 pathlossDiversityData[MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSITempOffsetTable_Ex pathlossTempData;
} ERfRSSIBandGainTable_Type2;

typedef union
{
    ERfRSSIBandGainTable_Type1  t1_tbl;
    ERfRSSIBandGainTable_Type2  t2_tbl;
} ERfRSSIBandGainTable_Ex;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetPathLossSettingEx_r
 */
META_RESULT  __stdcall META_ERf_SetPathLossSettingEx(const unsigned char RssiTableType, const ERfRSSIBandGainTable_Ex *req, const unsigned int ms_timeout, ERfTestRSSISetStatus *statusCode);
/**
 * \ingroup LTE
 * \details SET/GET gain offset table to/from target for a specific band
 * \param meta_handle meta handle
 * \param route_index route index
 * \param req path loss commands to target
 * \param ms_timeout time out in ms
 * \sa ERF_TEST_CMD_SET_RSSI_SETTING_EX
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_SetPathLossSettingEx_r(const int meta_handle, const unsigned char RssiTableType, const ERfRSSIBandGainTable_Ex *req, const unsigned int ms_timeout, ERfTestRSSISetStatus *statusCode);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetPathLossSettingEx_r
 */
META_RESULT  __stdcall META_ERf_GetPathLossSettingEx(const unsigned char RssiTableType, const unsigned int ms_timeout, ERfRSSIBandGainTable_Ex *resp);
/**
 * \ingroup LTE
 * \details GET gain offset table to/from target for a specific band
 * \param meta_handle meta handle
 * \param route_index route index
 * \param ms_timeout time out in ms
 * \param resp: path loss results acquired from target
 * \sa ERF_TEST_CMD_GET_RSSI_SETTING_EX
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_GetPathLossSettingEx_r(const int meta_handle, const unsigned char RssiTableType, const unsigned int ms_timeout, ERfRSSIBandGainTable_Ex *resp);

typedef struct
{
    unsigned char   duplexMode;/**< 0:tdd, 1:fdd */
    unsigned char   band; /**< 1~40 */
    unsigned short  dl_freq;
    unsigned char   bandwidth;///<(DL BW) 0: 6 RB, 1: 15 RB, 2: 25 RB, 3: 50 RB, 4: 75 RB, 5: 100 RB
    short           gain1; /**< main path, resolution 1/32 */
    short           gain2;  /**< rx diversity path, resolution 1/32 */
} ERfTestCmdContRx;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_ContRx_r
 */
META_RESULT  __stdcall META_ERf_ContRx(const ERfTestCmdContRx *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \details Trigger DUT starts continuous RX
 * \param meta_handle meta handle
 * \param req Continuous RX commands to target
 * \param ms_timeout: time out in ms
 * \sa ERF_TEST_CMD_START_CONT_RX
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_ContRx_r(const int meta_handle, const ERfTestCmdContRx *req, const unsigned int ms_timeout);

typedef struct
{
    unsigned char duplexMode; /* 0:tdd, 1:fdd */
    unsigned char ca_comb_tbl_idx; /* 1~128 */
    unsigned short dl_freq[MAX_RX_CC_NUM];
    unsigned char bandwidth[MAX_RX_CC_NUM]; /*(DL BW) 0: 6 RB, 1: 15 RB, 2: 25 RB, 3: 50 RB, 4: 75 RB, 5: 100 RB*/
    short gain1[MAX_RX_CC_NUM]; /* main path, resolution 1/32 */
    short gain2[MAX_RX_CC_NUM]; /* rx diversity path, resolution 1/32 */
} ERfTestCmdContRx_CaMode;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_ContRx_CaMode_r
 */
META_RESULT  __stdcall META_ERf_ContRx_CaMode(const ERfTestCmdContRx_CaMode *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \details Trigger DUT starts continuous RX CA Mode
 * \param meta_handle meta handle
 * \param req Continuous RX CA Mode commands to target
 * \param ms_timeout: time out in ms
 * \sa ERF_TEST_CMD_START_CONT_RX_CA_MODE
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_ContRx_CaMode_r(const int meta_handle, const ERfTestCmdContRx_CaMode *req, const unsigned int ms_timeout);
typedef struct
{
    unsigned char  rf_band;
    unsigned char  vco_lna_port_cfg_index;
    unsigned char  is_lna_low_power_mode;  // 0: HPM, 1: LPM
} ERfTestCmdSetRxCommonCfg;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetLnaSrx_r
 */
META_RESULT  __stdcall META_ERf_SetLnaSrx(const ERfTestCmdSetRxCommonCfg *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \details Set RX path to target
 * \param meta_handle meta handle
 * \param req Set RX Path commands to target
 * \param ms_timeout: time out in ms
 * \sa non-reentrant version of ERF_TEST_CMD_SET_LNA_SRX
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_SetLnaSrx_r(const int meta_handle, const ERfTestCmdSetRxCommonCfg *req, const unsigned int ms_timeout);


typedef struct
{
    unsigned char          vco;
    unsigned char          srx;
    unsigned char          lna_port;
    unsigned char          lna_group;
} ERfTestVcoSrxLnaCfg;

typedef struct
{
    unsigned char          band;
    unsigned char          padding[MAX_SRX_LNA_SETTING_NUM];
    ERfTestVcoSrxLnaCfg     cfg[MAX_SRX_LNA_SETTING_NUM];
} ERfTestSupportVcoSrxLnaCfg;

typedef struct
{
    unsigned char          band;
    unsigned char          route_idx;
    unsigned char          usg_start_idx;
    unsigned char          usg_stop_idx;
} ERfTestUsageElm;

typedef struct
{
    ERfTestUsageElm    cat[4];
} ERfTestSupportRxUsageByBand;

typedef struct
{
    unsigned char          band;
    unsigned char          index[MAX_SCENARIO_BY_BAND_NUM];
} ERfTestSupportCaCombTblIdx;

typedef enum
{
    VCO_SRX_SEL_INVALID = 0,
    VCO_SRX_SEL_VCO     = 1,
    VCO_SRX_SEL_SRX     = 2
} ERfTestVcoSrxSel;

typedef struct
{
    unsigned char          band;
    unsigned char          bw_class;
    unsigned char          lna_port;
    unsigned char          lna_group;
    unsigned char          vco_cfg;
    unsigned char          srx_cfg;
    unsigned char          padding[2];
} ERfTestRouteDes;

typedef struct
{
    ERfTestRouteDes    cfg[MAX_RX_CC_NUM];
} ERfTestScenarioDes;

typedef struct
{
    int table_idx_count;
    ERfTestScenarioDes caCombinationTableElement[MAX_ROUTE_NUM];
} ERfTestCaCombinationTable;

typedef struct
{
    unsigned char     cc_band;
    unsigned char     cc_class;
} ERfTestCcElm;

typedef struct
{
    unsigned char      cc_num;
    unsigned char      usg_band;
    ERfTestCcElm       cc_setting[MAX_RX_CC_NUM];
} ERfTestUsageDes;

typedef struct
{
    unsigned short  usg_num;
    ERfTestUsageDes usg_array[MAX_CA_USAGE_NUM];
} ERfTestUsageDesTable;

typedef struct
{
    unsigned char         band;
    unsigned char         ca_cat_rx_cal_bitmap;
    unsigned char         ca_cat_tx_cal_bitmap;
    unsigned char         padding;
} ERfTestSupportCaCalDim;

typedef struct
{
    unsigned short         gain_mode1_ena    : 1;
    unsigned short         gain_mode2_ena    : 1;
    unsigned short         gain_mode3_ena    : 1;
    unsigned short         gain_mode4_ena    : 1;
    unsigned short         gain_mode5_ena    : 1;
    unsigned short         gain_mode6_ena    : 1;
    unsigned short         gain_mode_lpm_ena : 1;
    unsigned short         gain_mode_reserved: 9;
    unsigned short         gain_by_gain_expn_type;
} ERfTestSupportRxGainModeMask;

typedef struct
{
    unsigned short         gain_mode_setting[MAX_RX_LNA_MODE_NUM][2]; /*[0] upper limit; [1] lower limit*/
} ERfTestSupportRxGain;

typedef struct
{
    char          ncca_gbg_bypass_check_table[MAX_RX_CC_NUM][MAX_RX_LNA_N_MODE_NUM][MAX_RX_LNA_N_MODE_NUM];
} ERfTestNccaGbgBypassCheck;


typedef struct
{
    /*Struct should be 4 bytes alignment*/
    unsigned int                  support_route_map[MAX_ROUTE_NUM_IN_WORD];
    unsigned int                  ltea_vco_srx_sel;
    ERfTestSupportVcoSrxLnaCfg    support_vco_srx_lna_cfg[ERF_MAX_BAND_NUM];
    ERfTestCaCombinationTable     ca_comb_tbl;
    ERfTestSupportCaCombTblIdx    support_ca_cfg_tbl_idx[ERF_MAX_BAND_NUM];
    ERfTestUsageDesTable          rx_usg_tbl;
    ERfTestSupportRxUsageByBand   support_rx_usage_by_band[ERF_MAX_BAND_NUM];
    ERfTestSupportCaCalDim        ca_cal_dim[ERF_MAX_BAND_NUM];
    ERfTestSupportRxGainModeMask  support_rx_gain_mode_mask;
    ERfTestSupportRxGain          support_rx_gain_mode_setting;
    ERfTestNccaGbgBypassCheck     ncca_gbg_bypass_check_setting;
    unsigned int                band_mapping_table[ERF_BAND_MAPPING_TBL_SIZE];
} ERfTestCmdCaConfig;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_QueryCaConfigTable_r
 */
META_RESULT  __stdcall META_ERf_QueryCaConfigTable(const unsigned int ms_timeout, ERfTestCmdCaConfig *resp);
/**
 * \ingroup LTE
 * \details To get ca config table from target
 * \param meta_handle meta handle
 * \param ms_timeout: time out in ms
 * \param resp RX ca usage table
 * \sa ERF_TEST_CMD_QUERY_RX_CA_USAGE_TABLE
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_QueryCaConfigTable_r(const int meta_handle, const unsigned int ms_timeout, ERfTestCmdCaConfig *resp);

/********************
 *   FHC interface  *
 ********************/

#define MAX_FHC_BAND_NUM 10
#define MAX_FHC_RX_FREQ_NUM 22  ///< MAX( MAX_FHC_RX_FREQ_NUM, MAX_FHC_TX_FREQ_NUM )
#define MAX_FHC_TX_FREQ_NUM 22  ///< subband nubmer + middle channel
#define MAX_FHC_PWR_STEP_NUM 27     ///< 8 pa section * 3 + 3 PD values(H,M,L)

/* uplink arrangements */
typedef struct
{
    unsigned short   ul_freq;///<100kHz unit
    unsigned char    ul_bw;///<0(1.4M)~5(20M)
    unsigned char    pwr_step_num; ///< number of power steps
    short            pwr_step_value[MAX_FHC_PWR_STEP_NUM]; ///< tx power report from detector S(8, 8)
    short            pwr_step_pa_gain [MAX_FHC_PWR_STEP_NUM]; ///< PA gain used for tx power step
    unsigned char    pwr_step_pa_gain_tbl_indx [MAX_FHC_PWR_STEP_NUM]; ///< PA gain table index for tx power step
    unsigned char    pwr_step_pa_mode [MAX_FHC_PWR_STEP_NUM];  /**< 0: high, 1: middle, 2: low */
} ERf_FHC_Tx_Freq_Param;

typedef struct
{
    unsigned char    band_index; ///< band indicator (starting from 0)
    unsigned char    freq_num;
    ERf_FHC_Tx_Freq_Param freq_param[MAX_FHC_TX_FREQ_NUM];
} ERf_FHC_Tx_Band_Param;

typedef struct
{
    unsigned char    tx_step_width;///<ms unit
    unsigned char    band_num;
    ERf_FHC_Tx_Band_Param     band_param[MAX_FHC_BAND_NUM];
    short            freq_offst;///<range -32768~32767
    short            afc_dac;
    unsigned char    afc_data_type;///<0: calibration data, 1: from interface value
    unsigned char    close_loop_disable;
} ERf_FHC_Tx_Cfg;

/* uplink arrangements */
typedef struct
{
    unsigned short   dl_freq;///<100kHz unit
    unsigned char    temperature_indx;
    unsigned char    pwr_step_num;
    short            gain1[MAX_FHC_PWR_STEP_NUM];
    short            gain2[MAX_FHC_PWR_STEP_NUM];
} ERf_FHC_Rx_Freq_Param;

typedef struct
{
    unsigned char    band_index;
    unsigned char    freq_num;
    ERf_FHC_Rx_Freq_Param freq_param[MAX_FHC_RX_FREQ_NUM];
} ERf_FHC_Rx_Band_Param;

typedef struct
{
    unsigned char   tx_to_rx_time;///<ms unit
    unsigned char   band_num;
    ERf_FHC_Rx_Band_Param    band_param[MAX_FHC_BAND_NUM];
} ERf_FHC_Rx_Cfg;

/* FHC TRX command parameter */
typedef struct
{
    unsigned char    phy_cell_id;///< no used for single tone?
    unsigned char    fdd_band_start_index;
    unsigned char    fdd_band_end_index;
    unsigned char    tdd_band_start_index;
    unsigned char    tdd_band_end_index;
    unsigned char    fdd_to_tdd_switch_time;///<ms unit
    unsigned char    tdd_to_fdd_switch_time;///<ms unit
    unsigned char    tdd_tx_rx_switch_time;///<ms unit
    unsigned char    freq_switch_time;///<ms unit
    unsigned char    band_switch_time;///<ms unit
    ERf_FHC_Tx_Cfg   txCmd;
    ERf_FHC_Rx_Cfg   rxCmd;
} ERf_FHC_Cmd;


/* FHC TRX results */
typedef struct
{
    unsigned short    ul_freq;///<100kHz unit
    short             txPowerDetectorValue[MAX_FHC_PWR_STEP_NUM];
    unsigned char     pwr_step_num;
} ERf_FHC_Tx_Freq_Rpt;

typedef struct
{
    unsigned short   dl_freq;///<100kHz unit
    short            rssi[MAX_FHC_PWR_STEP_NUM];
    short            rssi_rxd[MAX_FHC_PWR_STEP_NUM];
    unsigned char    lna_mode[MAX_FHC_PWR_STEP_NUM];
    unsigned char    lna_mode_rxd[MAX_FHC_PWR_STEP_NUM];
    unsigned char    pwr_step_num;
} ERf_FHC_Rx_Freq_Rpt;

typedef struct
{
    unsigned char    band_index;
    unsigned char    tx_freq_num;
    unsigned char    rx_freq_num;
    ERf_FHC_Tx_Freq_Rpt  tx_freq_rpt[MAX_FHC_TX_FREQ_NUM];
    ERf_FHC_Rx_Freq_Rpt  rx_freq_rpt[MAX_FHC_RX_FREQ_NUM];
} ERf_FHC_TRx_Band_Rpt;

typedef struct
{
    unsigned char           band_num;
    ERf_FHC_TRx_Band_Rpt    band_rpt[MAX_FHC_BAND_NUM];
} ERf_FHC_TRx_Rpt;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_FHC_r
 */
META_RESULT  __stdcall META_ERf_FHC(const ERf_FHC_Cmd *req, const unsigned int ms_timeout, ERf_FHC_TRx_Rpt *resp);
/**
 * \ingroup LTE
 * \details Command target to execute FHC arrangements and blocking until result returns
 * \param meta_handle meta handle
 * \param req FHC arrangements
 * \param ms_timeout time out in ms
 * \param resp RSSI results and PD values acquired from target
 * \sa ERF_TEST_CMD_START_FHC
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_FHC_r(const int meta_handle, const ERf_FHC_Cmd *req, const unsigned int ms_timeout, ERf_FHC_TRx_Rpt *resp);

/********************* MT6291 Structure Definitions *********************/

/********************* CA Mode FHC REPORT *********************/
typedef struct
{
    unsigned short  dl_freq;//100kHz unit
    short          rssi_m[MAX_RX_LNA_MODE_NUM];
    short          rssi_d[MAX_RX_LNA_MODE_NUM];
} ERf_FHC_Rx_Type1_Freq_Rpt;

typedef struct
{
    unsigned short  dl_freq;//100kHz unit
    short          rssi_m[MAX_RX_CC_NUM][MAX_RX_LNA_N_MODE_NUM][MAX_RX_LNA_N_MODE_NUM];
    short          rssi_d[MAX_RX_CC_NUM][MAX_RX_LNA_N_MODE_NUM][MAX_RX_LNA_N_MODE_NUM];
} ERf_FHC_Rx_Type2_Freq_Rpt;

typedef struct
{
    unsigned char              route_index;
    unsigned char              band_index;  //real band number,  ex. band_index=LTE_BAND26
    unsigned char              rx_freq_num;
    ERf_FHC_Rx_Type1_Freq_Rpt  rx_freq_rpt[MAX_FHC_RX_FREQ_NUM_EX];
} ERf_FHC_Rx_Type1_Route_Rpt;

typedef struct
{
    unsigned char              route_index;
    unsigned char              band_index;  //real band number,  ex. band_index=LTE_BAND26
    unsigned char              rx_freq_num;
    ERf_FHC_Rx_Type2_Freq_Rpt  rx_freq_rpt[MAX_FHC_RX_FREQ_NUM_EX];
} ERf_FHC_Rx_Type2_Route_Rpt;

typedef struct
{
    unsigned short  ul_freq;      //100kHz unit
    short          txPowerDetectorValue[MAX_TX_RPT_NUM];
} ERf_FHC_Tx_Type1_Freq_Rpt;

typedef struct
{
    unsigned char             route_index;  //route_index = X th calibration Band
    unsigned char             band_index;   //real band number,  ex. band_index=LTE_BAND26
    unsigned char             tx_freq_num;
    ERf_FHC_Tx_Type1_Freq_Rpt tx_freq_rpt[MAX_FHC_TX_FREQ_NUM_EX];
} ERf_FHC_Tx_Type1_Route_Rpt;

typedef struct
{
    unsigned char               rx_type1_route_num;
    unsigned char               rx_type2_route_num;
    unsigned char               tx_type1_route_num;
    ERf_FHC_Rx_Type1_Route_Rpt  rx_type1_rpt[MAX_FHC_RX_TYPE1_ROUTE_NUM];
    ERf_FHC_Rx_Type2_Route_Rpt  rx_type2_rpt[MAX_FHC_RX_TYPE2_ROUTE_NUM];
    ERf_FHC_Tx_Type1_Route_Rpt  tx_type1_rpt[MAX_FHC_TX_TYPE1_ROUTE_NUM];
} ERf_FHC_CaMode_Rpt;

/********************* CA Mode FHC COMMAND *********************/
typedef struct
{
    short   gain_rxm[MAX_RX_LNA_MODE_NUM];
    short   gain_rxd[MAX_RX_LNA_MODE_NUM];
} ERf_FHC_Rx_Type1_Gain_Param;

typedef struct
{
    short   gain_rxm[MAX_RX_CC_NUM][MAX_RX_LNA_N_MODE_NUM][MAX_RX_LNA_N_MODE_NUM];
    short   gain_rxd[MAX_RX_CC_NUM][MAX_RX_LNA_N_MODE_NUM][MAX_RX_LNA_N_MODE_NUM];
} ERf_FHC_Rx_Type2_Gain_Param;

typedef struct
{
    unsigned char   band_index;
    unsigned char   ca_category;
    unsigned char   freq_num;
    unsigned short  dl_freq[MAX_FHC_RX_FREQ_NUM_EX]; //100kHz unit
} ERf_FHC_Rx_Band_Param_CaMode;

typedef struct
{
    unsigned char                band_num;
    ERf_FHC_Rx_Type1_Gain_Param  t1_band[3];
    ERf_FHC_Rx_Type2_Gain_Param  t2_band;
    ERf_FHC_Rx_Band_Param_CaMode band_param[ERF_MAX_BAND_NUM];
} ERf_FHC_Rx_Cfg_CaMode;

typedef struct
{
    unsigned char   band_index;
    unsigned char   freq_num;
    unsigned short  ul_freq[MAX_FHC_TX_FREQ_NUM_EX];
    unsigned char   pwr_step_pa_mode [MAX_TX_RPT_NUM];
    short          pwr_step_value[MAX_TX_RPT_NUM]; //target Power (PRF)
    short          pwr_step_pa_gain[MAX_TX_RPT_NUM];
} ERf_FHC_Tx_Band_Param_Ex;

typedef struct
{
    unsigned char   band_num;
    unsigned char   pwr_step_num;
    ERf_FHC_Tx_Band_Param_Ex    band_param[ERF_MAX_BAND_NUM];
} ERf_FHC_Tx_Cfg_Ex;

typedef struct
{
    unsigned char         fdd_to_tdd_switch_time;//ms unit
    unsigned char         fdd_tx_rx_switch_time;
    unsigned char         tdd_tx_rx_switch_time;//ms unit
    unsigned char         freq_switch_time;//ms unit
    unsigned char         band_switch_time;//ms unit
    unsigned char         step_time;
    ERf_FHC_Tx_Cfg_Ex     txCmd;
    ERf_FHC_Rx_Cfg_CaMode rxCmd;
} ERf_FHC_Cmd_CaMode;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_FHC_CaMode_r
 */
META_RESULT  __stdcall META_ERf_FHC_CaMode(const ERf_FHC_Cmd_CaMode *req, const unsigned int ms_timeout, ERf_FHC_CaMode_Rpt *resp);
/**
 * \ingroup LTE
 * \details Command target to execute CA mode FHC arrangements and blocking until result returns
 * \param meta_handle meta handle
 * \param req CA mode FHC arrangements
 * \param ms_timeout time out in ms
 * \param resp RSSI results and PD values acquired from target
 * \sa ERF_TEST_CMD_START_FHC
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_FHC_CaMode_r(const int meta_handle, const ERf_FHC_Cmd_CaMode *req, const unsigned int ms_timeout, ERf_FHC_CaMode_Rpt *resp);


typedef struct
{
    bool         ok;
    unsigned int sum;
} ERf_TemperatureResult;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetRfTemperature_r
 */
META_RESULT __stdcall META_ERf_GetRfTemperature(const unsigned int ms_timeout, const unsigned short measureCount, ERf_TemperatureResult *result);
/**
 * \ingroup LTE
 * \details Get RF Temperature sensor reading
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param measureCount number of measurements
 * \param result the temperature sensor reading value
 * \sa ERF_TEST_CMD_GET_RF_TEMP
 * \retval META_SUCCESS successful
 **/
META_RESULT __stdcall META_ERf_GetRfTemperature_r(const int meta_handle, const unsigned int ms_timeout, const unsigned short measureCount, ERf_TemperatureResult *result);

typedef struct
{
#define MAX_ERF_TEST_TADC_INDEX_NUM 8
    unsigned short data[MAX_ERF_TEST_TADC_INDEX_NUM];
} ERfTadcSetting;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetTadcSetting_r
 */
META_RESULT __stdcall META_ERf_GetTadcSetting(const unsigned int ms_timeout, ERfTadcSetting *table);
/**
 * \ingroup LTE
 * \details LTE TADC NVRAM read API
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param table the LTE TADC NVRAM data
 * \sa ERF_TEST_CMD_GET_TADC_SETTING
 * \retval META_SUCCESS successful
 **/
META_RESULT __stdcall META_ERf_GetTadcSetting_r(const int meta_handle, const unsigned int ms_timeout, ERfTadcSetting *table);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetTadcSetting_r
 */
META_RESULT __stdcall META_ERf_SetTadcSetting(const unsigned int ms_timeout, const ERfTadcSetting *table);
/**
 * \ingroup LTE
 * \details LTE TADC NVRAM write API
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param table the LTE TADC NVRAM data
 * \sa ERF_TEST_CMD_SET_TADC_SETTING
 * \retval META_SUCCESS successful
 **/
META_RESULT __stdcall META_ERf_SetTadcSetting_r(const int meta_handle, const unsigned int ms_timeout, const ERfTadcSetting *table);
#define MAX_ERF_MIPI_POWER_LEVEL   16
#define MAX_ERF_MIPI_CODE_WORD_NUM 16
typedef struct
{
    unsigned short       rf_band_idx;
    unsigned short       power_level_num;
    unsigned short       code_word_num;
    unsigned int         codeword[MAX_ERF_MIPI_POWER_LEVEL][MAX_ERF_MIPI_CODE_WORD_NUM];
} ERfSetMIPICodeWord;
typedef struct
{
    unsigned short       power_level_num;
    unsigned short       code_word_num;
    unsigned int         codeword[MAX_ERF_MIPI_POWER_LEVEL][MAX_ERF_MIPI_CODE_WORD_NUM];
} ERfGetMIPICodeWord;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetMIPICodeWord_r
 */
META_RESULT __stdcall META_ERf_SetMIPICodeWord(const ERfSetMIPICodeWord *req,  unsigned int ms_timeout);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_SetMIPICodeWord_r(const int meta_handle, const ERfSetMIPICodeWord *req, const unsigned int ms_timeout);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetMIPICodeWord_r
 */
META_RESULT __stdcall META_ERf_GetMIPICodeWord(const unsigned int ms_timeout, const unsigned short RfBandIndex, ERfGetMIPICodeWord *cnf);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_GetMIPICodeWord_r(const int meta_handle, const unsigned int ms_timeout, const unsigned short RfBandIndex, ERfGetMIPICodeWord *cnf);
/********************* MT6292 Constant Definitions *********************/
#define      ERF_BAND_MAP_SIZE                     2 //support 2*32 bands at maximum, need to align LTE_BIT_MASK_BUFFER_SIZE
#define      ERF_MAX_BAND_NUM_V2                   35
#define      MAX_TX_CC_NUM                         2
#define      MAX_RX_LNA_TYPE_NUM                   2

#define      MAX_TX_TYPE1_CATEGORY_NUM            16
#define      MAX_TX_CATEGORY_NUM                 MAX_TX_TYPE1_CATEGORY_NUM
#define      MAX_RX_TYPE1_CATEGORY_NUM            16
#define      MAX_RX_TYPE2_CATEGORY_NUM             8
#define      MAX_RX_CATEGORY_NUM                 MAX_RX_TYPE1_CATEGORY_NUM  +  MAX_RX_TYPE2_CATEGORY_NUM

#define      MAX_RX_TYPE1_LNA_N_MODE_NUM           6     //   for LNA normal mode
#define      MAX_RX_TYPE1_LNA_L_MODE_NUM           3     //   for LNA low power mode
#define      MAX_RX_TYPE1_LNA_MODE_NUM          (MAX_RX_TYPE1_LNA_N_MODE_NUM  +  MAX_RX_TYPE1_LNA_L_MODE_NUM)

#define      MAX_RX_TYPE2_LNA_N_MODE_NUM           6  //for LNA normal mode
#define      MAX_RX_TYPE2_LNA_L_MODE_NUM           3  //for LNA low power mode
#define      MAX_RX_TYPE2_LNA_MODE_NUM          (MAX_RX_TYPE2_LNA_N_MODE_NUM  +  MAX_RX_TYPE2_LNA_L_MODE_NUM)

#define      RX_TYPE2_START_ROUTE_NUM            512

#define      MAX_FHC_TX_TYPE1_ROUTE_NUM_V2       256
#define      MAX_FHC_RX_TYPE1_ROUTE_NUM_V2       512
#define      MAX_FHC_RX_TYPE2_ROUTE_NUM_V2        64

#define      MAX_TX_ROUTE_NUM                    MAX_FHC_TX_TYPE1_ROUTE_NUM_V2
#define      MAX_RX_ROUTE_NUM                    MAX_FHC_RX_TYPE1_ROUTE_NUM_V2 + MAX_FHC_RX_TYPE2_ROUTE_NUM_V2

#define      MAX_FHC_RX_TYPE1_CMD_NUM             16
#define      MAX_FHC_RX_TYPE2_CMD_NUM              8
#define      MAX_FHC_TX_TYPE1_CMD_NUM             16
#define      MAX_FHC_RX_TYPE1_REPORT_NUM          16
#define      MAX_FHC_RX_TYPE2_REPORT_NUM           8
#define      MAX_FHC_TX_TYPE1_REPORT_NUM          16

#define      MAX_RX_ANT_NUM                        2
#define      MAX_RX_TYPE1_CAL_DATA_ACCESS_NUM     65
#define      MAX_RX_TYPE2_CAL_DATA_ACCESS_NUM      5
#define      MAX_TX_TYPE1_CAL_DATA_ACCESS_NUM     32

#define      ADDITIONAL_PA_LEVEL                   2
#define      MAX_TX_RPT_NUM_V2                  (MAX_TX_DET_MODE_NUM + MAX_TX_PA_LEVEL_NUM + ADDITIONAL_PA_LEVEL)
#define      ERF_MAX_TX_BYPASS_BAND_NUM            5
#define      ERF_MAX_TX_CCA_BAND_NUM             ERF_MAX_BAND_NUM_V2
/********************* MT6292 Constant Definitions *********************/

/********************* MT6293 Constant Definitions *********************/


#define ERF_RX_TYPE2_START_ROUTE_NUM_V3           96
#define ERF_MAX_FHC_TX_TYPE1_ROUTE_NUM_V3         50
#define ERF_MAX_FHC_RX_TYPE1_ROUTE_NUM_V3         88
#define ERF_MAX_FHC_RX_TYPE2_ROUTE_NUM_V3         22

#define ERF_MAX_TX_ROUTE_NUM_V3                   ERF_MAX_FHC_TX_TYPE1_ROUTE_NUM_V3
#define ERF_MAX_RX_ROUTE_NUM_V3                   ERF_MAX_FHC_RX_TYPE1_ROUTE_NUM_V3 + ERF_MAX_FHC_RX_TYPE2_ROUTE_NUM_V3

#define ERF_LTE_ANT_ALL_MASK_V3                   (LTE_ANT_0_MASK | LTE_ANT_1_MASK)


#define ERF_MAX_PEER_BUF_CNF_WORD_SIZE            ERF_MAX_PEER_BUF_CNF_BYTE_SIZE >> 2


// Define for Multi-Mode
/**
 * \ingroup MultiModeStruct
 * the maximum combination of route and path select
 */
#define MAX_TX_ROUTE_AND_PS_NUM                    (256 * 4)
#define MMDPD_MAX_AM_LUT_PWR_NUM_V3         (16)
#define MMDPD_MAX_PM_LUT_PWR_NUM_V3         (MMDPD_MAX_AM_LUT_PWR_NUM_V3)

// Define for LTE
#define LTE_TARGET_SUPPORT_BAND_NUM_MAX_V3    (25)
#define LTE_TARGET_MAX_SUPPORT_BAND_NUM_V3  (LTE_TARGET_SUPPORT_BAND_NUM_MAX_V3)
#define LTE_DPD_MAX_CBW_NUM_V3              (6)
#define LTE_DPD_MAX_PA_LEVEL_NUM_V3         (8)
#define LTE_DPD_MAX_PGA_NUM_PER_PA_V3       (1)
#define LTE_DPD_MAX_AM_LUT_GAIN_NUM_V3      (LTE_DPD_MAX_PA_LEVEL_NUM_V3 * LTE_DPD_MAX_PGA_NUM_PER_PA_V3)
#define LTE_DPD_MAX_PM_LUT_GAIN_NUM_V3      (LTE_DPD_MAX_AM_LUT_GAIN_NUM_V3)
#define LTE_DPD_FDB_NUM_V3                  (MAX_FHC_TX_FREQ_NUM_EX * LTE_DPD_MAX_AM_LUT_GAIN_NUM_V3)
#define LTE_DPD_MAX_PTAR_TH_NUM_V3          (MAX_FHC_TX_FREQ_NUM_EX * LTE_DPD_MAX_PA_LEVEL_NUM_V3)
#define LTE_DPD_MAX_IMPLICIT_RSV_NUM_V3     (0)
#define LTE_DPD_MAX_IMPLICIT_NUM_V3         (LTE_DPD_FDB_NUM_V3 + LTE_DPD_MAX_PTAR_TH_NUM_V3 + LTE_DPD_MAX_IMPLICIT_RSV_NUM_V3)
#define LTE_DPD_MAX_SET_ALL_DATA_NUM_V3     (11)
#define LTE_DPD_MAX_GET_ALL_DATA_NUM_V3     (LTE_DPD_MAX_SET_ALL_DATA_NUM_V3)
#define LTE_DPD_MAX_SET_PARTIAL_DATA_NUM_V3 (63)

// Define for WCDMA
#define MAX_SUPPORTED_BAND_INDEX_V3         (5)
#define UL1_DPD_MAX_PA_LEVEL_NUM_V3         (8)
#define UL1_DPD_MAX_PGA_NUM_PER_PA_V3       (1)
#define UL1_DPD_MAX_AM_LUT_GAIN_NUM_V3      (UL1_DPD_MAX_PA_LEVEL_NUM_V3 * UL1_DPD_MAX_PGA_NUM_PER_PA_V3)
#define UL1_DPD_MAX_PM_LUT_GAIN_NUM_V3      (UL1_DPD_MAX_AM_LUT_GAIN_NUM_V3)
#define UL1D_DPD_MAX_PA_MODE_NUM_V3         (3)
#define UL1D_DPD_MAX_PA_HYST_NUM_V3         (UL1D_DPD_MAX_PA_MODE_NUM_V3 - 1)
#define UL1_DPD_FDB_NUM_V3                  (CAL_UARFCN_SECTION * UL1_DPD_MAX_PA_LEVEL_NUM_V3)
#define UL1_DPD_MAX_PTAR_TH_NUM_V3          (CAL_UARFCN_SECTION * UL1_DPD_MAX_PA_LEVEL_NUM_V3)
#define UL1_DPD_MAX_IMPLICIT_RSV_NUM_V3     (0)
#define UL1_DPD_MAX_IMPLICIT_NUM_V3         (UL1_DPD_FDB_NUM_V3 + UL1_DPD_MAX_PTAR_TH_NUM_V3 + UL1_DPD_MAX_IMPLICIT_RSV_NUM_V3)

//=================================C2K DPD define==========================================
#define C2K_UARFCN_SECTION                  16
#define MMRF_MAX_C2K_DPD_BAND_NUM_V3        22
#define C2K_DPD_MAX_PA_LEVEL_NUM_V3         8
#define C2K_DPD_MAX_PGA_NUM_PER_PA_V3       (1)
#define C2K_MAX_SUPPORTED_BAND_INDEX_V3     MMRF_MAX_C2K_DPD_BAND_NUM_V3
#define C2K_DPD_MAX_PA_MODE_NUM_V3          3
#define C2K_DPD_MAX_PA_HYST_NUM_V3          (C2K_DPD_MAX_PA_MODE_NUM_V3 - 1)
#define C2K_DPD_MAX_AM_LUT_GAIN_NUM_V3      (C2K_DPD_MAX_PA_LEVEL_NUM_V3 * C2K_DPD_MAX_PGA_NUM_PER_PA_V3)
#define C2K_DPD_MAX_PM_LUT_GAIN_NUM_V3      (C2K_DPD_MAX_AM_LUT_GAIN_NUM_V3)
#define C2K_DPD_FDB_NUM_V3                  (C2K_UARFCN_SECTION * C2K_DPD_MAX_PA_LEVEL_NUM_V3)
#define C2K_DPD_MAX_PTAR_TH_NUM_V3          (C2K_UARFCN_SECTION * C2K_DPD_MAX_PA_LEVEL_NUM_V3)
#define C2K_DPD_MAX_IMPLICIT_RSV_NUM_V3     (0)
#define C2K_DPD_MAX_IMPLICIT_NUM_V3         (C2K_DPD_FDB_NUM_V3 + C2K_DPD_MAX_PTAR_TH_NUM_V3 + C2K_DPD_MAX_IMPLICIT_RSV_NUM_V3)
#define MMRF_DPD_C2K_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V3      (22)


typedef enum
{
    C2K_TEST_START_DPD_INVALID              = 0,
    C2K_TEST_START_DPD_OK                   = 1,
    C2K_TEST_START_DPD_FAILURE              = 2,
    C2K_TEST_START_DPD_PEER_SIZE_MISMATCH   = 3,
    C2K_TEST_START_DPD_PARAM_ERROR          = 4
} MMRfTestSetC2kDpdPaAndDpdFacCalStatus;

typedef struct
{
    unsigned char   lut[C2K_DPD_MAX_AM_LUT_GAIN_NUM_V3][MMDPD_MAX_AM_LUT_PWR_NUM_V3];
} C2kTestCmdDpdAmLutSubBandV3;

typedef struct
{
    char            lut[C2K_DPD_MAX_PM_LUT_GAIN_NUM_V3][MMDPD_MAX_PM_LUT_PWR_NUM_V3];
} C2kTestCmdDpdPmLutSubBandV3;

typedef struct
{
    //short                       dpdImplicitArray[C2K_DPD_MAX_IMPLICIT_NUM_V3];
    C2kTestCmdDpdAmLutSubBandV3    am_lut_subband[C2K_UARFCN_SECTION];
    C2kTestCmdDpdPmLutSubBandV3    pm_lut_subband[C2K_UARFCN_SECTION];
} C2kTestCmdSetGetDpdDpdPeerV3;

/* update NVRAM flag, 0: do not update, 1: update */
/* 0: 1xRTT, 1: EVDO */
/* number of band */

typedef struct
{
    /* The reference power, in 1/32 dBm. */
    short           refPwr;
    /* The reference power output PA without feq/temp compensation, in 1/32 dBm. */
    short           paGain;
    /* The PA mode info.*/
    unsigned short  paMode;
    /* The PA control RFGPOs level */
    //TODO: Below 3 parameter not used
    unsigned short  paVm0;
    unsigned short  paVm1;
    /* PA BUCK supply voltage level, unit is mv*/
    unsigned short  paVdd;
} CL1D_RF_PA_CONTEXT_T;

typedef struct
{
    short        start;  /* Tx power for L2M or M2H, unit is 1/32dBm (Q5)*/
    short        end;    /* Tx power for H2M or M2L, unit is 1/32dBm (Q5)*/
} CL1D_RF_TX_PA_HYST_DATA_T;

typedef struct
{
    short        TH_OP_A2D; //unit is 1/32dBm (Q5)
    short        TH_OP_D2A; //unit is 1/32dBm (Q5)
} CL1D_RF_APT_DPD_SWITCH_THD_T;

typedef struct
{
    short tempFreqComp[8][C2K_UARFCN_SECTION]; /*TEMP:8; FREQ:16 */
} CL1D_RF_TEMP_FREQ_COMP_DATA_T;

typedef struct
{
    short      FdB[C2K_DPD_MAX_PA_LEVEL_NUM_V3];
    short      PtarThTmp[C2K_DPD_MAX_PA_LEVEL_NUM_V3];
} CL1D_RF_TX_DPD_COMM_DATA_T;

typedef struct
{
    char                            tempCelsius[8]; /*TEMP:8 */
    unsigned short                  chanNum[C2K_UARFCN_SECTION]; /*FREQ:16 */
    CL1D_RF_TEMP_FREQ_COMP_DATA_T   paGainComp[C2K_DPD_MAX_PA_LEVEL_NUM_V3]; /*PA Gain:8 */
    CL1D_RF_TX_DPD_COMM_DATA_T      dpdComm[C2K_UARFCN_SECTION];
    short                           dpdTr[C2K_UARFCN_SECTION];
} CL1D_RF_TX_DPD_PA_GAIN_COMP_T;

typedef struct
{
    unsigned char paSectionNum;
    CL1D_RF_PA_CONTEXT_T            paSection[C2K_DPD_MAX_PA_LEVEL_NUM_V3]; /*PA Gain:8 */
    CL1D_RF_TX_PA_HYST_DATA_T       txHyst[C2K_DPD_MAX_PA_HYST_NUM_V3]; /*Hyst Region */
    short                           paPhaseComp[C2K_DPD_MAX_PA_MODE_NUM_V3]; /*PA mode:3 */
    CL1D_RF_APT_DPD_SWITCH_THD_T    aptDpdSwitchThd;
    CL1D_RF_TX_DPD_PA_GAIN_COMP_T   paGainComp;
} C2kTestCmdSetGetDpdTpcPeerV3;

typedef struct
{
    C2kTestCmdSetGetDpdTpcPeerV3        dpdtpc_peer;
} C2kTestCmdSetDpdPaAndDpdFacCalPartialOneBandV3;

typedef struct
{
    C2kTestCmdSetGetDpdTpcPeerV3    dpdtpc_peer;
    C2kTestCmdSetGetDpdDpdPeerV3    dpd_peer;
} C2kTestCmdSetDpdPaAndDpdFacCalAllOneBandV3;

typedef struct
{
    unsigned char   updateNvram;
    unsigned char   rfMode;
    unsigned char   num_of_band;
    unsigned char   bandClass[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
} C2kTestCmdSetDpdPartialReqInfoV3;
typedef struct
{
    unsigned char    num_of_band;
    unsigned char    status; /* C2kTestResultSetDpdFacCalStatusV3 */
} C2kTestResultSetDpdPartialCnfInfoV3;
typedef struct
{
    unsigned char   updateNvram;
    unsigned char   rfMode;
    unsigned char   num_of_band;
    unsigned char   bandClass[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
} C2kTestCmdSetDpdAllReqInfoV3;
typedef struct
{
    unsigned char    num_of_band;
    unsigned char    status; /* C2kTestResultSetDpdFacCalStatusV3 */
} C2kTestResultSetDpdAllCnfInfoV3;

typedef struct
{
    unsigned char   rfMode;
    unsigned char   num_of_band;
    unsigned char    bandClass[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
} C2kTestCmdGetDpdAllReqInfoV3;

typedef struct
{
    unsigned char    num_of_band;
    unsigned char   get_status; /* C2kTestResultGetDpdFacCalStatusV3 */
} C2kTestResultGetDpdAllCnfInfoV3;

typedef struct
{
    C2kTestCmdSetGetDpdTpcPeerV3    dpdtpc_peer;
    C2kTestCmdSetGetDpdDpdPeerV3    dpd_peer;
} C2kTestResultGetDpdPaAndDpdFacCalAllOneBandV3;

typedef struct
{
    /* Current temperature index */
    unsigned char   tempIdx;
    /* 0: 1xRTT, 1: EVDO */
    unsigned char      rfMode;
    /* number of band */
    unsigned char   num_of_band;
    unsigned char   cal_band[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
} C2kTestCmdStartDpdReqInfoV3;

typedef struct
{
    unsigned short    apt_ref_channel;
    short            tpc_wanted_p_offset;
} C2kTestCmdAptRefChannelOneBandV3;

typedef struct
{
    unsigned char   bandNum;
    unsigned char   bandClass[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
    unsigned char   status; /* MMRfTestResultStartWcdmaDpdPaAndDpdFacCalStatusV3 */
    unsigned char   curr_band_num;
    unsigned short  curr_channel;
    unsigned short  curr_pa_idx;
    short           pa_gain;
} C2kTestResultStartDpdCnfInfoV3;

//=================================C2K DPD define end==========================================

// Define request struct
typedef struct
{
    unsigned short  num_of_route_and_ps;
} ERfTestCmdSetDpdAllReqInfoV3;

typedef struct
{
    unsigned short    num_of_band;
} URfTestCmdSetDpdAllReqInfoV3;

typedef union
{
    ERfTestCmdSetDpdAllReqInfoV3    lte_dpd_req;
    URfTestCmdSetDpdAllReqInfoV3    wcdma_dpd_req;
    C2kTestCmdSetDpdAllReqInfoV3    c2k_dpd_req;
} MMRfTestCmdSetMmDpdAllReqInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                    rat_idx;
    MMRfTestCmdSetMmDpdAllReqInfoV3 mm_dpd_info;
} MMRfTestCmdSetDpdPaAndDpdFacCalAllReqParamV3;

typedef struct
{
    unsigned short  rf_band;
    unsigned short    comp_route;
    unsigned short    path_select;
    unsigned char    paControlLevel; /* 2~8 */
    unsigned char    calRoomTempIdx;
    short            hysteresisStart0;
    short            hysteresisEnd0;
    short            hysteresisStart1;
    short            hysteresisEnd1;
    unsigned char    paMode[LTE_DPD_MAX_PA_LEVEL_NUM_V3]; /* ERfTestTxPaModeE */
    short            pRf[LTE_DPD_MAX_PA_LEVEL_NUM_V3];
    unsigned short    paGain[LTE_DPD_MAX_PA_LEVEL_NUM_V3];
    unsigned char    dc2dcLevel[LTE_DPD_MAX_PA_LEVEL_NUM_V3]; /* voltage map by chip, TODO */
    unsigned short    vBiasDac[LTE_DPD_MAX_PA_LEVEL_NUM_V3];
    unsigned char    vm0[LTE_DPD_MAX_PA_LEVEL_NUM_V3];
    unsigned char    vm1[LTE_DPD_MAX_PA_LEVEL_NUM_V3];
    short            paGainSbWeight[MAX_TX_PA_MODE_NUM][MAX_TEMP_SECTION_NUM][MAX_FHC_TX_FREQ_NUM_EX];
    unsigned char   dpd_cal_done;
    short            dpd_tr[MAX_FHC_TX_FREQ_NUM_EX][LTE_DPD_MAX_CBW_NUM_V3];
} ERfTestCmdSetGetDpdTpcPeerV3;

typedef struct
{
    unsigned char   lut[LTE_DPD_MAX_AM_LUT_GAIN_NUM_V3][MMDPD_MAX_AM_LUT_PWR_NUM_V3];
} ERfTestCmdDpdAmLutSubBandV3;

typedef struct
{
    char            lut[LTE_DPD_MAX_PM_LUT_GAIN_NUM_V3][MMDPD_MAX_PM_LUT_PWR_NUM_V3];
} ERfTestCmdDpdPmLutSubBandV3;

typedef struct
{
    short                        dpdImplicitArray[LTE_DPD_MAX_IMPLICIT_NUM_V3]; /* For the parameters whose name will not be shown in cal file */
    ERfTestCmdDpdAmLutSubBandV3 am_lut_subband[MAX_FHC_TX_FREQ_NUM_EX];
    ERfTestCmdDpdPmLutSubBandV3 pm_lut_subband[MAX_FHC_TX_FREQ_NUM_EX];
} ERfTestCmdSetGetDpdDpdPeerV3;

typedef struct
{
    ERfTestCmdSetGetDpdTpcPeerV3    dpdtpc_peer;
    ERfTestCmdSetGetDpdDpdPeerV3    dpd_peer;
} ERfTestCmdSetDpdPaAndDpdFacCalAllOneRouteV3;

typedef struct
{
    unsigned short            rf_band;
    unsigned char            dpd_cal_done;
    short                    dpd_tr[CAL_UARFCN_SECTION];
    short                    vga_comp_subband[UL1D_DPD_MAX_PA_MODE_NUM_V3][CAL_UARFCN_SECTION];
    short                    vga_comp_temperature[UL1D_DPD_MAX_PA_MODE_NUM_V3][UL1_DPD_MAX_PA_LEVEL_NUM_V3];
    UL1D_sHYSTERESISDATA    tx_hysteresis[UL1D_DPD_MAX_PA_HYST_NUM_V3];
    unsigned char            octlev_num_section;
    unsigned int            pa_phase_compensation[UL1D_DPD_MAX_PA_MODE_NUM_V3];
    UL1D_sPMULEVHANDLE        pmu_level_handle[UL1_DPD_MAX_PA_LEVEL_NUM_V3];
} URfTestCmdSetGetDpdTpcPeerV3;

typedef struct
{
    unsigned char   lut[UL1_DPD_MAX_AM_LUT_GAIN_NUM_V3][MMDPD_MAX_AM_LUT_PWR_NUM_V3];
} URfTestCmdDpdAmLutSubBandV3;

typedef struct
{
    char            lut[UL1_DPD_MAX_PM_LUT_GAIN_NUM_V3][MMDPD_MAX_PM_LUT_PWR_NUM_V3];
} URfTestCmdDpdPmLutSubBandV3;

typedef struct
{
    short                       dpdImplicitArray[UL1_DPD_MAX_IMPLICIT_NUM_V3];
    URfTestCmdDpdAmLutSubBandV3    am_lut_subband[CAL_UARFCN_SECTION];
    URfTestCmdDpdPmLutSubBandV3    pm_lut_subband[CAL_UARFCN_SECTION];
} URfTestCmdSetGetDpdDpdPeerV3;

typedef struct
{
    URfTestCmdSetGetDpdTpcPeerV3    dpdtpc_peer;
    URfTestCmdSetGetDpdDpdPeerV3    dpd_peer;
} URfTestCmdSetDpdPaAndDpdFacCalAllOneBandV3;

typedef struct
{
    MMRfTestCmdSetDpdPaAndDpdFacCalAllReqParamV3 reqParam;
    union
    {
        ERfTestCmdSetDpdPaAndDpdFacCalAllOneRouteV3 lteReqPeer[LTE_DPD_MAX_SET_ALL_DATA_NUM_V3];
        URfTestCmdSetDpdPaAndDpdFacCalAllOneBandV3  wcdmaReqPeer[MAX_SUPPORTED_BAND_INDEX_V3];
        C2kTestCmdSetDpdPaAndDpdFacCalAllOneBandV3  c2kReqPeer[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
    };
} MMRfTestSetDpdPaAndDpdFacCalAllReqV3;


// Define confirm struct
typedef enum
{
    ERF_TEST_SET_DPDPA_DPD_COARSE_INVALID                = 0,
    ERF_TEST_SET_DPDPA_DPD_COARSE_OK                    = 1,
    ERF_TEST_SET_DPDPA_DPD_COARSE_PEER_SIZE_MISMATCH    = 2 /* count/offset mismatch */
} ERfTestResultSetDpdFacCalCoarseStatusV3;

typedef enum
{
    ERF_TEST_SET_DPDPA_DPD_ROUTE_INVALID        = 0,
    ERF_TEST_SET_DPDPA_DPD_ROUTE_OK                = 1,
    ERF_TEST_SET_DPDPA_DPD_ROUTE_BAND_MISMATCH  = 2
} ERfTestResultSetDpdFacCalRouteStatusV3;

typedef struct
{
    unsigned short  num_of_route_and_ps;
    unsigned char     coarse_status; /* ERfTestResultSetDpdFacCalCoarseStatusV3 */
    unsigned char     route_status[LTE_DPD_MAX_SET_ALL_DATA_NUM_V3]; /* ERfTestResultSetDpdFacCalRouteStatusV3 */
} ERfTestResultSetDpdAllCnfInfoV3;

typedef enum
{
    URF_TEST_SET_DPD_INVALID                = 0,
    URF_TEST_SET_DPD_OK                    = 1,
    URF_TEST_SET_DPD_PEER_SIZE_MISMATCH  = 2
} URfTestResultSetDpdFacCalStatusV3;

typedef struct
{
    unsigned short  num_of_band;
    unsigned char    status; /* URfTestResultSetDpdFacCalStatusV3 */
} URfTestResultSetDpdAllCnfInfoV3;

typedef union
{
    ERfTestResultSetDpdAllCnfInfoV3  lte_dpd_cnf;
    URfTestResultSetDpdAllCnfInfoV3  wcdma_dpd_cnf;
    C2kTestResultSetDpdAllCnfInfoV3  c2k_dpd_cnf;
} MMRfTestResultSetMmDpdAllCnfInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                       rat_idx;
    MMRfTestResultSetMmDpdAllCnfInfoV3   mm_dpd_cnf;
} MMRfTestResultSetDpdPaAndDpdFacCalAllCnfParamV3;

typedef struct
{
    MMRfTestResultSetDpdPaAndDpdFacCalAllCnfParamV3  cnfParam;
} MMRfTestSetDpdPaAndDpdFacCalAllCnfV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPaAndDpdFacCalAll_V3_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalAll_V3(const unsigned int ms_timeout, const MMRfTestSetDpdPaAndDpdFacCalAllReqV3 *req, MMRfTestSetDpdPaAndDpdFacCalAllCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalAll_V3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestSetDpdPaAndDpdFacCalAllReqV3 *req, MMRfTestSetDpdPaAndDpdFacCalAllCnfV3 *cnf);

// Define request struct
typedef struct
{
    unsigned short  num_of_route_and_ps;
} ERfTestCmdSetDpdPartialReqInfoV3;

typedef struct
{
    unsigned short  num_of_band;
} URfTestCmdSetDpdPartialReqInfoV3;

typedef union
{
    ERfTestCmdSetDpdPartialReqInfoV3    lte_dpd_req;
    URfTestCmdSetDpdPartialReqInfoV3    wcdma_dpd_req;
    C2kTestCmdSetDpdPartialReqInfoV3    c2k_dpd_req;
} MMRfTestCmdSetMmDpdPartialReqInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                       rat_idx;
    MMRfTestCmdSetMmDpdPartialReqInfoV3  mm_dpd_info;
} MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqParamV3;

typedef struct
{
    ERfTestCmdSetGetDpdTpcPeerV3        dpdtpc_peer;
} ERfTestCmdSetDpdPaAndDpdFacCalPartialOneRouteV3;

typedef struct
{
    URfTestCmdSetGetDpdTpcPeerV3        dpdtpc_peer;
} URfTestCmdSetDpdPaAndDpdFacCalPartialOneBandV3;

typedef struct
{
    MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqParamV3 reqParam;
    union
    {
        ERfTestCmdSetDpdPaAndDpdFacCalPartialOneRouteV3 lteReqPeer[LTE_DPD_MAX_SET_PARTIAL_DATA_NUM_V3];
        URfTestCmdSetDpdPaAndDpdFacCalPartialOneBandV3  wcdmaReqPeer[MAX_SUPPORTED_BAND_INDEX_V3];
        C2kTestCmdSetDpdPaAndDpdFacCalPartialOneBandV3  c2kReqPeer[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
    };
} MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqV3;


// Define confirm struct
typedef struct
{
    unsigned short  num_of_route_and_ps;
    unsigned char    coarse_status; /* ERfTestResultSetDpdFacCalCoarseStatusV3 */
    unsigned char    route_status[LTE_DPD_MAX_SET_PARTIAL_DATA_NUM_V3]; /* ERfTestResultSetDpdFacCalRouteStatusV3 */
} ERfTestResultSetDpdPartialCnfInfoV3;

typedef struct
{
    unsigned short    num_of_band;
    unsigned char    status; /* URfTestResultSetDpdFacCalStatusV3 */
} URfTestResultSetDpdPartialCnfInfoV3;

typedef union
{
    ERfTestResultSetDpdPartialCnfInfoV3 lte_dpd_cnf;
    URfTestResultSetDpdPartialCnfInfoV3 wcdma_dpd_cnf;
    C2kTestResultSetDpdPartialCnfInfoV3 c2k_dpd_cnf;
} MMRfTestResultSetMmDpdPartialCnfInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                           rat_idx;
    MMRfTestResultSetMmDpdPartialCnfInfoV3   mm_dpd_cnf;
} MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfParamV3;

typedef struct
{
    MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfParamV3 cnfParam;
} MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPaAndDpdFacCalPartial_V3_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalPartial_V3(const unsigned int ms_timeout, const MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqV3 *req, MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalPartial_V3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqV3 *req, MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfV3 *cnf);


// Define request struct
typedef struct
{
    unsigned short  comp_route;
    unsigned short    path_select;
} ERfTestCmdRouteInfoV3;

typedef struct
{
    unsigned short            num_of_route_and_ps;
    ERfTestCmdRouteInfoV3   route_info[LTE_DPD_MAX_GET_ALL_DATA_NUM_V3];
} ERfTestCmdGetDpdAllReqInfoV3;

typedef struct
{
    unsigned short  num_of_band;
    unsigned short    band_num[MAX_SUPPORTED_BAND_INDEX_V3];
} URfTestCmdGetDpdAllReqInfoV3;

typedef union
{
    ERfTestCmdGetDpdAllReqInfoV3 lte_dpd_req;
    URfTestCmdGetDpdAllReqInfoV3 wcdma_dpd_req;
    C2kTestCmdGetDpdAllReqInfoV3 c2k_dpd_req;
} MMRfTestCmdGetMmDpdAllReqInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                   rat_idx;
    MMRfTestCmdGetMmDpdAllReqInfoV3  mm_dpd_req;
} MMRfTestCmdGetDpdPaAndDpdFacCalAllReqParamV3;

typedef struct
{
    MMRfTestCmdGetDpdPaAndDpdFacCalAllReqParamV3 reqParam;
} MMRfTestCmdGetDpdPaAndDpdFacCalAllReqV3;


// Define confirm struct
typedef enum
{
    ERF_TEST_GET_DPD_INVALID    = 0,
    ERF_TEST_GET_DPD_OK         = 1
} ERfTestResultGetDpdFacCalStatusV3;

typedef struct
{
    unsigned short  num_of_route_and_ps;
    unsigned char    get_status; /* ERfTestResultGetDpdFacCalStatusV3 */
} ERfTestResultGetDpdAllCnfInfoV3;

typedef enum
{
    URF_TEST_GET_DPD_INVALID = 0,
    URF_TEST_GET_DPD_OK      = 1
} URfTestResultGetDpdFacCalStatusV3;

typedef struct
{
    unsigned short    num_of_band;
    unsigned char   get_status; /* URfTestResultGetDpdFacCalStatusV3 */
} URfTestResultGetDpdAllCnfInfoV3;

typedef union
{
    ERfTestResultGetDpdAllCnfInfoV3  lte_dpd_cnf;
    URfTestResultGetDpdAllCnfInfoV3  wcdma_dpd_cnf;
    C2kTestResultGetDpdAllCnfInfoV3  c2k_dpd_cnf;
} MMRfTestResultGetMmDpdAllCnfInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                      rat_idx;
    MMRfTestResultGetMmDpdAllCnfInfoV3  mm_dpd_cnf;
} MMRfTestResultGetDpdPaAndDpdFacCalAllCnfParamV3;

typedef struct
{
    ERfTestCmdSetGetDpdTpcPeerV3    dpdtpc_peer;
    ERfTestCmdSetGetDpdDpdPeerV3    dpd_peer;
} ERfTestResultGetDpdPaAndDpdFacCalAllOneRouteV3;

typedef struct
{
    URfTestCmdSetGetDpdTpcPeerV3    dpdtpc_peer;
    URfTestCmdSetGetDpdDpdPeerV3    dpd_peer;
} URfTestResultGetDpdPaAndDpdFacCalAllOneBandV3;

typedef struct
{
    MMRfTestResultGetDpdPaAndDpdFacCalAllCnfParamV3 cnfParam;
    union
    {
        ERfTestResultGetDpdPaAndDpdFacCalAllOneRouteV3  lteCnfPeer[LTE_DPD_MAX_GET_ALL_DATA_NUM_V3];
        URfTestResultGetDpdPaAndDpdFacCalAllOneBandV3   wcdmaCnfPeer[MAX_SUPPORTED_BAND_INDEX_V3];
        C2kTestResultGetDpdPaAndDpdFacCalAllOneBandV3   c2kCnfPeer[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
    };
} MMRfTestResultGetDpdPaAndDpdFacCalAllCnfV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdPaAndDpdFacCalAll_V3_r
 */
META_RESULT __stdcall META_MMRf_GetDpdPaAndDpdFacCalAll_V3(const unsigned int ms_timeout, MMRfTestCmdGetDpdPaAndDpdFacCalAllReqV3 *req, const MMRfTestResultGetDpdPaAndDpdFacCalAllCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetDpdPaAndDpdFacCalAll_V3_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdGetDpdPaAndDpdFacCalAllReqV3 *req, const MMRfTestResultGetDpdPaAndDpdFacCalAllCnfV3 *cnf);


// Define request struct
typedef struct
{
    unsigned short  num_of_route_and_ps;
    unsigned short    num_of_band;
    unsigned short    cal_band[LTE_TARGET_SUPPORT_BAND_NUM_MAX_V3];
} ERfTestCmdStartDpdReqInfoV3;

typedef struct
{
    unsigned short    num_of_band;
    unsigned short  cal_band[MAX_SUPPORTED_BAND_INDEX_V3];
} URfTestCmdStartDpdReqInfoV3;

typedef union
{
    ERfTestCmdStartDpdReqInfoV3  lte_dpd_req;
    URfTestCmdStartDpdReqInfoV3  wcdma_dpd_req;
    C2kTestCmdStartDpdReqInfoV3  c2k_dpd_req;
} MMRfTestCmdStartMmDpdReqInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                   rat_idx;
    MMRfTestCmdStartMmDpdReqInfoV3   mm_dpd_info;
} MMRfTestCmdStartDpdPaAndDpdFacCalReqParamV3;

typedef struct
{
    unsigned short  comp_route;
    unsigned short    path_select;
    unsigned short    apt_ref_channel;
    short           tpc_wanted_p_offset;
} ERfTestCmdAptRefChannelOneRouteV3;

typedef struct
{
    unsigned short    band_num;
    unsigned short    apt_ref_channel;
    short            tpc_wanted_p_offset;
} URfTestCmdAptRefChannelOneBandV3;

typedef struct
{
    MMRfTestCmdStartDpdPaAndDpdFacCalReqParamV3 reqParam;
    union
    {
        ERfTestCmdAptRefChannelOneRouteV3   lteReqPeer[MAX_TX_ROUTE_AND_PS_NUM];
        URfTestCmdAptRefChannelOneBandV3    wcdmaReqPeer[MAX_SUPPORTED_BAND_INDEX_V3];
        C2kTestCmdAptRefChannelOneBandV3    c2kReqPeer[C2K_MAX_SUPPORTED_BAND_INDEX_V3];
    };
} MMRfTestCmdStartDpdPaAndDpdFacCalReqV3;


// Define confirm struct
typedef enum
{
    ERF_TEST_START_DPD_INVALID                  = 0,
    ERF_TEST_START_DPD_OK                       = 1,
    ERF_TEST_START_DPD_PEER_SIZE_MISMATCH       = 2,
    ERF_TEST_START_DPD_EXCEED_TTG_LIMIT_INIT    = 3,
    ERF_TEST_START_DPD_EXCEED_TTG_LIMIT         = 4,
    ERF_TEST_START_DPD_NEGATIVE_TR              = 5,
    ERF_TEST_START_DPD_LARGE_PA_GAIN_DIFF       = 6,
    ERF_TEST_START_DPD_TX_SIGNAL_ABNORMAL       = 7
} ERfTestResultStartDpdPaAndDpdFacCalStatusV3;

typedef enum
{
    URF_TEST_START_DPD_INVALID                    = 0,
    URF_TEST_START_DPD_OK                         = 1,
    URF_TEST_START_DPD_PEER_SIZE_MISMATCH         = 2,
    URF_TEST_START_DPD_EXCEED_TTG_LIMIT_INIT    = 3,
    URF_TEST_START_DPD_EXCEED_TTG_LIMIT         = 4,
    URF_TEST_START_DPD_NEGATIVE_TR                 = 5,
    URF_TEST_START_DPD_LARGE_PA_GAIN_DIFF         = 6
} URfTestResultStartDpdPaAndDpdFacCalStatusV3;

typedef struct
{
    unsigned char   status; /* MMRfTestResultStartLteDpdPaAndDpdFacCalStatusV3 */
    unsigned short  curr_band_num;
    unsigned int    curr_subband_idx;
    unsigned int    curr_gain_idx;
    short           pa_gain;
} ERfTestResultStartDpdCnfInfoV3;

typedef struct
{
    unsigned char   status; /* MMRfTestResultStartWcdmaDpdPaAndDpdFacCalStatusV3 */
    unsigned short  curr_band_num;
    unsigned int    curr_subband_idx;
    unsigned int    curr_gain_idx;
    short           pa_gain;
} URfTestResultStartDpdCnfInfoV3;

typedef union
{
    ERfTestResultStartDpdCnfInfoV3   lte_dpd_status;
    URfTestResultStartDpdCnfInfoV3   wcdma_dpd_status;
    C2kTestResultStartDpdCnfInfoV3   c2k_dpd_status;
} MMRfTestResultStartMmDpdCnfInfoV3;

typedef struct
{
    unsigned short                       rat_idx;
    MMRfTestResultStartMmDpdCnfInfoV3    mm_dpd_cnf;
} MMRfTestResultStartDpdPaAndDpdFacCalCnfParamV3;

typedef struct
{
    MMRfTestResultStartDpdPaAndDpdFacCalCnfParamV3 cnfParam;
} MMRfTestResultStartDpdPaAndDpdFacCalCnfV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartDpdPaAndDpdFacCal_V3_r
 */
META_RESULT __stdcall META_MMRf_StartDpdPaAndDpdFacCal_V3(const unsigned int ms_timeout, const MMRfTestCmdStartDpdPaAndDpdFacCalReqV3 *req, MMRfTestResultStartDpdPaAndDpdFacCalCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartDpdPaAndDpdFacCal_V3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartDpdPaAndDpdFacCalReqV3 *req, MMRfTestResultStartDpdPaAndDpdFacCalCnfV3 *cnf);
typedef enum
{
    URF_TEST_TRAD_CAL_EXE_INVALID    = 0,
    URF_TEST_TRAD_CAL_EXE_START      = 1,
    URF_TEST_TRAD_CAL_EXE_END        = 2
} URfTestCmdForceTradCalExeStatus;
typedef struct
{
    unsigned int exe_status;
} URfTestCmdForceTradCalTxModeReqInfo;

typedef union
{
    URfTestCmdForceTradCalTxModeReqInfo wcdma_trad_cal_info;
} MMRfTestCmdForceTradCalTxModeReqInfo;
typedef struct
{
    unsigned short  rat_idx;
    MMRfTestCmdForceTradCalTxModeReqInfo mm_trad_cal_info;
} MMRfTestCmdForceTradCalIntoAptModeReq;
typedef enum
{
    URF_TEST_TRAD_CAL_CMD_INVALID    = 0,
    URF_TEST_TRAD_CAL_CMD_OK            = 1
} URfTestResultForceTradCalCmdStatus;
typedef struct
{
    unsigned int cmd_status;
} URfTestResultForceTradCalTxModeCnfInfo;
typedef union
{
    URfTestResultForceTradCalTxModeCnfInfo wcdma_trad_cal_info;
} MMRfTestResultForceTradCalTxModeCnfInfo;
typedef struct
{
    unsigned short  rat_idx;
    MMRfTestResultForceTradCalTxModeCnfInfo mm_trad_cal_info;
} MMRfTestResultForceTradCalIntoAptModeCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_ForceTradCalIntoAptMode_r
 */
META_RESULT __stdcall META_MMRf_ForceTradCalIntoAptMode(const unsigned int ms_timeout, const MMRfTestCmdForceTradCalIntoAptModeReq *req, MMRfTestResultForceTradCalIntoAptModeCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_ForceTradCalIntoAptMode_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdForceTradCalIntoAptModeReq *req, MMRfTestResultForceTradCalIntoAptModeCnf *cnf);
/********************* MT6293 Constant Definitions *********************/

/********************* MT6292 Structure Definitions *********************/
typedef struct
{
    unsigned char       total_route_num;
    unsigned char       padding;
    unsigned short      band;
    unsigned short      total_route_idx[MAX_TX_TYPE1_CATEGORY_NUM];
    unsigned short      comp_route_idx[MAX_TX_TYPE1_CATEGORY_NUM];//take considerate FE route + RFIC route
    unsigned short      FE_route_idx[MAX_TX_TYPE1_CATEGORY_NUM];
    unsigned char       port[MAX_TX_TYPE1_CATEGORY_NUM];
    unsigned char       stx[MAX_TX_TYPE1_CATEGORY_NUM];
} ERfTestTxType1CaInfo;

typedef struct
{
    unsigned char    total_route_num;
    unsigned char    padding;
    unsigned short   band;
    unsigned short   total_route_idx[MAX_RX_TYPE1_CATEGORY_NUM];
    unsigned short   comp_route_idx[MAX_RX_TYPE1_CATEGORY_NUM];
    unsigned short   FE_route_idx[MAX_RX_TYPE1_CATEGORY_NUM];
    unsigned char    port[MAX_RX_TYPE1_CATEGORY_NUM][MAX_RX_ANT_NUM];
    unsigned char    dummy_param1[MAX_RX_TYPE1_CATEGORY_NUM];
    unsigned char    srx[MAX_RX_TYPE1_CATEGORY_NUM];
    unsigned char    dummy_param2[MAX_RX_TYPE1_CATEGORY_NUM];
} ERfTestRxType1CaInfo;

typedef struct
{
    unsigned char       total_route_num;
    unsigned char       padding;
    unsigned short      band;
    unsigned short      total_route_idx[MAX_RX_TYPE2_CATEGORY_NUM];
    unsigned short      comp_route_idx[MAX_RX_TYPE2_CATEGORY_NUM];
    unsigned char       FE_route_idx[MAX_RX_TYPE2_CATEGORY_NUM];
    unsigned char       port[MAX_RX_TYPE2_CATEGORY_NUM][2];
    unsigned char       dummy_param1[MAX_RX_TYPE2_CATEGORY_NUM];
    unsigned char       srx[MAX_RX_TYPE2_CATEGORY_NUM][MAX_RX_TYPE2_GBG_PATH_NUM];
    unsigned char       dummy_param2[MAX_RX_TYPE2_CATEGORY_NUM][MAX_RX_TYPE2_GBG_PATH_NUM];
} ERfTestRxType2CaInfo;

typedef struct
{
    ERfTestTxType1CaInfo     tx_type1_ca_info[ERF_MAX_BAND_NUM_V2];
    ERfTestRxType1CaInfo     rx_type1_ca_info[ERF_MAX_BAND_NUM_V2];
    ERfTestRxType2CaInfo     rx_type2_ca_info[ERF_MAX_BAND_NUM_V2];
} ERfTestTRxCaInfo;

typedef struct
{
    unsigned char    total_route_num;
    unsigned char    padding[3];
    unsigned short    band;
    unsigned short    route_idx[MAX_TX_TYPE1_CATEGORY_NUM];
} ERfTestTxCCARouteInfo, ERfTestTxFilterRouteInfo;

typedef struct
{
    unsigned char        total_band_num;
    ERfTestTxCCARouteInfo tx_cca_route_info[ERF_MAX_TX_CCA_BAND_NUM];
} ERfTestTxCCAInfo;

typedef struct
{
    unsigned char          total_band_num;
    ERfTestTxFilterRouteInfo    tx_filter_route_info[ERF_MAX_TX_BYPASS_BAND_NUM];
} ERfTestTxFILTERInfo;

typedef struct
{
    unsigned char    normal_used_tbl[MAX_RX_TYPE1_LNA_N_MODE_NUM];
    unsigned char    lpm_used_tbl[MAX_RX_TYPE1_LNA_N_MODE_NUM];
} ERfTestRXUsageType1Info;

typedef struct
{
    unsigned char    gbg_normal_used_tbl[MAX_RX_TYPE2_LNA_N_MODE_NUM][MAX_RX_TYPE2_LNA_N_MODE_NUM];
    unsigned char    gbg_lpm_used_tbl[MAX_RX_TYPE2_LNA_N_MODE_NUM][MAX_RX_TYPE2_LNA_N_MODE_NUM];
    unsigned char    partialon_normal_used_tbl[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE1_LNA_N_MODE_NUM];
    unsigned char    partialon_lpm_used_tbl[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE1_LNA_N_MODE_NUM];
} ERfTestRXUsageType2Info;

typedef struct
{
    ERfTestRXUsageType1Info    rx_type1_usagetbl;
    ERfTestRXUsageType2Info    rx_type2_usagetbl;
} ERfTestRXUsageInfo;

typedef struct
{
    short    normalmode_gain[MAX_RX_TYPE1_LNA_N_MODE_NUM][MAX_RX_ANT_NUM]; //[ Upper Bound, Lower Bound ]
    short    lpm_gain[MAX_RX_TYPE1_LNA_N_MODE_NUM][MAX_RX_ANT_NUM];
} ERfTestRXGainInfo;

typedef struct
{
    unsigned char  total_route_num;
    unsigned char  padding;
    unsigned short band;
    unsigned short total_route_idx[MAX_TX_TYPE1_CATEGORY_NUM];
    unsigned short comp_route_idx[MAX_TX_TYPE1_CATEGORY_NUM];
    unsigned char  port[MAX_TX_TYPE1_CATEGORY_NUM][LTE_PORT_ASCII_ARRAY_SIZE];
} ERfTestTxType1PortInfo;

typedef struct
{
    unsigned char  total_route_num;
    unsigned char  padding;
    unsigned short band;
    unsigned short total_route_idx[MAX_RX_TYPE1_CATEGORY_NUM];
    unsigned short comp_route_idx[MAX_RX_TYPE1_CATEGORY_NUM];
    unsigned char  port[MAX_RX_TYPE1_CATEGORY_NUM][MAX_RX_ANT_NUM][LTE_PORT_ASCII_ARRAY_SIZE];
} ERfTestRxType1PortInfo;

typedef struct
{
    unsigned char  total_route_num;
    unsigned char  padding;
    unsigned short band;
    unsigned short total_route_idx[MAX_RX_TYPE2_CATEGORY_NUM];
    unsigned short comp_route_idx[MAX_RX_TYPE2_CATEGORY_NUM];
    unsigned char  port[MAX_RX_TYPE2_CATEGORY_NUM][MAX_RX_ANT_NUM][LTE_PORT_ASCII_ARRAY_SIZE];
} ERfTestRxType2PortInfo;

typedef struct
{
    ERfTestTxType1PortInfo tx_type1_port_info[ERF_MAX_BAND_NUM_V2];
    ERfTestRxType1PortInfo rx_type1_port_info[ERF_MAX_BAND_NUM_V2];
    ERfTestRxType2PortInfo rx_type2_port_info[ERF_MAX_BAND_NUM_V2];
} ERfTestTRxPortInfo;

typedef struct
{
    unsigned char         eLNA_info[MAX_RX_ROUTE_NUM];
    unsigned short        band_mapping_info[ERF_BAND_MAPPING_TBL_SIZE];
    ERfTestTRxCaInfo      trx_ca_info;
    ERfTestTxCCAInfo      tx_cca_info;
    ERfTestTxFILTERInfo   tx_filter_info;
    ERfTestRXUsageInfo    rx_usage_info;
    ERfTestRXGainInfo     rx_gain_info;
    ERfTestTRxPortInfo    trx_band_port_info;
} ERfTestCmdCaConfig_V2;

typedef struct
{
    unsigned short band;
    unsigned char  rx_type1_num;
    unsigned char  rx_type2_num;
    unsigned char  tx_type1_num;
    unsigned char  rx_freq_num;
    unsigned char  tx_freq_num;
    unsigned char  padding;
} ERf_FHC_V2_Band_Usage_Param;

typedef struct
{
    unsigned char                 band_num;
    unsigned char                 padding;
    ERf_FHC_V2_Band_Usage_Param    band_usage[MAX_FHC_RX_TYPE1_CMD_NUM];
} ERf_FHC_V2_Band_Info_Param;

typedef struct
{
    unsigned short    route_idx;
    unsigned short    band;
    unsigned short    dl_freq[MAX_FHC_RX_FREQ_NUM_EX];
    short            temp_offset[MAX_TEMP_SECTION_NUM];
} ERf_FHC_V2_Rx_Type1_Cfg;

typedef struct
{
    unsigned short    route_idx;
    unsigned short    band;
    unsigned char     ant_mask;
    unsigned short    dl_freq[MAX_FHC_RX_FREQ_NUM_EX];
    short            temp_offset[MAX_TEMP_SECTION_NUM];
} ERf_FHC_V2_Rx_Type2_Cfg;

/**
 * \ingroup LTEStruct
 */
typedef struct
{
    unsigned short  bandIndex;
    unsigned short  routeIndex;
    ERfTestParamTxCfg path_select;
    /* PA Control */
    unsigned char   paControlLevel; /* 2~8 */
    unsigned char   calRoomTempIdx;
    short          hysteresisStart0;
    short          hysteresisEnd0;
    short          hysteresisStart1;
    short          hysteresisEnd1;
    unsigned char   paMode[MAX_TX_PA_LEVEL_NUM]; /* 0:high, 1:middle, 2:low */
    short          pRf[MAX_TX_PA_LEVEL_NUM];
    unsigned short  paGain[MAX_TX_PA_LEVEL_NUM];
    unsigned char   dc2dcLevel[MAX_TX_PA_LEVEL_NUM]; /* voltage map by chip, TODO */
    unsigned short  vBiasDac[MAX_TX_PA_LEVEL_NUM];
    unsigned char   vm0[MAX_TX_PA_LEVEL_NUM];
    unsigned char   vm1[MAX_TX_PA_LEVEL_NUM];
    unsigned short  pa_gain_g12a;
    unsigned short  pa_gain_g12b;
    /* TX Compensation */
    unsigned short  ulFrequency[MAX_FHC_TX_FREQ_NUM_EX];//100kHz unit
    short   paGainSbWeight[MAX_TX_PA_MODE_NUM][MAX_TEMP_SECTION_NUM][MAX_FHC_TX_FREQ_NUM_EX];
    short   couplerLoss[MAX_TX_DET_MODE_NUM];
    short   powerDetector[MAX_TX_DET_MODE_NUM][MAX_TEMP_SECTION_NUM][MAX_FHC_TX_FREQ_NUM_EX];
} ERfTestCmdGetSetTpcSetting_V2;

typedef struct
{
    unsigned short              route_idx;
    unsigned short              band;
    unsigned short              tx_path_sel_bitmap;
    ERfTestCmdGetSetTpcSetting_V2 tpc_settings;
    unsigned char               freq_pwr_step_num[MAX_FHC_TX_FREQ_NUM_EX];
    unsigned char               pwr_step_pa_mode[MAX_TX_RPT_NUM_V2];
    short                      pwr_step_value[MAX_TX_RPT_NUM_V2];
    short                      pwr_step_pa_gain[MAX_TX_RPT_NUM_V2];
} ERf_FHC_V2_Tx_Type1_Cfg;

typedef struct
{
    unsigned char           switch_time;
    unsigned char           tx_rx_switch_time;
    short                  gain_rxm[MAX_RX_LNA_TYPE_NUM][MAX_RX_TYPE2_LNA_MODE_NUM];
    short                  gain_rxd[MAX_RX_LNA_TYPE_NUM][MAX_RX_TYPE2_LNA_MODE_NUM];
    ERf_FHC_V2_Band_Info_Param band_info;
    ERf_FHC_V2_Rx_Type1_Cfg rx_type1_route[MAX_FHC_RX_TYPE1_CMD_NUM];
    ERf_FHC_V2_Rx_Type2_Cfg rx_type2_route[MAX_FHC_RX_TYPE2_CMD_NUM];
    ERf_FHC_V2_Tx_Type1_Cfg tx_type1_route[MAX_FHC_TX_TYPE1_CMD_NUM];
} ERf_FHC_V2_CaMode_Cmd;

typedef struct
{
    short                 txPowerDetectorValue[MAX_TX_RPT_NUM_V2];
} ERf_FHC_V2_Tx_Type1_Freq_Rpt;

typedef struct
{
    unsigned short             route_idx;
    unsigned short             band;
    unsigned short             tx_path_sel;
    unsigned char              tx_freq_num;
    unsigned char              padding;
    ERf_FHC_V2_Tx_Type1_Freq_Rpt tx_freq_rpt[MAX_FHC_TX_FREQ_NUM_EX];
} ERf_FHC_V2_Tx_Type1_Rpt;

typedef struct
{
    short partialOn[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE1_LNA_MODE_NUM];
    short lpm[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE2_LNA_L_MODE_NUM];
    short gainbygain[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE2_LNA_N_MODE_NUM][MAX_RX_TYPE2_LNA_N_MODE_NUM];
} ERf_FHC_V2_Rx_Type2_NCCA_Rpt;

typedef struct
{
    ERf_FHC_V2_Rx_Type2_NCCA_Rpt rssi_m;
    ERf_FHC_V2_Rx_Type2_NCCA_Rpt rssi_d;
} ERf_FHC_V2_Rx_Type2_Freq_Rpt;

typedef struct
{
    unsigned short             route_idx;
    unsigned short             band;
    unsigned char              rx_freq_num;
    unsigned char              padding;
    ERf_FHC_V2_Rx_Type2_Freq_Rpt rx_freq_rpt[MAX_FHC_RX_FREQ_NUM_EX];
} ERf_FHC_V2_Rx_Type2_Rpt;

typedef struct
{
    short rssi_m[MAX_RX_TYPE1_LNA_MODE_NUM];
    short rssi_d[MAX_RX_TYPE1_LNA_MODE_NUM];
} ERf_FHC_V2_Rx_Type1_Freq_Rpt;

typedef struct
{
    unsigned short             route_idx;
    unsigned short             band;
    unsigned char              rx_freq_num;
    unsigned char              padding;
    ERf_FHC_V2_Rx_Type1_Freq_Rpt rx_freq_rpt[MAX_FHC_RX_FREQ_NUM_EX];
} ERf_FHC_V2_Rx_Type1_Rpt;

typedef struct
{
    unsigned short         rx_type1_route_num;
    unsigned short         rx_type2_route_num;
    unsigned short         tx_type1_route_num;
    ERf_FHC_V2_Rx_Type1_Rpt rx_type1_rpt[MAX_FHC_RX_TYPE1_REPORT_NUM];
    ERf_FHC_V2_Rx_Type2_Rpt rx_type2_rpt[MAX_FHC_RX_TYPE2_REPORT_NUM];
    ERf_FHC_V2_Tx_Type1_Rpt tx_type1_rpt[MAX_FHC_TX_TYPE1_REPORT_NUM];
} ERf_FHC_V2_CaMode_Rpt;

// Peer buffer of confirm: RX Type-2
typedef struct
{
    short   lna_mode_hpm[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE1_LNA_N_MODE_NUM];
    short   lna_mode_lpm[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE1_LNA_N_MODE_NUM];
} ERfRSSIGainOffsetTable_Type2a_V2;

typedef struct
{
    short   lna_mode_hpm[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE2_LNA_N_MODE_NUM][MAX_RX_TYPE2_LNA_N_MODE_NUM];
    short   lna_mode_lpm[MAX_RX_TYPE2_GBG_PATH_NUM][MAX_RX_TYPE2_LNA_N_MODE_NUM][MAX_RX_TYPE2_LNA_N_MODE_NUM];
} ERfRSSIGainOffsetTable_Type2b_V2;

typedef struct
{
    unsigned short  bandIndex;
    unsigned short  routeIndex;
    unsigned short  subbandFrequency[MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSIGainOffsetTable_Type2a_V2 pathlossData_sc[MAX_RX_ANT_NUM][MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSIGainOffsetTable_Type2b_V2 pathlossData_gbg[MAX_RX_ANT_NUM][MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSITempOffsetTable_Ex pathlossTempComp;
} ERfRSSIBandGainTable_Type2_V2;

// Peer buffer of confirm: RX Type-1
typedef struct
{
    short   lna_mode_hpm[MAX_RX_TYPE1_LNA_N_MODE_NUM];  // loss of mode 0~5; resolution 1/32
    short   lna_mode_lpm[MAX_RX_TYPE1_LNA_N_MODE_NUM];  // loss of mode 0~5; resolution 1/32
} ERfRSSIGainOffsetTable_Type1_V2;

typedef struct
{
    unsigned short  bandIndex;
    unsigned short  routeIndex;
    unsigned short  subbandFrequency[MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSIGainOffsetTable_Type1_V2 pathlossData[MAX_RX_ANT_NUM][MAX_FHC_RX_FREQ_NUM_EX];
    ERfRSSITempOffsetTable_Ex pathlossTempComp;
} ERfRSSIBandGainTable_Type1_V2;


// Local parameter of request
typedef struct
{
    unsigned short  rx_type1_route_num;
    unsigned short  rx_type2_route_num;
    unsigned short  tx_type1_route_num;
    unsigned short  rx_type1_route_index[MAX_RX_TYPE1_CAL_DATA_ACCESS_NUM];
    unsigned short  rx_type2_route_index[MAX_RX_TYPE2_CAL_DATA_ACCESS_NUM];
    ERfTestParamRouteInfo  tx_type1_route_index[MAX_TX_TYPE1_CAL_DATA_ACCESS_NUM];
} ERfTestCmdGetRxTxSettingReqParam_T;

// Local parameter of confirm
/**
 * \ingroup LTEStruct
 * This structure is used for tx/rx route calibration data information in following raw data poor
 */
typedef struct
{
    /** Number of tx/rx route for this get calibration data command
     */
    unsigned short  count;
    /** The memory offset about tx/rx route calibration data in whole following raw data poor
     */
    unsigned short  offset;
} ERfTestParamDynamicEntryElm;

/**
 * \ingroup LTEStruct
 * This enum is used for show get calibration data command's status
 */
typedef enum
{
    /** Enum default state (no used)
     */
    ERF_TEST_GET_RX_TX_STATUS_INVALID  = 0,
    /**
    Get calibration data successfully
    */
    ERF_TEST_GET_RX_TX_STATUS_OK       = 1,
    /** Message's peer buffer exceed limitation (50KB)
    */
    ERF_TEST_GET_RX_TX_STATUS_OVERFLOW = 2,  // request parameters exceed 50kB
    /** Enum maximum size (no used)
    */
    ERF_TEST_GET_RX_TX_STATUS_MAX      = 0xFFFF
} ERfTestGetRxTxSettingStatus;

typedef struct
{
    unsigned int                   result;
    ERfTestGetRxTxSettingStatus  get_status;
    ERfTestParamDynamicEntryElm  rx_type1_data;
    ERfTestParamDynamicEntryElm  rx_type2_data;
    ERfTestParamDynamicEntryElm  tx_type1_data;
} ERfTestResultGetRxTxSettingCnfParam_T;

typedef struct
{
    unsigned int                result;
    ERfTestSetRxTxSettingStatus   set_status;
    unsigned short              rx_type1_result_count;
    unsigned short              rx_type2_result_count;
    unsigned short              tx_type1_result_count;
    ERfTestRSSISetStatus         rx_type1_result[MAX_RX_TYPE1_CAL_DATA_ACCESS_NUM];
    ERfTestRSSISetStatus         rx_type2_result[MAX_RX_TYPE2_CAL_DATA_ACCESS_NUM];
    ERfTestTPCSetStatus          tx_type1_result[MAX_TX_TYPE1_CAL_DATA_ACCESS_NUM];
} ERfTestResultSetRxTxSettingCnfParam_T;

typedef struct
{
    unsigned short  rx_type1_route_num;
    unsigned short  rx_type2_route_num;
    unsigned short  tx_type1_route_num;
    unsigned short  rx_type1_route_index[MAX_RX_TYPE1_CAL_DATA_ACCESS_NUM];
    unsigned short  rx_type2_route_index[MAX_RX_TYPE2_CAL_DATA_ACCESS_NUM];
    unsigned short  tx_type1_route_index[MAX_TX_TYPE1_CAL_DATA_ACCESS_NUM];
    // RX TX data
    ERfRSSIBandGainTable_Type1_V2 rx_type1[MAX_RX_TYPE1_CAL_DATA_ACCESS_NUM];
    ERfRSSIBandGainTable_Type2_V2 rx_type2[MAX_RX_TYPE2_CAL_DATA_ACCESS_NUM];
    ERfTestCmdGetSetTpcSetting_V2 tx_type1[MAX_TX_TYPE1_CAL_DATA_ACCESS_NUM];
} ERfTestCmdRxTxSetting;

typedef enum
{
    ERF_AFC_DATA_TYPE_USE_CAL_RESULT = 0, // use calibration data
    ERF_AFC_DATA_TYPE_USE_UI_SETTING = 1  // use setting in UI
} ERfTestAfcDataTypeE;

typedef struct
{
    unsigned short          band;
    unsigned short             routeidx;
    unsigned short          tx_path_sel_bitmap;
    unsigned short          ulFrequency;/* range: 0~65535 (100KHz unit) */
    unsigned char           capid;      /* 0 ~ 255 */
    unsigned short          afcdac;     /* 0 ~ 8191 */
    ERfTestAfcDataTypeE      afcDataType;
    unsigned short          txPowerValue;       /*S(8,8),  x dB * 256.0 */
} ERfTestCmdAfcSingleToneTxV2;

typedef enum
{
    ERF_FREQ_OFFSET_m540KHZ = 0xFFDC, // -36
    ERF_FREQ_OFFSET_m450KHZ = 0xFFE2, // -30
    ERF_FREQ_OFFSET_m360KHZ = 0xFFE8, // -24
    ERF_FREQ_OFFSET_m270KHZ = 0xFFEE, // -18
    ERF_FREQ_OFFSET_m180KHZ = 0xFFF4, // -12
    ERF_FREQ_OFFSET_m90KHZ  = 0xFFFA, // -6
    ERF_FREQ_OFFSET_ZERO    = 0x0000, // 0
    ERF_FREQ_OFFSET_p90KHZ  = 0x0006, // 6
    ERF_FREQ_OFFSET_p180KHZ = 0x000C, // 12
    ERF_FREQ_OFFSET_p270KHZ = 0x0012, // 18
    ERF_FREQ_OFFSET_p360KHZ = 0x0018, // 24
    ERF_FREQ_OFFSET_p450KHZ = 0x001E, // 30
    ERF_FREQ_OFFSET_p540KHZ = 0x0024, // 36
} ERfTestFreqOffsetE;

typedef enum
{
    ERF_TX_PA_MODE_HIGH = 0,
    ERF_TX_PA_MODE_MID  = 1,
    ERF_TX_PA_MODE_LOW  = 2
} ERfTestTxPaModeE;

typedef enum
{
    ERF_PGAMODE_NORMAL = 0,
    ERF_PGAMODE_A = 1,
    ERF_PGAMODE_B = 2
} ERfTestPgaModeE;

typedef enum
{
    ERF_BW_6RB,   // 1.4 MHz
    ERF_BW_15RB,  //   3 MHz
    ERF_BW_25RB,  //   5 MHz
    ERF_BW_50RB,  //  10 MHz
    ERF_BW_75RB,  //  15 MHz
    ERF_BW_100RB, //  20 MHz
} ERfTestBwE;

typedef struct
{
    unsigned short  band;
    unsigned short  txRoute;
    unsigned short  tx_path_sel_bitmap;
    unsigned char   cc_num;
    unsigned short  ulFrequency[MAX_TX_CC_NUM];/* range: 0~65535 (100KHz unit) */
    ERfTestFreqOffsetE  ulFrequencyOffset;
    unsigned short      afcdac;
    ERfTestBwE          tx_bw[MAX_TX_CC_NUM];
    ERfTestPgaModeE     pga_mode;
    unsigned short      txPowerValue;        /* S(8,8), x dB * 256.0 */
    ERfTestAfcDataTypeE    afcDataType;
} ERfTestCmdTpcSingleToneTxV2;

typedef struct
{
    unsigned char       is_partialon;        // 0:No , 1:Yes
    unsigned char       num_freq;            // 1~15
    unsigned char       temperatureIndex;    // 0~7
    unsigned char       powermode;           // 0: ModeA (HPM), 1: ModeB (LPM)
    unsigned char       partial_on_path;
    unsigned char       ant_sel;
    unsigned short      band;
    unsigned short      dl_freq[MAX_FHC_RX_FREQ_NUM_EX];
    unsigned short      routeidx;
    short               gain0[MAX_RX_ANT_NUM];       /* resolution 1/32 */
    short               gain1[MAX_RX_ANT_NUM];       /* resolution 1/32 */
} ERfTestCmdRSSIV2;

typedef struct
{
    unsigned char   num_freq;
    unsigned short  dl_freq[MAX_FHC_RX_FREQ_NUM_EX];
    short           rssi_path0[MAX_RX_ANT_NUM][MAX_FHC_RX_FREQ_NUM_EX];
    unsigned char   lna_mode_path0[MAX_RX_ANT_NUM];
    short           rssi_path1[MAX_RX_ANT_NUM][MAX_FHC_RX_FREQ_NUM_EX];
    unsigned char   lna_mode_path1[MAX_RX_ANT_NUM];
} ERfTestResultRSSIV2CnfPdu;

typedef struct
{
    unsigned char       rx_cc_num;
    unsigned short      rx_freq[MAX_RX_CC_NUM_V2]; //frequency in 100kHz
    unsigned short      rx_band[MAX_RX_CC_NUM_V2]; //LTE BAND
    ERfTestBwE      rx_bw[MAX_RX_CC_NUM_V2];
} ErfContRxRfNormalMode;

typedef struct
{
    unsigned short   routeidx;     // judge type1 or type2
    unsigned char    is_partialon; // if type2, 0:No , 1:Yes
    unsigned char       partial_on_path;
    unsigned short      rx_freq;      // frequency in 100kHz
    unsigned short      rx_band;
    ERfTestBwE      rx_bw;
} ErfContRxRfForceMode;

typedef union
{
    ErfContRxRfForceMode      forcemode;
    ErfContRxRfNormalMode        normalmode;
} ErfContRx_Rf_Param;

typedef struct
{
    unsigned char             is_forcedmode;       // 0:No , 1:Yes
    ErfContRx_Rf_Param      contrx_param;
} ERfTestCmdContRxV2;

typedef struct
{
    unsigned char   rx_cc_num;
    unsigned short  rx_freq[MAX_RX_CC_NUM_V2];
    unsigned short  rx_band[MAX_RX_CC_NUM_V2];
    ERfTestBwE  rx_bw[MAX_RX_CC_NUM_V2];
    unsigned char   tx_cc_num;
    unsigned short  tx_freq[MAX_TX_CC_NUM];
    unsigned short  tx_band[MAX_TX_CC_NUM];
    ERfTestBwE  tx_bw[MAX_TX_CC_NUM];
} ERfTestCmdGetTxRxRouteInfo;

typedef enum
{
    ERF_TEST_GET_TXRX_ROUTE_INFO_STATUS_INVALID    = 0,
    ERF_TEST_GET_TXRX_ROUTE_INFO_STATUS_OK         = 1,
    ERF_TEST_GET_TXRX_ROUTE_INFO_STATUS_ERR1    = 2,
    ERF_TEST_GET_TXRX_ROUTE_INFO_STATUS_ERR2    = 3,
    ERF_TEST_GET_TXRX_ROUTE_INFO_STATUS_MAX,
} ERfTestGetTxRxRouteInfoStatus;

typedef struct
{
    unsigned int  result;
    ERfTestGetTxRxRouteInfoStatus get_status;
} ERfTestResultGetTxRxRouteInfo;

typedef struct
{
    unsigned short      total_route_idx;
    unsigned short      comp_route_idx;
    unsigned short      FE_route_idx;
    unsigned char       port[MAX_RX_ANT_NUM][LTE_PORT_ASCII_ARRAY_SIZE];
    unsigned char       srx;
} ERfTestRxRouteInfo;

typedef struct
{
    unsigned short  total_route_idx;
    unsigned short  comp_route_idx;
    unsigned short  FE_route_idx;
    unsigned char   port[LTE_PORT_ASCII_ARRAY_SIZE];
    unsigned char   stx;
} ERfTestTxRouteInfo;

typedef struct
{
    unsigned char        get_status;
    ERfTestTxRouteInfo  tx_route_info[MAX_TX_CC_NUM];
    ERfTestRxRouteInfo     rx_route_info[MAX_RX_CC_NUM_V2];
} ERfTestResultGetTxRxRouteInfoCnfPdu;

/********************* MT6292 Structure Definitions *********************/

/********************* MT6293 Structure Definitions *********************/
/*******************************************************************************
 * ERF_TEST_CMD_GET_RX_TX_SETTING_V3
 ******************************************************************************/
/**
 * \ingroup LTEStruct
 * \details This structure is used for get tx/rx calibration data confirm from NVRAM by route
 */
typedef struct
{
    unsigned int                   result;      /**< Result for the setting command transfer to DUT success or not, [0] means fail and [1] means successful. */
    ERfTestGetRxTxSettingStatus  get_status;    /**< Calibration data get from NVRAM process status. */
    ERfTestParamDynamicEntryElm  rx_type1_data; /**< Rx type-1 route information for this get calibration data command. */
    ERfTestParamDynamicEntryElm  rx_type2_data; /**< Rx type-2 route information for this get calibration data command. */
    ERfTestParamDynamicEntryElm  tx_type1_data; /**< Tx type-1 route information for this get calibration data command. */
} ERfTestResultGetRxTxSettingV3CnfParam_T;
/*******************************************************************************
 * ERF_TEST_CMD_GET_RX_GAIN_INFO_V3
 ******************************************************************************/

typedef enum
{
    ERF_TEST_GET_RX_Gain_INFO_STATUS_INVALID = 0,
    ERF_TEST_GET_RX_Gain_INFO_STATUS_OK      = 1,  // get success
    ERF_TEST_GET_RX_Gain_INFO_STATUS_ERR     = 2,  // can not search coverage gain for this combination
    ERF_TEST_GET_RX_Gain_INFO_STATUS_MAX,
} ERfTestGetRxGainInfoV3Status;

/**
 * \ingroup LTEStruct
 * \details This structure is the Partial-on input of RX gain information command
 */
typedef struct
{
    unsigned char   elna_bypass[ERF_MAX_RX_ANT_NUM_V3]; /**< Specify if each antenna is in eLNA bypass mode (0 stands for No and 1 stands for Yes). */
    unsigned char   lna_mode[ERF_MAX_RX_ANT_NUM_V3];    /**< LNA mode of each antenna. */
} ERfTestGetRxGainInfoV3_Sc_RxInput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the gain by gain input of RX gain information command
 */
typedef struct
{
    unsigned char   elna_bypass[ERF_MAX_RX_TYPE2_GBG_PATH_NUM_V3];  /**< Specify if each path is in eLNA bypass mode (0 stands for No and 1 stands for Yes). */
    unsigned char   lna_mode[ERF_MAX_RX_TYPE2_GBG_PATH_NUM_V3];     /**< LNA mode of each path. */
} ERfTestGetRxGainInfoV3_Gbg_RxInput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the RX input argument of RX gain information command
 */
typedef union
{
    ERfTestGetRxGainInfoV3_Sc_RxInput_T  sc_rxinput;    /**< Partial-on input of RX gain information command. */
    ERfTestGetRxGainInfoV3_Gbg_RxInput_T gbg_rxinput;   /**< Gain by gain input of RX gain information command. */
} ERfTestGetRxGainInfoV3_RxInput_U;

/**
 * \ingroup LTEStruct
 * \details This structure is the request of RX gain information command
 */
typedef struct
{
    ERfTestRxPowerMode_E                powermode;          /**< Specify which power mode to use. */
    unsigned char                       ant_sel;            /**< Antenna mask (1 for main, 2 for diversity, and 3 for both). */
    unsigned short                      routeidx;           /**< Acutal RX route index. */
    unsigned char                       is_partialon;       /**< Specify if only need partial on path (0 for No, and 1 for Yes). */
    ERfTestGetRxGainInfoV3_RxInput_U    rxgaininfo_input;   /**< RX input argument of RX gain information command. */
} ERfTestCmd_GetRxGainInfoV3_ReqParam_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the gain information output of partial-on path
 */
typedef struct
{
    short   rf_gain[ERF_MAX_RX_ANT_NUM_V3];         /**< RF gain of each antenna. */
    short   digital_gain[ERF_MAX_RX_ANT_NUM_V3];    /**< Digital gain of each antenna. */
} ERfTestGetRxGainInfoV3_Sc_RxOutput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the gain information output of gain by gain path
 */
typedef struct
{
    short   rf_gain[ERF_MAX_RX_TYPE2_GBG_PATH_NUM_V3][ERF_MAX_RX_ANT_NUM_V3];       /**< RF gain of each antenna and path. */
    short   digital_gain[ERF_MAX_RX_TYPE2_GBG_PATH_NUM_V3][ERF_MAX_RX_ANT_NUM_V3];  /**< Digital gain of each antenna and path. */
} ERfTestGetRxGainInfoV3_Gbg_RxOutput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the RX gain information output of RX gain information command
 */
typedef union
{
    ERfTestGetRxGainInfoV3_Sc_RxOutput_T    sc_rxoutput;    /**< Gain information output of partial-on path. */
    ERfTestGetRxGainInfoV3_Gbg_RxOutput_T   gbg_rxoutput;   /**< Gain information output of gain by gain path. */
} ERfTestGetRxGainInfoV3_RxOutput_U;

/**
 * \ingroup LTEStruct
 * \details This structure is the confirm message of RX gain information command
 */
typedef struct
{
    short                                dl_power;           /**< Advised downlink power. */
    ERfTestGetRxGainInfoV3_RxOutput_U    rxgaininfo_output;  /**< RX gain information output. */
} ERfTestCmd_GetRxGainInfoV3_CnfPdu_T;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetRxGainInfoV3_r
 */
META_RESULT __stdcall META_ERf_GetRxGainInfoV3(const unsigned int ms_timeout, const ERfTestCmd_GetRxGainInfoV3_ReqParam_T *req, ERfTestCmd_GetRxGainInfoV3_CnfPdu_T *cnf);
/**
* \ingroup LTE
* \details Get RX gain information (gain calculator).
*
* \param [in]  meta_handle         context handle to specific DUT
* \param [in]  ms_timeout          API transaction timeout value in micro-seconds
* \param [in]  req                 Request parameter
* \param [out] cnf                 Confirm message
*
* \retval  META_SUCCESS            Successful
* \retval  META_TIMEOUT            DUT not responding, DUT may be in exception state
* \retval  META_INVALID_ARGUMENTS  Invalid argument, "req" or "cnf" pointer may be NULL
* \retval  META_COMM_FAIL          Send request fail, connection may be broken
*/
META_RESULT __stdcall META_ERf_GetRxGainInfoV3_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmd_GetRxGainInfoV3_ReqParam_T *req, ERfTestCmd_GetRxGainInfoV3_CnfPdu_T *cnf);

/*******************************************************************************
 * ERF_TEST_CMD_START_CONT_RX_V3
 ******************************************************************************/

/**
 * \ingroup LTEStruct
 * \details This structure is the partial-on input of force mode continuous RX command
 */
typedef struct
{
    unsigned char   elna_bypass[ERF_MAX_RX_ANT_NUM_V3]; /**< Specify if each antenna is in eLNA bypass mode (0 stands for No and 1 stands for Yes). */
    short           rf_gain[ERF_MAX_RX_ANT_NUM_V3];     /**< RF gain of each antenna. */
} ERfContRxV3_Sc_RxInput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the gain by gain input of force mode continuous RX command
 */
typedef struct
{
    unsigned char    elna_bypass[ERF_MAX_RX_TYPE2_GBG_PATH_NUM_V3][ERF_MAX_RX_ANT_NUM_V3];  /**< Specify if each antenna and path is in eLNA bypass mode (0 stands for No and 1 stands for Yes). */
    short            rf_gain[ERF_MAX_RX_TYPE2_GBG_PATH_NUM_V3][ERF_MAX_RX_ANT_NUM_V3];      /**< RF gain of each antenna and path. */
} ERfContRxV3_Gbg_RxInput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the RX input of force mode continuous RX command
 */
typedef union
{
    ERfContRxV3_Sc_RxInput_T  sc_rxinput;   /**< Partial-on input. */
    ERfContRxV3_Gbg_RxInput_T gbg_rxinput;  /**< Gain by gain input. */
} ERfStartContRxV3_RxInput_U;

/**
 * \ingroup LTEStruct
 * \details This structure is used for force mode continuous RX command
 */
typedef struct
{
    ERfTestRxPowerMode_E        powermode;      /**< Specify which power mode to use. */
    unsigned short              routeidx;       /**< Acutal RX route index. */
    unsigned char               is_partialon;   /**< Specify if only need partial on path (0 for No, and 1 for Yes). */
    unsigned char               partialon_path; /**< Partial on path when "is_partialon" is on. */
    ERfStartContRxV3_RxInput_U  cont_rx_input;  /**< RX input. */
    ERfTestDlFrequency_U        rx_freq;        /**< Downlink frequency. */
    unsigned short              rx_band;        /**< LTE band number (spec. defined). */
    ERfTestBwE                  rx_bw;          /**< Measure bandwidth. */
} ErfContRxRfForcedMode_T;

/**
 * \ingroup LTEStruct
 * \details This structure is used for normal mode continuous RX command
 */
typedef struct
{
    ERfTestRxPowerMode_E    powermode;                      /**< Specify which power mode to use. */
    unsigned char           rx_cc_num;                      /**< RX carrier number. */
    ERfTestDlFrequency_U    rx_freq[ERF_MAX_RX_CC_NUM_V3];  /**< Downlink frequency (Support up to 2 carrier). */
    unsigned short          rx_band[ERF_MAX_RX_CC_NUM_V3];  /**< LTE band number (spec. defined) (Support up to 2 carrier). */
    ERfTestBwE              rx_bw[ERF_MAX_RX_CC_NUM_V3];    /**< Measure bandwidth (Support up to 2 carrier). */
} ErfContRxRfNormalMode_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the RF arguments of continuous RX command
 */
typedef union
{
    ErfContRxRfForcedMode_T   forcedmode;   /**< Force mode arguments. */
    ErfContRxRfNormalMode_T   normalmode;   /**< Normal mode arguments. */
} ErfContRx_Rf_Param_U;

/**
 * \ingroup LTEStruct
 * \details This structure is used for starting continuous RX command
 */
typedef struct
{
    unsigned char        is_forcedmode;  /**< Specify if measure in force mode (0 for No, and 1 for Yes). */
    ErfContRx_Rf_Param_U contrx_param;   /**< RF arguments. */
} ERfTestCmd_StartContRxV3_ReqParam_T;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_StartContRxV3_r
 */
META_RESULT __stdcall META_ERf_StartContRxV3(const unsigned int ms_timeout, const ERfTestCmd_StartContRxV3_ReqParam_T *req);
/**
* \ingroup LTE
* \details This API is for starting continuous RX measurement.
*
* \param [in]  meta_handle         context handle to specific DUT
* \param [in]  ms_timeout          API transaction timeout value in micro-seconds
* \param [in]  req                 Request parameter
*
* \retval  META_SUCCESS            Successful
* \retval  META_TIMEOUT            DUT not responding, DUT may be in exception state
* \retval  META_INVALID_ARGUMENTS  Invalid argument, "req" or "cnf" pointer may be NULL
* \retval  META_COMM_FAIL          Send request fail, connection may be broken
*/
META_RESULT __stdcall META_ERf_StartContRxV3_r(const int meta_handle, const unsigned int ms_timeout, const  ERfTestCmd_StartContRxV3_ReqParam_T *req);

/********************* MT6293 Structure Definitions *********************/

/********************* MT6295 Structure Definitions *********************/
/*******************************************************************************
 * ERF_TEST_CMD_GET_RX_GAIN_INFO_V5
 ******************************************************************************/

/**
 * \ingroup LTEStruct
 * \details This structure is the Partial-on input of RX gain information command
 */
typedef struct
{
    unsigned char elna_bypass[ERF_MAX_RX_T1_T2_ANT_NUM_V5];  /**< Specify if each antenna is in eLNA bypass mode (0 stands for No and 1 stands for Yes). */
    unsigned char lna_mode[ERF_MAX_RX_T1_T2_ANT_NUM_V5];     /**< LNA mode of each antenna. */
} ERfTestGetRxGainInfoV5_Sc_RxInput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the gain by gain input of RX gain information command
 */
typedef struct
{
    unsigned char elna_bypass[ERF_MAX_RX_TYPE2_GBG_PATH_NUM];    /**< Specify if each path is in eLNA bypass mode (0 stands for No and 1 stands for Yes). */
    unsigned char lna_mode[ERF_MAX_RX_TYPE2_GBG_PATH_NUM];       /**< LNA mode of each path. */
} ERfTestGetRxGainInfoV5_Gbg_RxInput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the RX input argument of RX gain information command
 */
typedef union
{
    ERfTestGetRxGainInfoV5_Sc_RxInput_T  sc_rxinput;     /**< Partial-on input of RX gain information command. */
    ERfTestGetRxGainInfoV5_Gbg_RxInput_T gbg_rxinput;    /**< Gain by gain input of RX gain information command. */
} ERfTestGetRxGainInfoV5_RxInput_U;

/**
 * \ingroup LTEStruct
 * \details This structure is the request of RX gain information command
 */
typedef struct
{
    ERfTestRxPowerMode_E                powermode;                                  /**< Specify which power mode to use. */
    unsigned char                       is_partialon;                               /**< Specify if only need partial on path (0 for No, and 1 for Yes). */
    unsigned char                       elna_type [ERF_MAX_RX_T1_T2_ANT_NUM_V5];    /**< eLNA type of each antenna. */
    unsigned short                      routeidx;                                   /**< Acutal RX route index. */
    ERfTestGetRxGainInfoV5_RxInput_U    rxgaininfo_input;                           /**< RX input argument of RX gain information command. */
} ERfTestCmd_GetRxGainInfoV5_ReqParam;

/**
 * \ingroup LTEStruct
 * \details This structure is the gain information output of partial-on path
 */
typedef struct
{
    short rf_gain [ERF_MAX_RX_T1_T2_ANT_NUM_V5];        /**< RF gain of each antenna. */
    short digital_gain [ERF_MAX_RX_T1_T2_ANT_NUM_V5];   /**< Digital gain of each antenna. */
} ERfTestGetRxGainInfoV5_Sc_RxOutput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the gain information output of gain by gain path
 */
typedef struct
{
    short rf_gain  [ERF_MAX_RX_TYPE2_GBG_PATH_NUM] [ERF_MAX_RX_T1_T2_ANT_NUM_V5];       /**< RF gain of each antenna and path. */
    short digital_gain [ERF_MAX_RX_TYPE2_GBG_PATH_NUM] [ERF_MAX_RX_T1_T2_ANT_NUM_V5];   /**< Digital gain of each antenna and path. */
} ERfTestGetRxGainInfoV5_Gbg_RxOutput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the RX gain information output of RX gain information command
 */
typedef struct
{
    ERfTestGetRxGainInfoV5_Sc_RxOutput_T    sc_rxoutput;    /**< Gain information output of partial-on path. */
    ERfTestGetRxGainInfoV5_Gbg_RxOutput_T   gbg_rxoutput;   /**< Gain information output of gain by gain path. */
} ERfTestGetRxGainInfoV5_RxOutput_U;

/**
 * \ingroup LTEStruct
 * \details This structure is the confirm message of RX gain information command
 */
typedef struct
{
    short                                dl_power;           /**< Advised downlink power. */
    ERfTestGetRxGainInfoV5_RxOutput_U    rxgaininfo_output;  /**< RX gain information output. */
} ERfTestCmd_GetRxGainInfoV5_CnfPdu;

/**
 * \ingroup     LTE
 * \sa non-reentrant version of META_ERf_GetRxGainInfoV5_r
 */
META_RESULT __stdcall META_ERf_GetRxGainInfoV5(const unsigned int ms_timeout, const ERfTestCmd_GetRxGainInfoV5_ReqParam *req, ERfTestCmd_GetRxGainInfoV5_CnfPdu *cnf);
/**
 * \details     Get RX gain information (gain calculator)
 * \ingroup     LTE
 * \sa          ERF_TEST_CMD_GET_RX_GAIN_INFO_V5
 *
 * \param       meta_handle             meta handle
 * \param       ms_timeout              time out in ms
 * \param       req                     request parameter
 * \param[out]  cnf                     gain information result
 *
 * \retval      META_SUCCESS            Successful
 * \retval      META_TIMEOUT            DUT not responding, DUT maybe in exception state
 * \retval      META_INVALID_ARGUMENTS  Invalid argument, "req" or "cnf" pointer may be NULL
 * \retval      META_COMM_FAIL          Send request fail, connection may be broken
 */
META_RESULT __stdcall META_ERf_GetRxGainInfoV5_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmd_GetRxGainInfoV5_ReqParam *req, ERfTestCmd_GetRxGainInfoV5_CnfPdu *cnf);

/*******************************************************************************
 * ERF_TEST_CMD_GET_TXRX_ROUTE_INFO_V5
 ******************************************************************************/
typedef enum
{
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_VALID                             = 0,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_INVALID_RX_TX_MISMATCH            = 1,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_EQUAL_FREQUENCIES                 = 2,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_CH_BW_OVERLAP                     = 3,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_RX_CC_LIST_NOT_IN_USAGE_TBL       = 4,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_TX_CC_LIST_NOT_IN_USAGE_TBL       = 5,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_REGION_MISMATCH_WITH_SPUR_BANDS   = 6,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_RX_USAGE_CHANGED_IN_SPUR_CANCEL   = 7,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_TX_USAGE_CHANGED_IN_SPUR_CANCEL   = 8,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_MANY_REGIONS_WITH_SAME_SRX        = 9,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_RX_ROUTE_TBL_CC_LIST_NOT_ALIGN    = 10,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_TX_ROUTE_TBL_CC_LIST_NOT_ALIGN    = 11,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_TX_CC_FREQ_TOO_CLOSE              = 12,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_TX_CC_FREQ_TOO_FAR                = 13,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_NO_PCC_TX_BAND                    = 14,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_RX_MIMO_MISMATCH                  = 15,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_NUM,
    ERF_TEST_GET_TXRX_ROUTE_INFO_V5_STATUS_NUM_MAX                           = 0xFF
} ERfTestGetTxRxRouteInfoV5Status;

/**
 * \ingroup LTEStruct
 * \details This structure is the request of route information command and start continuous RX command
 */
typedef struct
{
    unsigned char   rx_cc_num;                                   /**< RX carrier number. */
    unsigned short  rx_freq [ERF_MAX_RX_CC_NUM_V5];              /**< DL frequency for each RX carrier. */
    unsigned short  rx_band [ERF_MAX_RX_CC_NUM_V5];              /**< LTE band for each RX carrier. */
    ERfTestBwE  rx_bw [ERF_MAX_RX_CC_NUM_V5];                    /**< DL bandwidth for each RX carrier. */
    ERfTestRxMIMOLayer_E   rx_mimo_layer [ERF_MAX_RX_CC_NUM_V5]; /**< MIMO type for each RX carrier. */
    unsigned char   tx_cc_num;                                   /**< TX carrier number. */
    unsigned short  tx_freq [ERF_MAX_TX_CC_NUM_V5];              /**< UL frequency for each TX carrier. */
    unsigned short  tx_band [ERF_MAX_TX_CC_NUM_V5];              /**< LTE band for each TX carrier. */
    ERfTestBwE  tx_bw [ERF_MAX_TX_CC_NUM_V5];                    /**< UL bandwidth for each TX carrier. */
} ERfTestCmd_GetTxRxRouteInfoV5_ReqParam;

/**
 * \ingroup LTEStruct
 * \details This structure is the TX route information of a TX route
 */
typedef struct
{
    unsigned short  comp_route_idx;                      /**< Acutal TX route index. */
    unsigned short  FE_route_idx;                        /**< TX front-end route index. */
    unsigned char   port [LTE_PORT_ASCII_ARRAY_SIZE_V5]; /**< Port number for this route. */
    unsigned char   stx;                                 /**< STX number for this route. */
} ERfTestTxRouteInfoV5;

/**
 * \ingroup LTEStruct
 * \details This structure is the RX route information of a RX route
 */
typedef struct
{
    unsigned short  comp_route_idx;                                                      /**< Acutal RX route index. */
    unsigned short  FE_route_idx;                                                        /**< RX front-end route index. */
    unsigned char   port [ERF_MAX_RX_T1_T2_ANT_NUM_V5][LTE_PORT_ASCII_ARRAY_SIZE_V5];    /**< Port number for each antenna. */
    unsigned char   elna [ERF_MAX_RX_T1_T2_ANT_NUM_V5];                                  /**< eLNA type for each antenna. */
    unsigned char   srx;                                                                 /**< SRX number for this route. */
} ERfTestRxRouteInfoV5;

/**
 * \ingroup LTEStruct
 * \details This structure is the confirm message of route information command
 * \sa      ERfTestGetTxRxRouteInfoV5Status
 */
typedef struct
{
    unsigned char   get_status;                                                                  /**< Return status of get request, please see ERfTestGetTxRxRouteInfoV5Status. */
    ERfTestTxRouteInfoV5   tx_route_info [ERF_MAX_TX_CC_NUM_V5];                                 /**< TX route information for each carrier. */
    ERfTestRxRouteInfoV5   rx_route_info [ERF_MAX_RX_CC_NUM_V5] [ERF_MAX_MIMO_LAYER_PAIR_V5];    /**< TX route information for each carrier and MIMO type. */
} ERfTestCmd_GetTxRxRouteInfoV5_CnfPdu;

/**
 * \ingroup     LTE
 * \sa non-reentrant version of META_ERf_GetTxRxRouteInfoV5_r
 */
META_RESULT __stdcall META_ERf_GetTxRxRouteInfoV5(const unsigned int ms_timeout, const ERfTestCmd_GetTxRxRouteInfoV5_ReqParam *req, ERfTestCmd_GetTxRxRouteInfoV5_CnfPdu *cnf);
/**
 * \details     Get route information (route calculator)
 * \ingroup     LTE
 * \sa          ERF_TEST_CMD_GET_TXRX_ROUTE_INFO_V5
 *
 * \param       meta_handle             meta handle
 * \param       ms_timeout              time out in ms
 * \param       req                     request parameter
 * \param[out]  cnf                     route information result
 *
 * \retval      META_SUCCESS            Successful
 * \retval      META_TIMEOUT            DUT not responding, DUT maybe in exception state
 * \retval      META_INVALID_ARGUMENTS  Invalid argument, "req" or "cnf" pointer may be NULL
 * \retval      META_COMM_FAIL          Send request fail, connection may be broken
 */
META_RESULT __stdcall META_ERf_GetTxRxRouteInfoV5_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmd_GetTxRxRouteInfoV5_ReqParam *req, ERfTestCmd_GetTxRxRouteInfoV5_CnfPdu *cnf);

/*******************************************************************************
 * ERF_TEST_CMD_START_CONT_RX_V5
 ******************************************************************************/

/**
 * \ingroup LTEStruct
 * \details This structure is the partial-on input of force mode continuous RX command
 */
typedef struct
{
    unsigned char   elna_bypass [ERF_MAX_RX_T1_T2_ANT_NUM_V5];   /**< Specify if each antenna is in eLNA bypass mode (0 stands for No and 1 stands for Yes). */
    short   rf_gain [ERF_MAX_RX_T1_T2_ANT_NUM_V5];               /**< RF gain of each antenna. */
} ERfContRxV5_Sc_RxInput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the gain by gain input of force mode continuous RX command
 */
typedef struct
{
    unsigned char   elna_bypass [ERF_MAX_RX_TYPE2_GBG_PATH_NUM][ERF_MAX_RX_T1_T2_ANT_NUM_V5];    /**< Specify if each antenna and path is in eLNA bypass mode (0 stands for No and 1 stands for Yes). */
    short   rf_gain [ERF_MAX_RX_TYPE2_GBG_PATH_NUM][ERF_MAX_RX_T1_T2_ANT_NUM_V5];                /**< RF gain of each antenna and path. */
} ERfContRxV5_Gbg_RxInput_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the RX input of force mode continuous RX command
 */
typedef union
{
    ERfContRxV5_Sc_RxInput_T     sc_rxinput;     /**< Partial-on input. */
    ERfContRxV5_Gbg_RxInput_T    gbg_rxinput;    /**< Gain by gain input. */
} ERfStartContRxV5_RxInput_U;

/**
 * \ingroup LTEStruct
 * \details This structure is used for force mode continuous RX command
 */
typedef struct
{
    ERfTestRxPowerMode_E        rx_powermode;   /**< Specify which power mode to use. */
    unsigned short              routeidx;       /**< Acutal RX route index. */
    unsigned char               is_partialon;   /**< Specify if only need partial on path (0 for No, and 1 for Yes). */
    unsigned char               partialon_path; /**< Partial on path when "is_partialon" is on. */
    ERfStartContRxV5_RxInput_U  cont_rx_input;  /**< RX input. */
    ERfTestDlFrequency_U        rx_freq;        /**< Downlink frequency. */
    unsigned short              rx_band;        /**< LTE band number (spec. defined). */
    ERfTestBwE                  rx_bw;          /**< Measure bandwidth. */
} ErfContRxV5RfForcedMode_T;

/**
 * \ingroup LTEStruct
 * \details This structure is used for normal mode continuous RX command
 */
typedef struct
{
    ERfTestRxPowerMode_E                     rx_powermode;   /**< Specify which power mode to use. */
    ERfTestCmd_GetTxRxRouteInfoV5_ReqParam   cont_rx_param;  /**< TX and RX settings. */
} ErfContRxV5RfNormalMode_T;

/**
 * \ingroup LTEStruct
 * \details This structure is the RF arguments of continuous RX command
 */
typedef union
{
    ErfContRxV5RfForcedMode_T  forcedmode;    /**< Force mode arguments. */
    ErfContRxV5RfNormalMode_T  normalmode;    /**< Normal mode arguments. */
} ErfContRxV5_Rf_Param_T;

/**
 * \ingroup LTEStruct
 * \details This structure is used for starting continuous RX command
 */
typedef struct
{
    unsigned char            is_forcedmode;  /**< Specify if measure in force mode (0 for No, and 1 for Yes). */
    ErfContRxV5_Rf_Param_T   contrx_param;   /**< RF arguments. */
} ERfTestCmd_StartContRxV5_ReqParam;

/**
 * \ingroup LTEStruct
 * \details This structure is the confirm message of continuous RX command
 * \sa      ERfTestGetTxRxRouteInfoV5Status
 */
typedef struct
{
    unsigned char   get_status;  /**< Return status of start request, please see ERfTestGetTxRxRouteInfoV5Status. */
} ERfTestCmd_StartContRxV5_Cnf;

/**
 * \ingroup     LTE
 * \sa non-reentrant version of META_ERf_StartContRxV5_r
 */
META_RESULT __stdcall META_ERf_StartContRxV5(const unsigned int ms_timeout, const ERfTestCmd_StartContRxV5_ReqParam *req, ERfTestCmd_StartContRxV5_Cnf *cnf);
/**
 * \details     Continuous RX test function
 * \ingroup     LTE
 * \sa          ERF_TEST_CMD_START_CONT_RX_V5
 *
 * \param       meta_handle             meta handle
 * \param       ms_timeout              time out in ms
 * \param       req                     request parameter
 * \param[out]  cnf                     operation result
 *
 * \retval      META_SUCCESS            Successful
 * \retval      META_TIMEOUT            DUT not responding, DUT maybe in exception state
 * \retval      META_INVALID_ARGUMENTS  Invalid argument, "req" or "cnf" pointer may be NULL
 * \retval      META_COMM_FAIL          Send request fail, connection may be broken
 */
META_RESULT __stdcall META_ERf_StartContRxV5_r(const int meta_handle, const unsigned int ms_timeout, const  ERfTestCmd_StartContRxV5_ReqParam *req, ERfTestCmd_StartContRxV5_Cnf *cnf);
/*******************************************************************************
 * ERF_TEST_CMD_START_SRS_TX_CA_V5
 ******************************************************************************/

/**
* \ingroup LTEStruct
* \details This structure is the TX parameters of SRS TX command
*/
typedef struct
{
    unsigned char   band;               /**< LTE band number (spec. defined). */
    unsigned char   duplexMode;         /**< Duplex mode - 0:tdd, 1:fdd */
    unsigned short  ulFrequency;        /**< Uplink frequency (100KHz unit). */
    unsigned short  cellId;             /**< Cell ID. */
    unsigned char   tddCsSrsBwCfg;      /**< SRS bandwidth configuration. */
    short           txPowerValue;       /**< TX power, with format S(8,8). */
    unsigned char   networkSelection;   /**< Network selection, range 0 to 31. */
    unsigned char   txCloseLoopDisbl;   /**< TX power control by close loop (FALSE) or open loop (TRUE). */
    unsigned char   amprEnbl;           /**< TX max power reduction enable or not. */
    unsigned short  txRoute;            /**< TX route number. */
} ERfTestCmdSrsTxParamV5;

/**
* \ingroup LTEStruct
* \details This structure is the request parameters of SRS TX command
*/
typedef struct
{
    unsigned char           ulCCNum;                            /**< Uplink carrier number, support up to 3 in M50 series. */
    unsigned short          afcdac;                             /**< AFC DAC value. */
    ERfTestCmdSrsTxParamV5  srsTxParam[ERF_MAX_TX_CC_NUM_V5];   /**< TX parameters. */
} ERfTestCmd_StartSrsTxCaV5_ReqParam;

/**
 * \ingroup     LTE
 * \sa non-reentrant version of META_ERf_TxSrs_V5_r
 */
META_RESULT __stdcall META_ERf_TxSrs_V5(const unsigned int ms_timeout, const ERfTestCmd_StartSrsTxCaV5_ReqParam *req);
/**
 * \details     SRS TX test function
 * \ingroup     LTE
 * \sa          ERF_TEST_CMD_START_SRS_TX_CA_V5
 *
 * \param [in]  meta_handle             context handle to specific DUT
 * \param [in]  ms_timeout              API transaction timeout value in micro-seconds
 * \param [in]  req                     SRS TX parameters
 *
 * \retval      META_SUCCESS            Successful
 * \retval      META_TIMEOUT            DUT not responding, DUT maybe in exception state
 * \retval      META_INVALID_ARGUMENTS  Invalid argument, "req" or "cnf" pointer may be NULL
 * \retval      META_COMM_FAIL          Send request fail, connection may be broken
 */
META_RESULT __stdcall META_ERf_TxSrs_V5_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmd_StartSrsTxCaV5_ReqParam *req);

/*******************************************************************************
 * MMRF DPD CONSTANT DEFINITION V5 START
 ******************************************************************************/
#define ERF_MAX_TX_CCA_BAND_NUM_V5                ERF_MAX_BAND_NUM_V5
#define ERF_BAND_MAP_SIZE_V5                     (2)
#define MAX_TEMP_SECTION_NUM_V5                    (8)
#define LTE_DPD_MAX_CBW_NUM_V5                    (6)
#define LTE_DPD_MAX_PA_LEVEL_NUM_V5                (8)
#define LTE_DPD_MAX_SET_ALL_DATA_NUM_V5            (11)
#define LTE_DPD_MAX_GET_ALL_DATA_NUM_V5            (LTE_DPD_MAX_SET_ALL_DATA_NUM_V5)
#define LTE_DPD_MAX_SET_PARTIAL_DATA_NUM_V5        (120)
#define LTE_DPD_DEPTH_NUM_V5                    (3)

#define MAX_SUPPORTED_BAND_INDEX_V5                (8)
/*******************************************************************************
 * MMRF_TEST_CMD_SET_DPD_FAC_CAL_ALL_V5
 ******************************************************************************/
typedef struct
{
    unsigned short  num_of_route_and_ps;
} ERfTestCmdSetDpdAllReqInfoV5;

typedef union
{
    ERfTestCmdSetDpdAllReqInfoV5    lte_dpd_req;
    URfTestCmdSetDpdAllReqInfoV3    wcdma_dpd_req;
} MMRfTestCmdSetMmDpdAllReqInfoV5;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                        rat_idx;
    MMRfTestCmdSetMmDpdAllReqInfoV5     mm_dpd_info;
} MMRfTestCmdSetDpdPaAndDpdFacCalAllReqParamV5;

typedef struct
{
    unsigned short    rf_band;
    unsigned short    comp_route;
    unsigned short    path_select;
    unsigned char    paControlLevel; /* 2~8 */
    unsigned char    calRoomTempIdx;
    short            pRf[LTE_DPD_MAX_PA_LEVEL_NUM_V5];
    unsigned short    paGain[LTE_DPD_MAX_PA_LEVEL_NUM_V5];
    unsigned char    dc2dcLevel[LTE_DPD_MAX_PA_LEVEL_NUM_V5]; /* voltage map by chip, TODO */
    short            paGainSbWeight[MAX_TEMP_SECTION_NUM_V5][ERF_MAX_FHC_TX_FREQ_NUM_V5];
    unsigned short  ulFrequency[ERF_MAX_FHC_TX_FREQ_NUM_V5];
    unsigned char   dpd_cal_done;
    short            dpd_tr[ERF_MAX_FHC_TX_FREQ_NUM_V5][LTE_DPD_MAX_CBW_NUM_V5];
} ERfTestCmdSetGetDpdTpcPeerV5;

typedef struct
{
    unsigned short    dpd_p;
    unsigned int     dpd_i_0;
    unsigned int        dpd_q_0;
} LTE_DPD_V5_T;

typedef struct
{
    LTE_DPD_V5_T    dpd_depth[LTE_DPD_DEPTH_NUM_V5];
} LTE_DPD_DEPTH_3_V5_T;

typedef struct
{
    LTE_DPD_DEPTH_3_V5_T    lut[LTE_DPD_MAX_PA_LEVEL_NUM_V5];
} ERfTestCmdDpdLutSubBandV5;

typedef struct
{
    short                        norm[ERF_MAX_FHC_TX_FREQ_NUM_V5][LTE_DPD_MAX_PA_LEVEL_NUM_V5];
    ERfTestCmdDpdLutSubBandV5   dpd_lut_subband[ERF_MAX_FHC_TX_FREQ_NUM_V5];
} ERfTestCmdSetGetDpdDpdPeerV5;

typedef struct
{
    ERfTestCmdSetGetDpdTpcPeerV5    dpdtpc_peer;
    ERfTestCmdSetGetDpdDpdPeerV5    dpd_peer;
} ERfTestCmdSetDpdPaAndDpdFacCalAllOneRouteV5;

typedef struct
{
    MMRfTestCmdSetDpdPaAndDpdFacCalAllReqParamV5 reqParam;
    union
    {
        ERfTestCmdSetDpdPaAndDpdFacCalAllOneRouteV5 lteReqPeer[LTE_DPD_MAX_SET_ALL_DATA_NUM_V5];
        URfTestCmdSetDpdPaAndDpdFacCalAllOneBandV3  wcdmaReqPeer[MAX_SUPPORTED_BAND_INDEX_V5];
    };
} MMRfTestCmdSetDpdPaAndDpdFacCalAllReqV5;

typedef enum
{
    ERF_TEST_SET_DPD_COARSE_INVALID = 0,
    ERF_TEST_SET_DPD_COARSE_OK        = 1,
    ERF_TEST_SET_DPD_COARSE_PEER_SIZE_MISMATCH = 2  /* count/offset mismatch */
} ERfTestSetDpdFacCalCoarseStatusV5;

typedef enum
{
    ERF_TEST_SET_DPD_ROUTE_INVALID          = 0,
    ERF_TEST_SET_DPD_ROUTE_OK                = 1,
    ERF_TEST_SET_DPD_ROUTE_BAND_MISMATCH    = 2,
    ERF_TEST_SET_DPD_ROUTE_HPUE_MISMATCH    = 3
} ERfTestSetDpdFacCalRouteStatusV5;

typedef struct
{
    unsigned short    num_of_route_and_ps;
    unsigned char     coarse_status; /* ERfTest_SetDpdFacCal_CoarseStatus_V5 */
    unsigned char   route_status[LTE_DPD_MAX_SET_ALL_DATA_NUM_V5]; /* ERfTest_SetDpdFacCal_RouteStatus_V5 */
} ERfTestResultSetDpdAllCnfInfoV5;

typedef union
{
    ERfTestResultSetDpdAllCnfInfoV5  lte_dpd_cnf;
    URfTestResultSetDpdAllCnfInfoV3  wcdma_dpd_cnf;
} MMRfTestResultSetMmDpdAllCnfInfoV5;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                       rat_idx;
    MMRfTestResultSetMmDpdAllCnfInfoV5   mm_dpd_cnf;
} MMRfTestResultSetDpdPaAndDpdFacCalAllCnfParamV5;

typedef struct
{
    MMRfTestResultSetDpdPaAndDpdFacCalAllCnfParamV5  cnfParam;
} MMRfTestResultSetDpdPaAndDpdFacCalAllCnfV5;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPaAndDpdFacCalAll_V5_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalAll_V5(const unsigned int ms_timeout, const MMRfTestCmdSetDpdPaAndDpdFacCalAllReqV5 *req, MMRfTestResultSetDpdPaAndDpdFacCalAllCnfV5 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalAll_V5_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetDpdPaAndDpdFacCalAllReqV5 *req, MMRfTestResultSetDpdPaAndDpdFacCalAllCnfV5 *cnf);

/*******************************************************************************
 * MMRF_TEST_CMD_SET_DPD_FAC_CAL_PARTIAL_V5
 ******************************************************************************/
typedef struct
{
    unsigned short  num_of_route_and_ps;
} ERfTestCmdSetDpdPartialReqInfoV5;

typedef union
{
    ERfTestCmdSetDpdPartialReqInfoV5    lte_dpd_req;
    URfTestCmdSetDpdPartialReqInfoV3    wcdma_dpd_req;
} MMRfTestCmdSetMmDpdPartialReqInfoV5;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                       rat_idx;
    MMRfTestCmdSetMmDpdPartialReqInfoV5  mm_dpd_info;
} MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqParamV5;

typedef struct
{
    ERfTestCmdSetGetDpdTpcPeerV5    dpdtpc_peer;
} ERfTestCmdSetDpdPaAndDpdFacCalPartialOneRouteV5;

typedef struct
{
    MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqParamV5 reqParam;
    union
    {
        ERfTestCmdSetDpdPaAndDpdFacCalPartialOneRouteV5 lteReqPeer[LTE_DPD_MAX_SET_PARTIAL_DATA_NUM_V5];
        URfTestCmdSetDpdPaAndDpdFacCalPartialOneBandV3  wcdmaReqPeer[MAX_SUPPORTED_BAND_INDEX_V5];
    };
} MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqV5;

typedef struct
{
    unsigned short  num_of_route_and_ps;
    unsigned char    coarse_status;
    unsigned char    route_status[LTE_DPD_MAX_SET_PARTIAL_DATA_NUM_V5];
} ERfTestResultSetDpdPartialCnfInfoV5;

typedef union
{
    ERfTestResultSetDpdPartialCnfInfoV5 lte_dpd_cnf;
    URfTestResultSetDpdPartialCnfInfoV3 wcdma_dpd_cnf;
} MMRfTestResultSetMmDpdPartialCnfInfoV5;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                           rat_idx;
    MMRfTestResultSetMmDpdPartialCnfInfoV5   mm_dpd_cnf;
} MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfParamV5;

typedef struct
{
    MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfParamV5 cnfParam;
} MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfV5;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPaAndDpdFacCalPartial_V5_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalPartial_V5(const unsigned int ms_timeout, const MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqV5 *req, MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfV5 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalPartial_V5_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqV5 *req, MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfV5 *cnf);

/*******************************************************************************
 * MMRF_TEST_CMD_GET_DPD_FAC_CAL_ALL_V5
 ******************************************************************************/
typedef struct
{
    unsigned short            comp_route;
    unsigned short            path_select;
} ERfTestCmdRouteInfoV5;

typedef struct
{
    unsigned short            num_of_route_and_ps;
    ERfTestCmdRouteInfoV5   route_info[LTE_DPD_MAX_GET_ALL_DATA_NUM_V5];
} ERfTestCmdGetDpdAllReqInfoV5;

typedef struct
{
    unsigned short            num_of_band;
    unsigned short            band_num[MAX_SUPPORTED_BAND_INDEX_V5];
} URfTestCmdGetDpdAllReqInfoV5;

typedef union
{
    ERfTestCmdGetDpdAllReqInfoV5 lte_dpd_req;
    URfTestCmdGetDpdAllReqInfoV5 wcdma_dpd_req;
} MMRfTestCmdGetMmDpdAllReqInfoV5;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                   rat_idx;
    MMRfTestCmdGetMmDpdAllReqInfoV5  mm_dpd_req;
} MMRfTestCmdGetDpdPaAndDpdFacCalAllReqParamV5;

typedef struct
{
    MMRfTestCmdGetDpdPaAndDpdFacCalAllReqParamV5 reqParam;
} MMRfTestCmdGetDpdPaAndDpdFacCalAllReqV5;

typedef struct
{
    unsigned char            get_status; /* ERfTest_GetDpdFacCal_Status_V5 */
    unsigned short            num_of_route_and_ps;
} ERfTestResultGetDpdAllCnfInfoV5;

typedef struct
{
    unsigned char       get_status;
    unsigned short      num_of_band;
} URfTestResultGetDpdAllCnfInfoV5;

typedef union
{
    ERfTestResultGetDpdAllCnfInfoV5  lte_dpd_cnf;
    URfTestResultGetDpdAllCnfInfoV5  wcdma_dpd_cnf;
} MMRfTestResultGetMmDpdAllCnfInfoV5;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                      rat_idx;
    MMRfTestResultGetMmDpdAllCnfInfoV5  mm_dpd_cnf;
} MMRfTestResultGetDpdPaAndDpdFacCalAllCnfParamV5;

typedef struct
{
    ERfTestCmdSetGetDpdTpcPeerV5    dpdtpc_peer;
    ERfTestCmdSetGetDpdDpdPeerV5    dpd_peer;
} ERfTestResultGetDpdPaAndDpdFacCalAllOneRouteV5;

typedef struct
{
    MMRfTestResultGetDpdPaAndDpdFacCalAllCnfParamV5 cnfParam;
    union
    {
        ERfTestResultGetDpdPaAndDpdFacCalAllOneRouteV5  lteCnfPeer[LTE_DPD_MAX_GET_ALL_DATA_NUM_V5];
        URfTestResultGetDpdPaAndDpdFacCalAllOneBandV3   wcdmaCnfPeer[MAX_SUPPORTED_BAND_INDEX_V5];
    };
} MMRfTestResultGetDpdPaAndDpdFacCalAllCnfV5;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdPaAndDpdFacCalAll_V5_r
 */
META_RESULT __stdcall META_MMRf_GetDpdPaAndDpdFacCalAll_V5(const unsigned int ms_timeout, MMRfTestCmdGetDpdPaAndDpdFacCalAllReqV5 *req, const MMRfTestResultGetDpdPaAndDpdFacCalAllCnfV5 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetDpdPaAndDpdFacCalAll_V5_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdGetDpdPaAndDpdFacCalAllReqV5 *req, const MMRfTestResultGetDpdPaAndDpdFacCalAllCnfV5 *cnf);

/*******************************************************************************
 *
 ******************************************************************************/

// Define request struct
typedef struct
{
    unsigned short      num_of_band;
    unsigned short      cal_band[MAX_SUPPORTED_BAND_INDEX_V5];
} URfTestCmdStartDpdReqInfoV5;

typedef union
{
    URfTestCmdStartDpdReqInfoV5  wcdma_dpd_req;
} MMRfTestCmdStartMmDpdReqInfoV5;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                   rat_idx;
    MMRfTestCmdStartMmDpdReqInfoV5   mm_dpd_info;
} MMRfTestCmdStartDpdPaAndDpdFacCalReqParamV5;

typedef struct
{
    MMRfTestCmdStartDpdPaAndDpdFacCalReqParamV5 reqParam;
    union
    {
        URfTestCmdAptRefChannelOneBandV3    wcdmaReqPeer[MAX_SUPPORTED_BAND_INDEX_V5];
    };
} MMRfTestCmdStartDpdPaAndDpdFacCalReqV5;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartDpdPaAndDpdFacCal_V5_r
 */
META_RESULT __stdcall META_MMRf_StartDpdPaAndDpdFacCal_V5(const unsigned int ms_timeout, const MMRfTestCmdStartDpdPaAndDpdFacCalReqV5 *req, MMRfTestResultStartDpdPaAndDpdFacCalCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartDpdPaAndDpdFacCal_V5_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartDpdPaAndDpdFacCalReqV5 *req, MMRfTestResultStartDpdPaAndDpdFacCalCnfV3 *cnf);
/*******************************************************************************
 * MMRF DPD CONSTANT DEFINITION V5 END
 ******************************************************************************/

/*******************************************************************************
 * MMRF ET CONSTANT DEFINITION V5
 ******************************************************************************/
#define LTE_MAX_TX_COMP_ROUTE_NUM               (50)
#define LTE_TARGET_MAX_SUPPORT_BAND_NUM         (25)
#define LTE_ET_NUM_SUBBAND                      (ERF_MAX_ET_NUM_SUBBAND_V5)
#define LTE_ET_RB_CASE                          (ERF_MAX_ET_NUM_RB_IDX_V5)
#define LTE_ET_LUT_SET_NUM_V5                   (3)
#define LTE_ET_DEFINE_CBW                       (ERF_MAX_ET_NUM_CBW_V5)
#define LTE_ET_DPD_DEPTH_NUM_V5                 (3)
#define LTE_ET_VIN_NUM                          (ERF_MAX_ET_LUT_PWR_NUM_V5)
#define LTE_ET_STEP2_DEFINE_CBW                 (2)
#define LTE_ET_STEP2_DEFINE_NUM_DELAY           (3)
#define LTE_TARGET_MAX_SUPPORT_BAND_NUM_V5      (25)
#define LTE_ET_CA_TYPE_NUM_V5                   (2)
#define LTE_ET_PA_BIAS_NUM_V5                   (5)
#define LTE_ET_PA_LUT_SET_NUM_V5                (2)


#define ERF_MAX_ET_NUM_RB_IDX_V5                (44)
#define ERF_MAX_ET_LUT_PWR_NUM_V5               (16)
#define ERF_MAX_ET_NUM_CBW_V5                   (10)
#define ERF_MAX_ET_STEP2_DEFINE_CBW_V5          (2)
#define ERF_MAX_ET_STEP2_DEFINE_NUM_DELAY_V5    (3)
#define ERF_MAX_LTE_ET_SET_DATA_NUM_V5          (27)  /* floor(MMRF_MAX_TOOL_PEER_SIZE_PER_CMD /                                                                                                                                     sizeof(MMRfTestCmd_SetLteEtFacCalAll_ReqPdu)) */
#define ERF_MAX_LTE_ET_GET_DATA_NUM_V5          (ERF_MAX_LTE_ET_SET_DATA_NUM_V5)
#define ERF_MAX_LTE_ET_GET_PARTIAL_DATA_NUM_V5  (43)
#define ERF_MAX_LTE_ET_START_CAL_DATA_NUM_V5    (74)
#define ERF_MAX_ET_NUM_ROUTE_V5                 (LTE_MAX_TX_COMP_ROUTE_NUM + LTE_MAX_TX_COMP_ROUTE_NUM)
#define ERF_MAX_ET_NUM_ROUTE_TYPE_V5            (3)

typedef enum
{
    LTE_ETK_POST_PROCESSING_ALGO_INVALID      = 0,
    LTE_ETK_POST_PROCESSING_ALGO_1            = 1,
    LTE_ETK_POST_PROCESSING_ALGO_2            = 2,
    LTE_ETK_POST_PROCESSING_ALGO_3            = 3,
    LTE_ETK_POST_PROCESSING_ALGO_4            = 4,
    LTE_ETK_POST_PROCESSING_ALGO_5            = 5,
    LTE_ETK_POST_PROCESSING_ALGO_6            = 6,
    LTE_ETK_POST_PROCESSING_ALGO_7            = 7,
    LTE_ETK_POST_PROCESSING_ALGO_8            = 8,
    LTE_ETK_POST_PROCESSING_ALGO_9            = 9,
    LTE_ETK_POST_PROCESSING_ALGO_10           = 10,
    LTE_ETK_POST_PROCESSING_ALGO_11           = 11,
    LTE_ETK_POST_PROCESSING_ALGO_12           = 12,
    LTE_ETK_POST_PROCESSING_ALGO_13           = 13,
    LTE_ETK_POST_PROCESSING_ALGO_14           = 14,
    LTE_ETK_POST_PROCESSING_ALGO_15           = 15,
    LTE_ETK_POST_PROCESSING_ALGO_16           = 16,
    LTE_ETK_POST_PROCESSING_ALGO_NON_USED     = 0xFFFFFFFF
} LTE_ETK_POST_PROCESSING_ALGO_E;

/*******************************************************************************
 * MMRF ET COMMON STRUCTURE DEFINITION V5
 ******************************************************************************/

/* LTE_ET_FAC_PARAMETER_NVRAM_INI_V5_T */
typedef struct
{
    char   GainComp[LTE_ET_LUT_SET_NUM_V5];
} LTE_ET_LAB_GC_SUBBAND_V5_T;

typedef struct
{
    LTE_ET_LAB_GC_SUBBAND_V5_T      GainComp_dB_subband[LTE_ET_NUM_SUBBAND];       /* gain compression from lab k    */
    short                           GroupDelay[LTE_ET_NUM_SUBBAND][LTE_ET_RB_CASE];
} LTE_ET_FAC_PARAMETER_NVRAM_INI_V5_T;
/* LTE_ET_FAC_PARAMETER_NVRAM_INI_V5_T */


/* LTE_ET_GAINIDX_LABK_NVRAM_INI_V5_T */
typedef struct
{
    unsigned char   txrf_gain_idx[LTE_ET_LUT_SET_NUM_V5];
} LTE_ET_LAB_GAIN_IDX_SUBBAND_V5_T;

typedef struct
{
    LTE_ET_LAB_GAIN_IDX_SUBBAND_V5_T    txrf_gain_idx_subband[LTE_ET_NUM_SUBBAND];     /* TXRF PGA gain index from lab k */
} LTE_ET_GAINIDX_LABK_NVRAM_INI_V5_T;
/* LTE_ET_GAINIDX_LABK_NVRAM_INI_V5_T */


/* LTE_ET_FAC_PARAMETER_NONNVRAM_INI_V5_T */
typedef struct
{
    short                           cca_poutgain[LTE_ET_NUM_SUBBAND];
    short                           step2_define_cal_dly[LTE_ET_STEP2_DEFINE_CBW][LTE_ET_STEP2_DEFINE_NUM_DELAY];
    unsigned short                  step2_define_cal_cbw[LTE_ET_NUM_SUBBAND]; /*bitmap for different cbw.bit0:1.4M ~ bit9:40M*/
    LTE_ETK_POST_PROCESSING_ALGO_E  ETK_algorithm;                            /*1 for normal, 2 for smooth LUT*/
} LTE_ET_FAC_PARAMETER_NONNVRAM_INI_V5_T;
/* LTE_ET_FAC_PARAMETER_NONNVRAM_INI_V5_T */


/* LTE_ET_FAC_CALDATA_NVRAM_V5_T */
typedef struct
{
    unsigned char   VinVpaLut[LTE_ET_VIN_NUM];
} LTE_ET_VPALUT_SET_V5_T;

typedef struct
{
    LTE_ET_VPALUT_SET_V5_T      VinVpaLut_set[LTE_ET_LUT_SET_NUM_V5];
} LTE_ET_VPALUT_SUBBAND_V5_T;


typedef struct
{
    unsigned short  etdpd_p;
    unsigned int    etdpd_i_0;
    unsigned int    etdpd_q_0;
    unsigned int    etdpd_i_1;
    unsigned int    etdpd_q_1;
} LTE_ET_DPD_V5_T;

typedef struct
{
    LTE_ET_DPD_V5_T     etdpd_hp[LTE_ET_DPD_DEPTH_NUM_V5];
    LTE_ET_DPD_V5_T     etdpd_hp_srb;
    LTE_ET_DPD_V5_T     etdpd_norm;
} LTE_ET_DPD_SUBBAND_V5_T;



typedef struct
{
    short    Pout_max[LTE_ET_LUT_SET_NUM_V5];
} LTE_ET_POUT_SUBBAND_V5_T;


typedef struct
{
    short    PaGainFineTuneStep1[LTE_ET_LUT_SET_NUM_V5];
} LTE_ET_PA_GAIN_TUNE_SUBBAND_V5_T;


typedef struct
{
    char                                PathDelay[LTE_ET_NUM_SUBBAND][LTE_ET_DEFINE_CBW]; /* step2 ET delay calibration result */
    LTE_ET_VPALUT_SUBBAND_V5_T          VinVpaLut_subband[LTE_ET_NUM_SUBBAND];            /* step1 ET VPA LUT */
    LTE_ET_DPD_SUBBAND_V5_T             etdpd_subband[LTE_ET_NUM_SUBBAND];                /* step2 ETDPD PM LUT */
    LTE_ET_POUT_SUBBAND_V5_T            Pout_max_subband[LTE_ET_NUM_SUBBAND];             /* step1 ET Pout */
    LTE_ET_PA_GAIN_TUNE_SUBBAND_V5_T    PaGainFineTune_subband[LTE_ET_NUM_SUBBAND];       /* Sx.5 step1 the ET PA gain diff with APT */
} LTE_ET_FAC_CALDATA_NVRAM_V5_T;
/* LTE_ET_FAC_CALDATA_NVRAM_V5_T */

/*******************************************************************************
 * MMRF_TEST_CMD_GET_ET_CAL_RESULT_V5
 ******************************************************************************/
typedef struct
{
    unsigned short  route_idx;
    unsigned short  path_select;
} ERfTestEtRouteInfo;

typedef struct
{
    unsigned short          route_num;
    ERfTestEtRouteInfo      route_info[ERF_MAX_LTE_ET_GET_PARTIAL_DATA_NUM_V5];
} ERfTestCmdGetEtCalResultPartialV5;

typedef struct
{
    union
    {
        ERfTestCmdGetEtCalResultPartialV5   lte_get_req_info;
    };
} MMRfTestCmdGetEtCalResultPartialV5;


typedef struct
{
    unsigned short          route_num;
    ERfTestEtRouteInfo      route_info[ERF_MAX_LTE_ET_GET_DATA_NUM_V5];
} ERfTestCmdGetEtCalResultAllV5;

typedef struct
{
    union
    {
        ERfTestCmdGetEtCalResultAllV5       lte_get_req_info;
    };
} MMRfTestCmdGetEtCalResultAllV5;


typedef struct
{
    union
    {
        MMRfTestCmdGetEtCalResultPartialV5  get_partial_req_info;
        MMRfTestCmdGetEtCalResultAllV5      get_all_req_info;
    };
} MMRfTestCmdGetEtCalResultInfoV5;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned char                       is_get_all;        /* 0:get partial(for K), 1:get all(for update parameter), 2:get gain idx labk*/
    unsigned short                      rat_idx;
    MMRfTestCmdGetEtCalResultInfoV5     get_req_info;
} MMRfTestCmdGetEtCalResultReqParamV5;

typedef struct
{
    MMRfTestCmdGetEtCalResultReqParamV5 reqParam;
} MMRfTestCmdGetEtCalResultReqV5;


typedef struct
{
    unsigned short  route_num;
    unsigned char   get_status;
} ERfTestGetEtCalResultInfoV5;

typedef struct
{
    union
    {
        ERfTestGetEtCalResultInfoV5     lte_get_cnf_info;
    };
} MMRfTestResultGetEtCalResultInfoV5;

typedef struct
{
    unsigned char                       is_get_all;
    unsigned short                      rat_idx;
    MMRfTestResultGetEtCalResultInfoV5  get_cnf_info;
} MMRfTestResultGetEtCalResultCnfParamV5;


typedef struct
{
    /*92 increase */
    unsigned short                          rf_band;
    unsigned short                          comp_route;
    unsigned short                          path_select;  /* 0:bypass 1:filter 2:CCA 3: filter CCA */

    /* all entries in this struct are "per band" */
    unsigned int                            EtCalDoneFlag;
    LTE_ET_FAC_CALDATA_NVRAM_V5_T           cal_result;
    LTE_ET_FAC_PARAMETER_NVRAM_INI_V5_T     labk_result;
    LTE_ET_GAINIDX_LABK_NVRAM_INI_V5_T      labk_gain_idx;
    LTE_ET_FAC_PARAMETER_NONNVRAM_INI_V5_T  control_data;
} ERfTestEtOneRouteAllDataV5;

typedef struct
{
    /* 92 increase */
    unsigned short                  rf_band;
    unsigned short                  comp_route;
    unsigned short                  path_select;  /* 0:bypass 1:filter 2:CCA 3: filter CCA */

    /* all entries in this struct are "per band" */
    unsigned int                    EtCalDoneFlag;
    LTE_ET_FAC_CALDATA_NVRAM_V5_T   cal_result;
} ERfTestEtOneRoutePartialDataV5;

typedef struct
{
    union
    {
        ERfTestEtOneRoutePartialDataV5  etPartialData[ERF_MAX_LTE_ET_GET_PARTIAL_DATA_NUM_V5];
        ERfTestEtOneRouteAllDataV5      etAllData[ERF_MAX_LTE_ET_GET_DATA_NUM_V5];
    };
} ERfTestGetEtCalResultCnfPeerV5;

typedef struct
{
    MMRfTestResultGetEtCalResultCnfParamV5 cnfParam;
    union
    {
        ERfTestGetEtCalResultCnfPeerV5  lteCnfPeer;
    };
} MMRfTestResultGetEtCalResultCnfV5;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtCalResult_V5_r
 */
META_RESULT __stdcall META_MMRf_GetEtCalResult_V5(const unsigned int ms_timeout, MMRfTestCmdGetEtCalResultReqV5 *req, const MMRfTestResultGetEtCalResultCnfV5 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetEtCalResult_V5_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdGetEtCalResultReqV5 *req, const MMRfTestResultGetEtCalResultCnfV5 *cnf);


/*******************************************************************************
 * MMRF_TEST_CMD_SET_ET_CAL_RESULT_V5
 ******************************************************************************/
typedef struct
{
    unsigned short                      route_num;
} ERfTestCmdSetEtCalResultV5;

typedef union
{
    ERfTestCmdSetEtCalResultV5          lte_set_req_info;
} MMRfTestCmdSetEtCalResultInfoV5;

typedef struct
{

    unsigned short                      rat_idx;
    MMRfTestCmdSetEtCalResultInfoV5     set_req_info;
} MMRfTestResultSetEtCalResultReqParamV5;

typedef struct
{
    ERfTestEtOneRouteAllDataV5      etAllData[ERF_MAX_LTE_ET_GET_DATA_NUM_V5];
} ERfTestSetEtCalResultReqPeerV5;

typedef struct
{
    MMRfTestResultSetEtCalResultReqParamV5 reqParam;
    union
    {
        ERfTestSetEtCalResultReqPeerV5  lteReqPeer;
    };
} MMRfTestCmdSetEtCalResultReqV5;


typedef struct
{
    unsigned short      route_num;
    unsigned char       route_status[ERF_MAX_LTE_ET_SET_DATA_NUM_V5];
} ERfTestResultSetEtCalResultV5;

typedef union
{
    ERfTestResultSetEtCalResultV5   lte_set_cnf_info;
} MMRfTestResultSetEtCalResultInfoV5;

typedef struct
{
    unsigned short                          rat_idx;
    MMRfTestResultSetEtCalResultInfoV5      set_cnf_info;
} MMRfTestResultSetEtCalResultCnfParamV5;

typedef struct
{
    MMRfTestResultSetEtCalResultCnfParamV5 cnfParam;
} MMRfTestResultSetEtCalResultCnfV5;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetEtCalResult_V5_r
 */
META_RESULT __stdcall META_MMRf_SetEtCalResult_V5(const unsigned int ms_timeout, MMRfTestCmdSetEtCalResultReqV5 *req, const MMRfTestResultSetEtCalResultCnfV5 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetEtCalResult_V5_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdSetEtCalResultReqV5 *req, const MMRfTestResultSetEtCalResultCnfV5 *cnf);


/*******************************************************************************
 * MMRF_TEST_CMD_START_ET_FAC_CAL_V5
 ******************************************************************************/
typedef enum
{
    ETK_INVALID          = 0,
    ETK_NORMAL           = 1,
    ETK_RF_GAIN_IDX      = 2,
    ETK_GC_SEARCH        = 3,
    ETK_DELAY_SEARCH     = 4,
    ETK_UNUSED           = 0xFFFF,
} Erf_ET_K_Type;

typedef struct
{
    unsigned short  route_num;    /* The number of route in this start command */
    unsigned short  cmd_set_done;  /* last start command indicator. 0:No, 1:Yes*/
    Erf_ET_K_Type   etk_type;
} ERfTestCmdStartEtCalV5;

typedef union
{
    ERfTestCmdStartEtCalV5      lte_start_info;
} MMRfTestCmdStartEtCalInfoV5;

typedef struct
{
    unsigned short                  rat_idx; /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    MMRfTestCmdStartEtCalInfoV5     start_info;
} MMRfTestCmdStartEtCalReqParamV5;


typedef struct
{
    /*92ET increase*/
    unsigned short                          rf_band;
    unsigned short                          comp_route;
    unsigned short                          path_select;    /* 0:bypass 1:filter 2:CCA 3: filter CCA */
    /*95ET*/
    LTE_ET_FAC_PARAMETER_NVRAM_INI_V5_T     labk_result;
    LTE_ET_GAINIDX_LABK_NVRAM_INI_V5_T      labk_gain_idx;
    /*ETK step2 */
    LTE_ET_FAC_PARAMETER_NONNVRAM_INI_V5_T  control_data;
} ERfTestStartEtCalOneRouteV5;

typedef struct
{
    ERfTestStartEtCalOneRouteV5 lteStartEtKData[ERF_MAX_LTE_ET_START_CAL_DATA_NUM_V5];
} ERfTestStartEtCalResultReqPeerV5;

typedef struct
{
    MMRfTestCmdStartEtCalReqParamV5 reqParam;
    union
    {
        ERfTestStartEtCalResultReqPeerV5  lteReqPeer;
    };
} MMRfTestCmdStartEtCalReqV5;


typedef struct
{
    unsigned char   status;
    unsigned short  band;
    unsigned short  route;
    unsigned short  subband;
} ERfTestResultStartEtCalV5;

typedef union
{
    ERfTestResultStartEtCalV5       lte_et_error_msg;
} MMRfTestResultStartEtCalInfoV5;

typedef struct
{
    unsigned short                      et_rat_idx;
    MMRfTestResultStartEtCalInfoV5      et_error_msg;
} MMRfTestResultStartEtCalCnfParamV5;

typedef struct
{
    MMRfTestResultStartEtCalCnfParamV5 cnfParam;
} MMRfTestResultStartEtCalCnfV5;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtCal_V5_r
 */
META_RESULT __stdcall META_MMRf_StartEtCal_V5(const unsigned int ms_timeout, MMRfTestCmdStartEtCalReqV5 *req, const MMRfTestResultStartEtCalCnfV5 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartEtCal_V5_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdStartEtCalReqV5 *req, const MMRfTestResultStartEtCalCnfV5 *cnf);


/*******************************************************************************
 * MMRF_TEST_CMD_CHECK_ET_PATH_DELAY_SEARCH_V5
 ******************************************************************************/
// REQ
typedef struct
{
    unsigned short rat_idx;
} MMRfTestCmdGetEtLabTuningRouteTestInfoReqParamV5;

typedef struct
{
    MMRfTestCmdGetEtLabTuningRouteTestInfoReqParamV5 reqParam;
} MMRfTestCmdGetEtLabTuningRouteTestInfoReqV5;


// CNF
typedef struct
{
    unsigned short  rat_idx;
    union
    {
        unsigned char   lteStatus;
    };

} MMRfTestResultGetEtLabTuningRouteTestInfoCnfParamV5;

typedef struct
{
    unsigned short  Tx_rb_num  [LTE_TARGET_MAX_SUPPORT_BAND_NUM][LTE_ET_CA_TYPE_NUM_V5][LTE_ET_LUT_SET_NUM_V5];             /*number of rb*/
    unsigned char   Tx_power   [LTE_TARGET_MAX_SUPPORT_BAND_NUM][LTE_ET_CA_TYPE_NUM_V5][LTE_ET_LUT_SET_NUM_V5];             /*Tx power*/
    unsigned short  SubbandFreq[LTE_TARGET_MAX_SUPPORT_BAND_NUM][ERF_MAX_ET_NUM_SUBBAND_V5][ ERF_MAX_ET_NUM_CBW_V5];     /*subband frequency*/
    unsigned short  Band_array [LTE_TARGET_MAX_SUPPORT_BAND_NUM];
} ERfTestResultGetEtLabTuningRouteTestInfoCnfPeerV5;

typedef struct
{
    MMRfTestResultGetEtLabTuningRouteTestInfoCnfParamV5     cnfParam;
    union
    {
        ERfTestResultGetEtLabTuningRouteTestInfoCnfPeerV5   cnfPeer;
    };
} MMRfTestResultGetEtLabTuningRouteTestInfoCnfV5;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtLabTuningRouteTestInfo_V5_r
 */
META_RESULT __stdcall META_MMRf_GetEtLabTuningRouteTestInfo_V5(const unsigned int ms_timeout, const MMRfTestCmdGetEtLabTuningRouteTestInfoReqV5 *req, MMRfTestResultGetEtLabTuningRouteTestInfoCnfV5 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetEtLabTuningRouteTestInfo_V5_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetEtLabTuningRouteTestInfoReqV5 *req, MMRfTestResultGetEtLabTuningRouteTestInfoCnfV5 *cnf);


/*******************************************************************************
 * ERF_TEST_CMD_GET_ET_RF_CAPABILITY_V5
 ******************************************************************************/

/**
* \ingroup LTEStruct
* \details This structure is the route information of ET capability
*/
typedef struct
{
    unsigned short  rf_band;                                        /**< LTE band number (spec. defined). */
    unsigned short  total_route_num;                                /**< Total TX route number. */
    unsigned short  comp_route[ERF_MAX_TX_TYPE1_CATEGORY_NUM_V5];   /**< Route number of each TX route. */
    unsigned short  et_switch_on[ERF_MAX_TX_TYPE1_CATEGORY_NUM_V5]; /**< Specify whether ET is supported for each TX route. */
} ERfTestEtRouteInfoV5;

/**
* \ingroup LTEStruct
* \details This structure is the confirm message of query ET RF capability command since M50 series
*/
typedef struct
{
    unsigned short          total_band_num;                             /**< Total number of LTE band. */
    unsigned short          total_cca_band_num;                         /**< Total number of LTE CCA band. */
    ERfTestEtRouteInfoV5    et_info[ERF_MAX_BAND_NUM_V5];               /**< Route information for each band. */
    ERfTestEtRouteInfoV5    et_cca_info[ERF_MAX_TX_CCA_BAND_NUM_V5];    /**< CCA route information for each CCA band. */
} ERfTestResultGetEtRfCapability;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetEtRfCapability_V5_r
 */
META_RESULT __stdcall META_ERf_GetEtRfCapability_V5(const unsigned int ms_timeout, ERfTestResultGetEtRfCapability *cnf);
/**
* \ingroup LTE
* \details Get ET RF capability since M50 series
* \param   meta_handle             meta handle
* \param   ms_timeout              time out in ms
* \param   cnf                     confirm message of query ET RF capability command
* \retval  META_SUCCESS            Successful
* \retval  META_TIMEOUT            DUT not responding, DUT may be in exception state
* \retval  META_INVALID_ARGUMENTS  Invalid argument, "req" or "cnf" pointer may be NULL
* \retval  META_COMM_FAIL          Send request fail, connection may be broken
*/
META_RESULT __stdcall META_ERf_GetEtRfCapability_V5_r(const int meta_handle, const unsigned int ms_timeout, ERfTestResultGetEtRfCapability *cnf);

/********************* MT6297 Structure Definitions *********************/
/*================== LTE/NR General Definition ==================*/
#define MMTST_ANT_NONE_MASK 0x00
#define MMTST_ANT_0_MASK    0x01
#define MMTST_ANT_1_MASK    0x02
#define MMTST_ANT_2_MASK    0x04
#define MMTST_ANT_3_MASK    0x08


#define MMTST_MAX_PEER_BUF_CNF_BYTE_SIZE    61440 //60*1024

#define MMTST_MAX_META_CMD_NUM              1024
#define MMTST_MAX_META_CMD_NUM_BY_WORD      (MMTST_MAX_META_CMD_NUM >> 5 )
#define MMTST_ROUTE_INVALID                 0xFFFE


/*******************************************************************************
 * MMRF_TEST_CMD_EN_GET_RX_GAIN_INFO
 ******************************************************************************/

typedef enum
{
    MMTST_GET_RX_GAIN_INFO_STATUS_INVALID     = 0,
    MMTST_GET_RX_GAIN_INFO_STATUS_OK          = 1,
    MMTST_GET_RX_GAIN_INFO_STATUS_ERR         = 2,
    MMTST_GET_RX_GAIN_INFO_STATUS_MAX         = 0x7FFFFFFF
} MMTST_GET_RX_GAIN_INFO_STATUS_E;
/********************* MT6297 Structure Definitions *********************/

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_AfcSingleToneTx_V2_r
 */
META_RESULT __stdcall META_ERf_AfcSingleToneTx_V2(const unsigned int ms_timeout, const ERfTestCmdAfcSingleToneTxV2 *req);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_AfcSingleToneTx_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdAfcSingleToneTxV2 *req);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TpcSingleToneTx_V2_r
 */
META_RESULT __stdcall META_ERf_TpcSingleToneTx_V2(const unsigned int ms_timeout, const ERfTestCmdTpcSingleToneTxV2 *req);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_TpcSingleToneTx_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdTpcSingleToneTxV2 *req);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_Rssi_V2_r
 */
META_RESULT __stdcall META_ERf_Rssi_V2(const unsigned int ms_timeout, const ERfTestCmdRSSIV2 *req, ERfTestResultRSSIV2CnfPdu *cnf);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_Rssi_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdRSSIV2 *req, ERfTestResultRSSIV2CnfPdu *cnf);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_ContRx_V2_r
 */
META_RESULT __stdcall META_ERf_ContRx_V2(const unsigned int ms_timeout, const ERfTestCmdContRxV2 *req);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_ContRx_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdContRxV2 *req);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetTxRxRouteInfo_r
 */
META_RESULT __stdcall META_ERf_GetTxRxRouteInfo(const unsigned int ms_timeout, const ERfTestCmdGetTxRxRouteInfo *req, ERfTestResultGetTxRxRouteInfoCnfPdu *cnf);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_GetTxRxRouteInfo_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdGetTxRxRouteInfo *req, ERfTestResultGetTxRxRouteInfoCnfPdu *cnf);

typedef struct
{
    unsigned char   band;
#define ERF_TX_TEST_COMMAND_CONFIG_TDD 0
#define ERF_TX_TEST_COMMAND_CONFIG_FDD 1
    unsigned char   duplexMode;
    unsigned char   tddConfig;
    unsigned char   tddSfConfig;
    unsigned short  ulFrequency;
    unsigned short  cellId;
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_6RB 0
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_15RB 1
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_25RB 2
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_50RB 3
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_75RB 4
#define ERF_TX_TEST_COMMAND_CONFIG_UL_BANDWIDTH_100RB 5
    unsigned char   ulBandwidth;
    unsigned char   vrbStart;
    unsigned char   vrbLength;
#define ERF_TX_TEST_COMMAND_CONFIG_PUSCH_MSC_QPSK 0
#define ERF_TX_TEST_COMMAND_CONFIG_PUSCH_MSC_16QAM 1
#define ERF_TX_TEST_COMMAND_CONFIG_PUSCH_MSC_64QAM 2
    unsigned char   mcsMode;
    unsigned char   txPowerMode;
    short           txPowerValue;
    unsigned char   networkSelection;
    unsigned char   txCloseLoopDisbl;
    unsigned char   amprEnbl;
    short           bbBackoff;
    unsigned char   rfGain;
#define ERF_TX_TEST_COMMAND_CONFIG_PA_MODE_HIGH 0
#define ERF_TX_TEST_COMMAND_CONFIG_PA_MODE_MIDDLE 1
#define ERF_TX_TEST_COMMAND_CONFIG_PA_MODE_LOW 2
    unsigned char   paMode;
    unsigned char   paVcc;
    unsigned char   vm0;
    unsigned char   vm1;
    unsigned short  txRoute;
    unsigned char   enableMultiCluster;
    unsigned char   multiClusterVrbStart;
    unsigned char   multiClustervrbLength;
    unsigned char   enableCsr;
    unsigned short  dlFrequency;
#define ERF_TX_TEST_COMMAND_CONFIG_BYPASS_NONCAA_MODE 0
#define ERF_TX_TEST_COMMAND_CONFIG_FILTER_NONCAA_MODE 1
#define ERF_TX_TEST_COMMAND_CONFIG_BYPASS_CAA_MODE 2
#define ERF_TX_TEST_COMMAND_CONFIG_FILTER_CAA_MODE 3
    unsigned short  txPathSelBitmap;
} ERfTestCmdPuschTxV2Param;

typedef struct
{
    unsigned char   ulCCNum;
    short   afcdac;
    ERfTestCmdPuschTxV2Param   puschTxParam[MAX_TX_CC_NUM];
} ERfTestCmdPuschTxV2;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxPusch_V2
 */
META_RESULT __stdcall META_ERf_TxPusch_V2(const unsigned int ms_timeout, const ERfTestCmdPuschTxV2 *req, unsigned int *pSyncStatus);
/**
 * \brief PUSCH test function
 * \ingroup LTE
 *
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [in] req PUSCH TX parameters
 * \param [out] pSyncStatus the cell search status indicator
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 *
 * Example Usage:
 * \code
 *    ERfTestCmdPuschTxV2 req;
 *    unsigned int sync;
 *    META_RESULT mr = META_ERf_TxPusch_V2(1000, &req, &sync);
 *    if(mr != META_SUCCESS)
 *    {
 *        excpetion handling ...
 *    }
 *    else
 *    {
 *        if(sync != 0)
 *        {
 *            handl sync failed ...
 *        }
 *        else
 *        {
 *            test ...
 *        }
 *    }
 * \endcode
 */
META_RESULT __stdcall META_ERf_TxPusch_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdPuschTxV2 *req, unsigned int *pSyncStatus);

typedef struct
{
    unsigned char    band;
    unsigned char    duplexMode;
    unsigned char    tddConfig;
    unsigned char    tddSfConfig;
    unsigned short   ulFrequency;
    unsigned short   cellId;
    short            afcdac;
    unsigned char    ulBandwidth;
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_1 0
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_1A 1
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_1B 2
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_2 3
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_2_CPACK 4
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_2A 5
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_2B 6
#define ERF_TX_TEST_COMMAND_CONFIG_PUCCH_FORMAT_3 7
    unsigned char    format;
    short            txPowerValue;
    unsigned char    networkSelection;
    unsigned char    txCloseLoopDisbl;
    unsigned char    amprEnbl;
    unsigned short   txRoute;
    unsigned short   txPathSelBitmap;
} ERfTestCmdPucchTxV2;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxPucch_V2_r
 */
META_RESULT __stdcall META_ERf_TxPucch_V2(const unsigned int ms_timeout, const ERfTestCmdPucchTxV2 *req);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_TxPucch_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdPucchTxV2 *req);

typedef struct
{
    unsigned char    band;
    unsigned char    duplexMode;    /* 0: tdd, 1: fdd */
    unsigned short   ulFrequency;
    unsigned short   cellId;
    unsigned char    tddCsSrsBwCfg;
    short            txPowerValue;
    unsigned char    networkSelection;
    unsigned char    txCloseLoopDisbl;
    unsigned char    amprEnbl;
    unsigned short   txRoute;
    unsigned short   txPathSelBitmap;
} ERfTestCmdSrsTxV2Param;

typedef struct
{
    unsigned char   ulCCNum;
    short   afcdac;
    ERfTestCmdSrsTxV2Param   srsTxParam[MAX_TX_CC_NUM];
} ERfTestCmdSrsTxV2;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxSrs_V2_r
 */
META_RESULT __stdcall META_ERf_TxSrs_V2(const unsigned int ms_timeout, const ERfTestCmdSrsTxV2 *req);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_TxSrs_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdSrsTxV2 *req);

typedef struct
{
    unsigned char   band;
    unsigned short  ulFrequency;
    unsigned short  cellId;
    short           afcdac;
#define ERF_TX_TEST_COMMAND_CONFIG_PRACH_CONFIG_INDEX_FDD_TIME_MASK 0
#define ERF_TX_TEST_COMMAND_CONFIG_PRACH_CONFIG_INDEX_TDD_TIME_MASK 1
#define ERF_TX_TEST_COMMAND_CONFIG_PRACH_CONFIG_INDEX_FDD_EVM 2
#define ERF_TX_TEST_COMMAND_CONFIG_PRACH_CONFIG_INDEX_TDD_EVM 3
    unsigned char   configIndex;
    short           txPowerValue;
    unsigned char   networkSelection;
    unsigned char   txCloseLoopDisbl;
    unsigned char   amprEnbl;
    unsigned short  txRoute;
    unsigned short  txPathSelBitmap;
} ERfTestCmdPrachTxV2;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxPrach_V2_r
 */
META_RESULT __stdcall META_ERf_TxPrach_V2(const unsigned int ms_timeout, const ERfTestCmdPrachTxV2 *req);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_TxPrach_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdPrachTxV2 *req);
typedef struct
{
    unsigned char                   mode;//0: DL Rx, 1: Tx-Rx, 2: Pseudo Tx-Rx
    unsigned short                  afcdac;
    unsigned char                   rxPath0Enbl;
    unsigned char                   rxPath1Enbl;
    unsigned char                   numOfDlCC;
    unsigned char                   numOfUlCC;
    Mix_Rx_Dl_Ul_Ca_Normal_Mode_Param mix_rx_dl_ul_ca_normal_mode_param[MAX_RX_CC_NUM_V2];
} Mix_Rx_Dl_Ul_Ca_Normal_Mode;
/**
 * \ingroup LTEStruct
 */
typedef union
{
    Mix_Rx_Dl_Ul_Ca_Normal_Mode   mix_rx_dl_ul_ca_normal_mode;
    Mix_Rx_Force_Mode            mix_rx_force_mode;
} Mix_Rx_Dl_Ul_Ca_Mode;

typedef struct
{
    unsigned char       opMode; //0: normal mode, 1: force mode
    Mix_Rx_Dl_Ul_Ca_Mode MixRxCaModeV2Param;
} ERfTestCmdMixRx_CaMode_V2;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_StartMixRx_CaMode_V2_r
 */
META_RESULT __stdcall META_ERf_StartMixRx_CaMode_V2(const unsigned int ms_timeout, const ERfTestCmdMixRx_CaMode_V2 *req);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_StartMixRx_CaMode_V2_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdMixRx_CaMode_V2 *req);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetMixRxReport_CaMode_V2_r
 */
META_RESULT __stdcall META_ERf_GetMixRxReport_CaMode_V2(const unsigned int ms_timeout, ERfTestCmdGetMixRxRpt_CaMode_V2 *resp);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_GetMixRxReport_CaMode_V2_r(const int meta_handle, const unsigned int ms_timeout, ERfTestCmdGetMixRxRpt_CaMode_V2 *resp);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_QueryCaConfigTableV2_r
 */
META_RESULT  __stdcall META_ERf_QueryCaConfigTableV2(const unsigned int ms_timeout, ERfTestCmdCaConfig_V2 *resp);
/**
 * \ingroup LTE
 * \details To get ca config table from target
 * \param meta_handle meta handle
 * \param ms_timeout: time out in ms
 * \param resp RX ca usage table
 * \sa ERF_TEST_CMD_QUERY_CA_CONFIG_TABLE_V2
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_QueryCaConfigTableV2_r(const int meta_handle, const unsigned int ms_timeout, ERfTestCmdCaConfig_V2 *resp);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_FHC_CaModeV2_r
 */
META_RESULT  __stdcall META_ERf_FHC_CaModeV2(const ERf_FHC_V2_CaMode_Cmd *req, const unsigned int ms_timeout, ERf_FHC_V2_CaMode_Rpt *resp);
/**
 * \ingroup LTE
 * \details Command target to execute CA mode FHC arrangements and blocking until result returns
 * \param meta_handle meta handle
 * \param req CA mode FHC arrangements
 * \param ms_timeout time out in ms
 * \param resp RSSI results and PD values acquired from target
 * \sa ERF_TEST_CMD_START_FHC
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_FHC_CaModeV2_r(const int meta_handle, const ERf_FHC_V2_CaMode_Cmd *req, const unsigned int ms_timeout, ERf_FHC_V2_CaMode_Rpt *resp);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetRxTxSetting_r
 */
META_RESULT  __stdcall META_ERf_GetRxTxSetting(const ERfTestCmdGetRxTxSettingReqParam_T *req, const unsigned int ms_timeout, ERfTestCmdRxTxSetting *resp);
/**
 * \ingroup LTE
 * \details Command target to execute reading TX and RX calibration data and blocking until result returns
 * \param meta_handle meta handle
 * \param req TX and RX route information
 * \param ms_timeout time out in ms
 * \param resp TX and RX calibration data acquired from target
 * \sa ERF_TEST_CMD_GET_RX_TX_SETTING_V2
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_GetRxTxSetting_r(const int meta_handle, const ERfTestCmdGetRxTxSettingReqParam_T *req, const unsigned int ms_timeout, ERfTestCmdRxTxSetting *resp);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetRxTxSetting_r
 */
META_RESULT  __stdcall META_ERf_SetRxTxSetting(const bool update_to_nvram, const ERfTestCmdRxTxSetting *req, const unsigned int ms_timeout, ERfTestResultSetRxTxSettingCnfParam_T *resp);
/**
 * \ingroup LTE
 * \details Command target to execute writing TX and RX calibration data and blocking until result returns
 * \param meta_handle meta handle
 * \param req TX and RX calibration data
 * \param ms_timeout time out in ms
 * \sa ERF_TEST_CMD_SET_RX_TX_SETTING_V2
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_SetRxTxSetting_r(const int meta_handle, const bool update_to_nvram, const ERfTestCmdRxTxSetting *req, const unsigned int ms_timeout, ERfTestResultSetRxTxSettingCnfParam_T *resp);
/***********************
 *     LTE TX NSFT
 ***********************/
// NSFT TX frequency step setting
typedef struct
{
    unsigned short   ul_freq;///<100kHz unit
    unsigned char    ul_bw;///<0(1.4M)~5(20M)
    unsigned char    pwr_step_MCS_mode; ///<0:QPSK, 1:16QAM, 2:64QAM
    char             cmd_type;     ///<0: NSFT_List_Tx_Specify_Pwr_Param, 1: NSFT_List_Tx_Specify_Step_Param
    union
    {
        ERf_NSFT_List_Tx_Specify_Pwr_Param     specify_tx_pwr_cmd;
        ERf_NSFT_List_Tx_Specify_Step_Param    specify_pwr_step_cmd;
    };
} ERf_NSFT_List_Tx_Freq_Param;
// NSFT TX band step setting
typedef struct
{
    unsigned char    band_index;
    unsigned char    freq_num;
    unsigned short   dl_sync_freq;///<100kHz unit
#define MAX_NSFT_LIST_TX_FREQ_NUM 13
    ERf_NSFT_List_Tx_Freq_Param     freq_param[MAX_NSFT_LIST_TX_FREQ_NUM];
} ERf_NSFT_List_Tx_Band_Param;
// NSFT TX configure
typedef struct
{
    unsigned char    fdd_tx_step_width;///<ms unit
    unsigned char    tdd_tx_step_width;///<ms unit
    unsigned char    band_num;
#define MAX_NSFT_LIST_TX_BAND_NUM 10
    ERf_NSFT_List_Tx_Band_Param     band_param[MAX_NSFT_LIST_TX_BAND_NUM];
    short            freq_offst;///<range -32768~32767
    short            afc_dac;
    unsigned char    afc_data_type;///<0: calibration data, 1: from interface value
    unsigned char    close_loop_disable;
} ERf_NSFT_List_Tx_Cfg;

// NSFT TX command
typedef struct
{
    unsigned char           phy_cell_id;///<no used for single tone?
    unsigned char           fdd_band_start_index;
    unsigned char           fdd_band_end_index;
    unsigned char           tdd_band_start_index;
    unsigned char           tdd_band_end_index;
    unsigned char           fdd_to_tdd_switch_time;///<ms unit
    unsigned char           fdd_freq_switch_time;///<ms unit
    unsigned char           tdd_freq_switch_time;///<ms unit
    unsigned char           fdd_band_switch_time;///<ms unit
    unsigned char           tdd_band_switch_time;///<ms unit
    unsigned short          fdd_dl_sync_time;///<ms unit
    unsigned short          tdd_dl_sync_time;///<ms unit
    ERf_NSFT_List_Tx_Cfg    txCmd;
} ERf_NSFT_List_Cmd;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_Start_TxNsft_r
 */
META_RESULT  __stdcall META_ERf_Start_TxNsft(const ERf_NSFT_List_Cmd *req, const unsigned int ms_timeout, unsigned int *p_iTxNsftStatus);
/**
 * \ingroup LTE
 * \details Command target to execute TX NSFT arrangements and blocking until result returns
 * \param meta_handle meta handle
 * \param req TX NSFT arrangements
 * \param ms_timeout time out in ms
 * \param p_iTxNsftStatus: the pointer point to a space to store TX NSFT status
 * \sa ERF_TEST_CMD_START_NSFT_LIST
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_Start_TxNsft_r(const int meta_handle, const ERf_NSFT_List_Cmd *req, const unsigned int ms_timeout, unsigned int *p_iTxNsftStatus);
typedef struct
{
    unsigned short   ul_freq;///<100kHz unit
    unsigned char    ul_bw;///<0(1.4M)~5(20M)
    unsigned char    pwr_step_MCS_mode; ///<0:QPSK, 1:16QAM, 2:64QAM
    char             cmd_type;     ///<0: NSFT_List_Tx_Specify_Pwr_Param, 1: NSFT_List_Tx_Specify_Step_Param
    union
    {
        ERf_NSFT_List_Tx_Specify_Pwr_Param     specify_tx_pwr_cmd;
        ERf_NSFT_List_Tx_Specify_Step_Param    specify_pwr_step_cmd;
    };
    unsigned char    signal_path;  /// 0:normal path 1:hrm path 2: filter path
} ERf_NSFT_List_Tx_Freq_Ex_Param;
// NSFT TX band step setting
typedef struct
{
    unsigned char    band_index;
    unsigned char    freq_num;
    unsigned short   dl_sync_freq;///<100kHz unit
#define MAX_NSFT_LIST_TX_FREQ_NUM 13
    ERf_NSFT_List_Tx_Freq_Ex_Param     freq_param[MAX_NSFT_LIST_TX_FREQ_NUM];
} ERf_NSFT_List_Tx_Band_Ex_Param;
// NSFT TX configure
typedef struct
{
    unsigned char    fdd_tx_step_width;///<ms unit
    unsigned char    tdd_tx_step_width;///<ms unit
    unsigned char    band_num;
#define MAX_NSFT_LIST_TX_BAND_NUM 10
    ERf_NSFT_List_Tx_Band_Ex_Param     band_param[MAX_NSFT_LIST_TX_BAND_NUM];
    short            freq_offst;///<range -32768~32767
    short            afc_dac;
    unsigned char    afc_data_type;///<0: calibration data, 1: from interface value
    unsigned char    close_loop_disable;
} ERf_NSFT_List_Tx_Ex_Cfg;

// NSFT TX command
typedef struct
{
    unsigned char       phy_cell_id;///<no used for single tone?
    unsigned char       fdd_band_start_index;
    unsigned char       fdd_band_end_index;
    unsigned char       tdd_band_start_index;
    unsigned char       tdd_band_end_index;
    unsigned char       fdd_to_tdd_switch_time;///<ms unit
    unsigned char       fdd_freq_switch_time;///<ms unit
    unsigned char       tdd_freq_switch_time;///<ms unit
    unsigned char       fdd_band_switch_time;///<ms unit
    unsigned char       tdd_band_switch_time;///<ms unit
    unsigned short      fdd_dl_sync_time;///<ms unit
    unsigned short      tdd_dl_sync_time;///<ms unit
    ERf_NSFT_List_Tx_Ex_Cfg    txCmd;
} ERf_NSFT_List_Ex_Cmd;

/**
* \ingroup LTE
* \sa non-reentrant version of META_ERf_Start_TxNsftWithSignalPath
*/
META_RESULT  __stdcall META_ERf_Start_TxNsftWithSignalPath(const ERf_NSFT_List_Ex_Cmd *req, const unsigned int ms_timeout, unsigned int *p_iTxNsftStatus);

/**
 * \ingroup LTE
 * \details Command target to execute TX NSFT arrangements and blocking until result returns
 * \param [in] meta_handle meta handle
 * \param [in] req TX NSFT arrangements
 * \param [in] ms_timeout time out in ms
 * \param [in] p_iTxNsftStatus: the pointer point to a space to store TX NSFT status
 * \sa ERF_TEST_CMD_START_NSFT_LIST
 * \retval META_SUCCESS successful
 */
META_RESULT  __stdcall META_ERf_Start_TxNsftWithSignalPath_r(const int meta_handle, const ERf_NSFT_List_Ex_Cmd *req, const unsigned int ms_timeout, unsigned int *p_iTxNsftStatus);
/**
 * \ingroup LTEStruct
 */
typedef struct
{
    unsigned char  fdd_tx_step_width;      //ms unit
    unsigned char  tdd_tx_step_width;      //ms unit
    unsigned short freq_offst;             //range -32768~32767
    unsigned short afc_dac;
    unsigned char  afc_data_type;          //0: calibration data, 1: from interface value
    unsigned char  close_loop_disable;
    unsigned char  band_num;
#define MAX_NSFT_LIST_RXTX_BAND_NUM        8
    ERf_NSFT_List_RxTx_Band_Param band_param[MAX_NSFT_LIST_RXTX_BAND_NUM];
} ERf_NSFT_List_RxTx_Cfg;
/**
 * \ingroup LTEStruct
 */
typedef struct
{
    unsigned char  op_mode;                 //0: only tx, 1: tx-rx list mode
    unsigned char  phy_cell_id;
    unsigned char  fdd_band_start_index;
    unsigned char  fdd_band_end_index;
    unsigned char  tdd_band_start_index;
    unsigned char  tdd_band_end_index;
    unsigned char  fdd_to_tdd_switch_time;  //ms unit
    unsigned char  fdd_freq_switch_time;    //ms unit
    unsigned char  tdd_freq_switch_time;    //ms unit
    unsigned char  fdd_band_switch_time;    //ms unit
    unsigned char  tdd_band_switch_time;    //ms unit
    unsigned short fdd_dl_sync_time;        //ms unit
    unsigned short tdd_dl_sync_time;        //ms unit
    ERf_NSFT_List_RxTx_Cfg rxtxCmd;
} ERf_NSFT_List_RxTx_Cmd;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_Start_TrxNsft_r
 */
META_RESULT  __stdcall META_ERf_Start_TrxNsft(const ERf_NSFT_List_RxTx_Cmd *req, const unsigned int ms_timeout, ERf_NSFT_List_RxTx_Rpt *resp);
/**
 * \ingroup LTE
 * \details Command target to execute TX NSFT arrangements and blocking until result returns
 * \param meta_handle meta handle
 * \param req TX NSFT arrangements
 * \param ms_timeout time out in ms
 * \sa ERF_TEST_CMD_START_NSFT_RXTX_LIST
 * \retval META_SUCCESS successful
 **/
META_RESULT  __stdcall META_ERf_Start_TrxNsft_r(const int meta_handle, const ERf_NSFT_List_RxTx_Cmd *req, const unsigned int ms_timeout, ERf_NSFT_List_RxTx_Rpt *resp);

typedef META_Rf_TemperatureInfo_T META_ERf_TemperatureInfo_T;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetTemperatureInfo_r
 */
META_RESULT __stdcall META_ERf_GetTemperatureInfo(const unsigned int ms_timeout, META_ERf_TemperatureInfo_T *info);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_GetTemperatureInfo_r(const int meta_handle, const unsigned int ms_timeout, META_ERf_TemperatureInfo_T *info);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetPathFlag_r
 */
META_RESULT __stdcall META_ERf_SetPathFlag(const unsigned int ms_timeout);
/**
* \ingroup LTE
* \brief ToBeDo
*/
META_RESULT __stdcall META_ERf_SetPathFlag_r(const int meta_handle, const unsigned int ms_timeout);
#define MAX_ERF_ET_NUM_BAND 14
#define MAX_ERF_ET_NUM_SUBBAND 8
#define MAX_ERF_ET_NUM_CBW 6
#define MAX_ERF_ET_NUM_VIN 33
typedef struct
{
    unsigned char band;
    unsigned char bandwidth;
    short txPower;
    unsigned short ulFrequency;
} ERfEtTxSetting;
typedef struct
{
    short output_vpa_voltage;
} ERfEtFdModeSetting;
typedef struct
{
    unsigned short mode; ///< ET:0 FD:1 Bypass:2
    short outer_gain;
    short input_offset_voltage;
    short main_sw_output_voltage;
    short aux_sw_output_voltage;
} ERfEtSpModeSetting;
typedef struct
{
    unsigned short et_mode; ///< ET:0 FD:1 static performance mode:2
    ERfEtTxSetting tx_setting;
    ERfEtFdModeSetting fd_mode_setting;
    ERfEtSpModeSetting sp_mode_setting;
} ERfEtModeSetting;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetEtMode_r
 */
META_RESULT __stdcall META_ERf_SetEtMode(ERfEtModeSetting *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_SetEtMode_r(const int meta_handle, ERfEtModeSetting *req, const unsigned int ms_timeout);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_StartEtCal_r
 */
META_RESULT __stdcall META_ERf_StartEtCal(const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_StartEtCal_r(const int meta_handle, const unsigned int ms_timeout);
typedef struct
{
    unsigned short VinVpaLut[MAX_ERF_ET_NUM_SUBBAND][MAX_ERF_ET_NUM_VIN];
    short          VinPmLut[MAX_ERF_ET_NUM_SUBBAND][MAX_ERF_ET_NUM_VIN];
    short          VinAmLut[MAX_ERF_ET_NUM_SUBBAND][MAX_ERF_ET_NUM_VIN];
    short          PathDelay[MAX_ERF_ET_NUM_SUBBAND][MAX_ERF_ET_NUM_CBW];
    short          Pout_max[MAX_ERF_ET_NUM_SUBBAND];
    short          Pout_gain_offset[MAX_ERF_ET_NUM_SUBBAND];
    unsigned short GainComp_0p5_dB;
    unsigned short GainComp_0p5_dB_delta;
    unsigned short PathDelayOffsetByTemp[MAX_ERF_ET_NUM_SUBBAND][MAX_ERF_ET_NUM_CBW];
    short          GrpDlyOfstBySubband[MAX_ERF_ET_NUM_SUBBAND][MAX_ERF_ET_NUM_CBW];
    unsigned short VpaTargetStep2;
    unsigned short SmpValStep2Sec1;
    short          PaGainAdjustStep1;
    unsigned int   PowThrdStep2;
} ERfEtCalSetting;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetEtCalSetting_r
 */
META_RESULT __stdcall META_ERf_GetEtCalSetting(const unsigned short bandIdx, const unsigned int ms_timeout, ERfEtCalSetting *etCalSetting);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_GetEtCalSetting_r(const int meta_handle, const unsigned short bandIdx, const unsigned int ms_timeout, ERfEtCalSetting *etCalSetting);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetEtCalSetting_r
 */
META_RESULT __stdcall META_ERf_SetEtCalSetting(const unsigned short bandIdx, const ERfEtCalSetting *etCalSetting, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_SetEtCalSetting_r(const int meta_handle, const unsigned short bandIdx, const ERfEtCalSetting *etCalSetting, const unsigned int ms_timeout);

typedef struct
{
    unsigned short mipi_addr;                            // Port where data to send
    unsigned short mipi_data;                            // mipi data
} ERF_LTE_META_MIPI_adda_DATA_TABLE_T;

typedef struct
{
    ERF_LTE_META_MIPI_adda_DATA_TABLE_T mipi_tpc_sec_data[LTE_ET_PA_BIAS_NUM_V5];
} ERF_LTE_META_MIPI_TPC_SECTION_DATA_T;

typedef struct
{
    unsigned short   fe_route;
    unsigned short   path_select;
    unsigned short   data_map;  /*bit0 :PA bias update bit1 :Vab_min update bit2 :VPA_max update bit3 :VPA_min update*/

    unsigned short  Vab_min [ERF_MAX_ET_NUM_SUBBAND_V5] [LTE_ET_LUT_SET_NUM_V5];  // (scale: 0.1v)
    unsigned short  VPA_max[LTE_ET_LUT_SET_NUM_V5]; // (scale: 0.1v)
    unsigned short  VPA_min[LTE_ET_LUT_SET_NUM_V5]; //(scale: 0.1v)
    ERF_LTE_META_MIPI_TPC_SECTION_DATA_T  mipi_tpc_sec_table[LTE_ET_PA_LUT_SET_NUM_V5]; // (PA bias)
} ERfSetEtPAParameterV5 ;

typedef struct
{
#define SET_ET_PA_PARAM_MAX_ROUTE_NUM_V5 500
    unsigned short route_num;   // max tuning_route_num = 500
    ERfSetEtPAParameterV5 param[SET_ET_PA_PARAM_MAX_ROUTE_NUM_V5];
} ERfTestCmd_SetEtPAParameterV5;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetEtPaParameterV5_r
 */
META_RESULT __stdcall META_ERf_SetEtPaParameterV5(const ERfTestCmd_SetEtPAParameterV5 *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_SetEtPaParameterV5_r(const int meta_handle, const ERfTestCmd_SetEtPAParameterV5 *req, const unsigned int ms_timeout);



/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetToolUsage_r
 */
META_RESULT __stdcall META_ERf_SetToolUsage(const unsigned short tool_usage, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \details set the tool usage mode for L1
 * \param meta_handle meta handle
 * \param tool_usage 1:Normal mode 2:Calibration mode 3: ET Calibration mode
 * \param ms_timeout time out in ms
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_SetToolUsage_r(const int meta_handle, const unsigned short tool_usage, const unsigned int ms_timeout);
typedef struct
{
    unsigned short  CmdType;
    unsigned char   BandIndex;
} ERfNVRAMInfoReq;
typedef struct
{
    unsigned short LID;    // Logical data item ID of a EF
    unsigned short RID;    // Record ID (the first record is 1)
} ERfNVRAMInfoElement;
typedef struct
{
    unsigned char        item_count;    // Query result count
    unsigned char        status;       // 0: read ok; others: read failed.
    ERfNVRAMInfoElement   nvramElement[255];
} ERfNVRAMInfoCnf;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_QueryNVRAMInfo_r
 */
META_RESULT __stdcall META_ERf_QueryNVRAMInfo(const ERfNVRAMInfoReq *req, const unsigned int ms_timeout, ERfNVRAMInfoCnf *cnf);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_QueryNVRAMInfo_r(const int meta_handle, const ERfNVRAMInfoReq *req, const unsigned int ms_timeout, ERfNVRAMInfoCnf *cnf);
typedef struct
{
    unsigned int   EtCalDoneFlag   [MAX_ERF_ET_NUM_BAND];    /*to check if FHC/ETK done already*/
    unsigned short Band            [MAX_ERF_ET_NUM_BAND];    /*band indicator*/
    unsigned short SubbandFreq     [MAX_ERF_ET_NUM_BAND][MAX_ERF_ET_NUM_SUBBAND]; /*subband frequency*/
} ERfTestCmdEtPathDelayCheckResult;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetEtPathDelayCheckResult_r
 */
META_RESULT __stdcall META_ERf_GetEtPathDelayCheckResult(const unsigned int ms_timeout, ERfTestCmdEtPathDelayCheckResult *cnf);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_GetEtPathDelayCheckResult_r(const int meta_handle, const unsigned int ms_timeout, ERfTestCmdEtPathDelayCheckResult *cnf);
typedef struct
{
    unsigned short Band;
    unsigned short SubbandFreq;
    unsigned short CbwIdx;
    short          Offset;
} ERfTestCmdEtPathDelayStartSetting;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_StartEtPathDelaySearch_r
 */
META_RESULT __stdcall META_ERf_StartEtPathDelaySearch(const ERfTestCmdEtPathDelayStartSetting *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_StartEtPathDelaySearch_r(const int meta_handle, const ERfTestCmdEtPathDelayStartSetting *req, const unsigned int ms_timeout);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetFilterModeTpcSetting
 */
META_RESULT  __stdcall META_ERf_GetFilterModeTpcSetting(unsigned char band,  const unsigned int ms_timeout, ERfTestCmdGetSetTpcSetting *resp);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_ERf_GetFilterModeTpcSetting_r(const int meta_handle, unsigned char band,  const unsigned int ms_timeout, ERfTestCmdGetSetTpcSetting *resp);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetFilterModeTpcSetting
 */
META_RESULT  __stdcall META_ERf_SetFilterModeTpcSetting(unsigned char band, ERfTestCmdGetSetTpcSetting *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_ERf_SetFilterModeTpcSetting_r(const int meta_handle, unsigned char band, ERfTestCmdGetSetTpcSetting *req, const unsigned int ms_timeout);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetHrmFlag_r
 */
META_RESULT __stdcall META_ERf_SetHrmFlag(const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT __stdcall META_ERf_SetHrmFlag_r(const int meta_handle, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetHrmTpcSetting
 */
META_RESULT  __stdcall META_ERf_GetHrmTpcSetting(unsigned char band, const unsigned int ms_timeout, ERfTestCmdGetSetTpcSetting *resp);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_ERf_GetHrmTpcSetting_r(const int meta_handle, unsigned char band, const unsigned int ms_timeout, ERfTestCmdGetSetTpcSetting *resp);

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetHrmTpcSetting
 */
META_RESULT  __stdcall META_ERf_SetHrmTpcSetting(unsigned char band, ERfTestCmdGetSetTpcSetting *req, const unsigned int ms_timeout);
/**
 * \ingroup LTE
 * \brief ToBeDo
 */
META_RESULT  __stdcall META_ERf_SetHrmTpcSetting_r(const int meta_handle, unsigned char band, ERfTestCmdGetSetTpcSetting *req, const unsigned int ms_timeout);

typedef struct
{
    unsigned char tas_idx;
} ERfTestCmdTasCfg;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_ForceTasSwitch_r
 */
META_RESULT __stdcall META_ERf_ForceTasSwitch(const unsigned int ms_timeout, const ERfTestCmdTasCfg *req);

/**
 * \ingroup LTE
 * \details Configure DPDT switch mode
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req DPDT switch configuration
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_ForceTasSwitch_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestCmdTasCfg *req);
typedef enum
{
    ERF_TEST_ANT_SEL_0,     ///< Select antenna 0 only main.
    ERF_TEST_ANT_SEL_1,     ///< Select antenna 1 only diversity.
    ERF_TEST_ANT_SEL_01     ///< Select antenna 0 & 1 both.
} ERfTestAntSel;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetRxAntenna_r
 */
META_RESULT __stdcall META_ERf_SetRxAntenna(const unsigned int ms_timeout, const ERfTestAntSel *req);
/**
 * \ingroup LTE
 * \details set LTE Rx path antenna type
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req antenna type configuration
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_SetRxAntenna_r(const int meta_handle, const unsigned int ms_timeout, const ERfTestAntSel *req);

typedef struct
{
    unsigned int  auxadc_temp;
} ERfResultTempAuxAdc;
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_QueryAuxAdc_r
 */
META_RESULT __stdcall META_ERf_QueryTempAuxAdc(const unsigned int ms_timeout, ERfResultTempAuxAdc *cnf);
/**
 * \ingroup LTE
 * \details Query Temp AuxADC from target
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param cnf the result of AuxADC
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_QueryTempAuxAdc_r(const int meta_handle, const unsigned int ms_timeout, ERfResultTempAuxAdc *cnf);
/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_UbinModeSetup_r
 */
META_RESULT __stdcall META_ERf_UbinModeSetup(unsigned int ms_timeout, const unsigned char ubin_lte_mode_init);//  1 : UBIN mode Init LTE ,      0 : UBIN mode de-init LTE
/**
 * \ingroup LTE
 * \details intialize UBIN to target
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param ubin_lte_mode_init init parameter 1: init 0: de-init
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_UbinModeSetup_r(const int meta_handle, unsigned int ms_timeout, const unsigned char ubin_lte_mode_init);


typedef struct
{
    unsigned short band;
} ERfTestCmdGetTxPowerOffsetAdjustmentReq;

typedef struct
{
    unsigned short band;
    short          powerOffset;
} ERfTestCmdGetTxPowerOffsetAdjustmentCnf;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetNsftTxPowerOffset_r
 */
META_RESULT __stdcall META_ERf_GetNsftTxPowerOffset(unsigned int ms_timeout, const ERfTestCmdGetTxPowerOffsetAdjustmentReq *req, ERfTestCmdGetTxPowerOffsetAdjustmentCnf *cnf);
/**
 * \ingroup LTE
 * \details Get tx power adjustment offset from target
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req parameters include the queried band
 * \param cnf parameters include result of band and power offset
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_GetNsftTxPowerOffset_r(const int meta_handle, unsigned int ms_timeout, const ERfTestCmdGetTxPowerOffsetAdjustmentReq *req, ERfTestCmdGetTxPowerOffsetAdjustmentCnf *cnf);

/**
* \ingroup LTEStruct
* \details This structure is used to update TX configuration during PUSCH TX
*/
typedef struct
{
    unsigned char    chg_bitmap;     /**< Item bitmap, b0: txRoute, b1:txPowerValue, b2: vrbStart+vrbLength; b3: mcsMode. */
    unsigned short   txRoute;        /**< TX route number. */
    short            txPowerValue;   /**< TX power, with format S(8,8). */
    unsigned char    vrbStart;       /**< Virtual RB allocation starting resource block. */
    unsigned char    vrbLength;      /**< Length of virtually contiguously allocated resource block. */
    unsigned char    mcsMode;        /**< MCS mode, 0: QPSK, 1: 16QAM, 2: 64QAM, 3: 256QAM. */
} ERfTestCmdTxCfgUpdt;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_TxCfgUpdate_r
 */
META_RESULT __stdcall META_ERf_TxCfgUpdate(unsigned int ms_timeout, const ERfTestCmdTxCfgUpdt *req);
/**
 * \ingroup LTE
 * \details Update TX configuration during PUSCH TX, which can save sync time in traditional NSFT flow
 * \param   meta_handle             meta handle
 * \param   ms_timeout              time out in ms
 * \param   req                     TX configuration that want to set
 * \retval  META_SUCCESS            Successful
 * \retval  META_TIMEOUT            DUT not responding, DUT may be in exception state
 * \retval  META_INVALID_ARGUMENTS  Invalid argument, "req" pointer may be NULL
 * \retval  META_COMM_FAIL          Send request fail, connection may be broken
 */
META_RESULT __stdcall META_ERf_TxCfgUpdate_r(const int meta_handle, unsigned int ms_timeout, const ERfTestCmdTxCfgUpdt *req);

/******************* General Define ******************/

#define ERF_TEST_LTE_MIPI_SUBBAND_NUM_PER_DATA 5
#define ERF_TEST_ET_MIPI_SUBBAND_NUM_PER_DATA  8

#define ERF_TEST_LTE_MIPI_TPC_SECTION_NUM     (8+1)
#define ERF_TEST_LTE_ET_MIPI_TPC_SECTION_NUM   2
#define ERF_TEST_LTE_MIPI_TPC_SECTION_DATA_NUM 5
#define ERF_MAX_PA_DATA_ACCESS_NUM            27

typedef     enum
{
    ERF_MIPI_TPC_PROC             = 0,
    ERF_MIPI_TPC_ET_PROC          = 1,
    ERF_MIPI_TPC_DPD_PROC         = 2,
    ERF_MIPI_TPC_PROC_CONFIG_CNT,
    ERF_MIPI_TPC_PROC_END         = 0xFFFF, /* Let this enum to be 16 bits */
} ERF_TEST_MIPI_TPC_CONFIG_PROC_E;


/*******************************************************************************
 * ERF_TEST_CMD_GET_PA_MIPI_DATA
 ******************************************************************************/
typedef struct
{
    unsigned short mipi_config;
    unsigned short feRouteCount;
    unsigned short mipi_fe_route_idx[ERF_MAX_PA_DATA_ACCESS_NUM];
} ERfTestCmdGetPaMipiDataReq;

typedef struct
{
    unsigned short mipi_addr;
    unsigned short mipi_data;
} ERfTest_LTE_MIPI_adda_DATA_EXPAND_TABLE_T;

typedef struct
{
    ERfTest_LTE_MIPI_adda_DATA_EXPAND_TABLE_T  mipi_tpc_sec_data[ERF_TEST_LTE_MIPI_TPC_SECTION_DATA_NUM];
} ERfTest_LTE_MIPI_TPC_SECTION_DATA_T;

typedef struct
{
    unsigned short                    mipi_subband_freq;
    unsigned short                    mipi_usid;
    ERfTest_LTE_MIPI_TPC_SECTION_DATA_T mipi_tpc_section_table[ERF_TEST_LTE_MIPI_TPC_SECTION_NUM];
} ERfTest_LTE_MIPI_TPC_SECTION_TABLE_T;

typedef struct
{
    ERfTest_LTE_MIPI_TPC_SECTION_TABLE_T    single_carrier[ERF_TEST_LTE_MIPI_SUBBAND_NUM_PER_DATA];
    ERfTest_LTE_MIPI_TPC_SECTION_TABLE_T    cca[ERF_TEST_LTE_MIPI_SUBBAND_NUM_PER_DATA];
} ERfTest_LTE_MIPI_FEROUTE_SECTION_T;

typedef struct
{
    unsigned short                    mipi_subband_freq;
    unsigned short                    mipi_usid;
    ERfTest_LTE_MIPI_TPC_SECTION_DATA_T mipi_tpc_section_table[ERF_TEST_LTE_ET_MIPI_TPC_SECTION_NUM];
} ERfTest_LTE_ET_MIPI_TPC_SECTION_TABLE_T;

typedef struct
{
    ERfTest_LTE_ET_MIPI_TPC_SECTION_TABLE_T    single_carrier[ERF_TEST_ET_MIPI_SUBBAND_NUM_PER_DATA];
    ERfTest_LTE_ET_MIPI_TPC_SECTION_TABLE_T    cca[ERF_TEST_ET_MIPI_SUBBAND_NUM_PER_DATA];
} ERfTest_LTE_ET_MIPI_FEROUTE_SECTION_T;

typedef union
{
    ERfTest_LTE_ET_MIPI_FEROUTE_SECTION_T  lte_et_mipi_tpc_sec_table[ERF_MAX_PA_DATA_ACCESS_NUM];
    ERfTest_LTE_MIPI_FEROUTE_SECTION_T     lte_mipi_tpc_sec_table[ERF_MAX_PA_DATA_ACCESS_NUM];
} ERfTestCmdGetPaMipiDataCnf, ERfTestCmdPaMipiData;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetPaMipiData_r
 */
META_RESULT __stdcall META_ERf_GetPaMipiData(unsigned int ms_timeout, const ERfTestCmdGetPaMipiDataReq *req, ERfTestCmdGetPaMipiDataCnf *cnf);
/**
 * \ingroup LTE
 * \details get pa mipi data from DUT.
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req parameters include which route/tpc config to get the information.
 * \param cnf parameters include the PA bias information for the route/ tpc config.
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_GetPaMipiData_r(const int meta_handle, unsigned int ms_timeout, const ERfTestCmdGetPaMipiDataReq *req, ERfTestCmdGetPaMipiDataCnf *cnf);

/*******************************************************************************
 * ERF_TEST_CMD_SET_PA_MIPI_DATA
 ******************************************************************************/

typedef struct
{
    unsigned short mipi_config;
    unsigned short feRouteCount;
    unsigned short mipi_fe_route_idx[ERF_MAX_PA_DATA_ACCESS_NUM];
    ERfTestCmdPaMipiData mipiTable;
} ERfTestCmdSetPaMipiDataReq;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_SetPaMipiData_r
 */
META_RESULT __stdcall META_ERf_SetPaMipiData(unsigned int ms_timeout, const ERfTestCmdSetPaMipiDataReq *req);
/**
 * \ingroup LTE
 * \details set pa mipi data to DUT.
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req parameters include route/tpc config and corresponding PA Bias data.
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_SetPaMipiData_r(const int meta_handle, unsigned int ms_timeout, const ERfTestCmdSetPaMipiDataReq *req);

#define ERF_MAX_PA_BIAS_TX_ROUTE_NUM  6

typedef struct
{
    unsigned short      feRoute;
    unsigned short      compRouteCount;
    unsigned short      compRouteList[ERF_MAX_PA_BIAS_TX_ROUTE_NUM];
    unsigned char      normalRouteSupportBitmap; // Bit0: APT, Bit1: ET, Bit2: DPD
    unsigned char      ccaRouteSupportBitmap;   // Bit0: APT, Bit1: ET, Bit2: DPD
} ERfPaBiasRouteInfo;

typedef struct
{
    unsigned short     band;
    unsigned short     feRouteCount;
    ERfPaBiasRouteInfo feRouteTable[ERF_MAX_PA_BIAS_TX_ROUTE_NUM];
} ERfPaBiasBandInfo;

typedef struct
{
    unsigned short     bandCount;
    ERfPaBiasBandInfo  bandInfo[ERF_MAX_BAND_NUM_V3];
} ERfTestCmdGetPaBiasBandInfoCnf;

/**
 * \ingroup LTE
 * \sa non-reentrant version of META_ERf_GetPaBiasBandInfo_r
 */
META_RESULT __stdcall META_ERf_GetPaBiasBandInfo(unsigned int ms_timeout, ERfTestCmdGetPaBiasBandInfoCnf *cnf);
/**
 * \ingroup LTE
 * \details get pa bias band and route information from DUT.
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param cnf parameters include the PA bias information for band and route.
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_ERf_GetPaBiasBandInfo_r(const int meta_handle, unsigned int ms_timeout, ERfTestCmdGetPaBiasBandInfoCnf *cnf);
#endif /* __META_LTE__ */
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
} MMRfTestCmdDpdFacStartReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartDpdFacCal_r
 */
META_RESULT __stdcall META_MMRf_StartDpdFacCal(const unsigned int ms_timeout, const MMRfTestCmdDpdFacStartReq *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartDpdFacCal_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdDpdFacStartReq *req);
#define MMRF_MAX_BAND_NUM               21
#define MAX_FHC_TX_FREQ_NUM_EX          15
#define MAX_DPD_AM_LUT_GAIN_NUM          8 /*  8 PA*PGA gain combination */
#define MAX_DPD_AM_LUT_ACTUAL_PWR_NUM   32 /* 32 power level */
#define MAX_DPD_PM_LUT_GAIN_NUM          8 /*  8 PA*PGA gain combination */
#define MAX_DPD_PM_LUT_ACTUAL_PWR_NUM   32 /* 32 power level */
#define MAX_LTE_CBW_NUM                  6  /* 6 CBW: 1.4M, 3M, 5M, 10M, 15M, 20M */
#define DPD_IMPLICIT_NUM               512
typedef enum
{
    MMRF_TEST_DPD_ALGO_PARAM = 0,
    MMRF_TEST_DPD_AM = 1,
    MMRF_TEST_DPD_PM = 2,
    MMRF_TEST_DPD_ALGO_PARAM_RESULT = 3,
} MMRfTestDpdFacCmdType;
typedef struct
{
    unsigned short    lut[MAX_DPD_AM_LUT_GAIN_NUM][MAX_DPD_AM_LUT_ACTUAL_PWR_NUM];
} MMRfTestDpdAmLutSubBand;
typedef struct
{
    short             lut[MAX_DPD_PM_LUT_GAIN_NUM][MAX_DPD_PM_LUT_ACTUAL_PWR_NUM];
} MMRfTestDpdPmLutSubBand;
typedef struct
{
    unsigned short            dpd_subband_freq[MAX_FHC_TX_FREQ_NUM_EX];
} MMRfTestDPDFacParamToolSet;
typedef struct
{
    unsigned short    dpd_cal_done;
    short             dpdImplicitArray[DPD_IMPLICIT_NUM];
} MMRfTestDPDFacParamResult;
typedef union
{
    MMRfTestDPDFacParamToolSet  dpd_fac_tool_set;                        //  MMRF_TEST_DPD_ALGO_PARAM
    MMRfTestDpdAmLutSubBand     am_lut_subband[MAX_FHC_TX_FREQ_NUM_EX];  //  MMRF_TEST_DPD_AM
    MMRfTestDpdPmLutSubBand     pm_lut_subband[MAX_FHC_TX_FREQ_NUM_EX];  //  MMRF_TEST_DPD_PM
    MMRfTestDPDFacParamResult   dpd_fac_tool_result;                     //  MMRF_TEST_DPD_ALGO_PARAM_RESULT
} MMRfTestDpdFacIO;
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
    unsigned short    am_pm_param_type;
    unsigned short    signal_path;       // 0:(default), 1 (HRM), 2:(filter)
} MMRfTestDpdGetFacParamReq;
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
    unsigned short    am_pm_param_type;  // 0:(algorithm param) 1:(AM LUT) 2:(PM LUT)
    unsigned short    signal_path;       // 0:(default), 1 (HRM), 2:(filter)
    MMRfTestDpdFacIO  param;
} MMRfTestDpdGetFacParamCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdFacCalParam_r
 */
META_RESULT __stdcall META_MMRf_GetDpdFacCalParam(const unsigned int ms_timeout, const MMRfTestDpdGetFacParamReq *req, MMRfTestDpdGetFacParamCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetDpdFacCalParam_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestDpdGetFacParamReq *req, MMRfTestDpdGetFacParamCnf *cnf);
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
    unsigned short    am_pm_param_type;  // 0:(algorithm param) 1:(AM LUT) 2:(PM LUT)
    unsigned short    signal_path;       // 0:(default), 1 (HRM), 2:(filter)
    MMRfTestDpdFacIO param;
} MMRfTestDpdSetFacParamReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdFacCalParam_r
 */
META_RESULT __stdcall META_MMRf_SetDpdFacCalParam(const unsigned int ms_timeout, const MMRfTestDpdSetFacParamReq *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetDpdFacCalParam_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestDpdSetFacParamReq *req);
typedef struct
{
    unsigned short  rat_idx;         /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short  dpd_switch;
} MMRfTestDpdFacEnDisReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_DpdEnable_r
 */
META_RESULT __stdcall META_MMRf_DpdEnable(const unsigned int ms_timeout, const MMRfTestDpdFacEnDisReq *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_DpdEnable_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestDpdFacEnDisReq *req);
#define MAX_DPD_PA_GAIN_NUM                 8
#define MAX_DPD_PA_CAL_EARFCN_SECTION      15
#define MAX_DPD_PA_CAL_TEMP_SECTION         8
#define DPD_PA_IMPLICIT_NUM               512
#define MAX_DPD_DELAY_K_SUBBAND_NUM         5
#define MAX_DPD_DELAY_K_SPLIT_BAND_NUM      2

typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
    unsigned short    apt_ref_channel;
} MMRfTestCmdDpdPaProfileFacStartReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartDpdPaProfileFacCal_r
 */
META_RESULT __stdcall META_MMRf_StartDpdPaProfileFacCal(const unsigned int ms_timeout, const MMRfTestCmdDpdPaProfileFacStartReq *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartDpdPaProfileFacCal_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdDpdPaProfileFacStartReq *req);
typedef enum
{
    MMRF_TEST_DPD_PA_PROFILE = 0,
    MMRF_TEST_DPD_PA_ALGO_PARAM_RESULT = 1
} MMRfTestDPDPaProfileFacCmdType;
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
    unsigned short    pa_param_type;
    unsigned short    signal_path;       // 0:(default), 1 (HRM), 2:(filter)
} MMRfTestDpdGetPaProfileFacParamReq;
typedef struct
{
    unsigned short    tr[MAX_DPD_DELAY_K_SUBBAND_NUM][MAX_LTE_CBW_NUM];
} MMRfTestDpdTrAbsolute;
typedef struct
{
    /* PA Control */
    unsigned char     paControlLevel; /* 2~8 */
    unsigned char     calRoomTempIdx;
    short             hysteresisStart0;
    short             hysteresisEnd0;
    short             hysteresisStart1;
    short             hysteresisEnd1;
    unsigned char     paMode[MAX_DPD_PA_GAIN_NUM]; /* 0:high, 1:middle, 2:low */
    short             pRf[MAX_DPD_PA_GAIN_NUM];
    unsigned short    paGain[MAX_DPD_PA_GAIN_NUM];
    unsigned char     dc2dcLevel[MAX_DPD_PA_GAIN_NUM]; /* voltage map by chip */
    unsigned short    vBiasDac[MAX_DPD_PA_GAIN_NUM];
    unsigned char     vm0[MAX_DPD_PA_GAIN_NUM];
    unsigned char     vm1[MAX_DPD_PA_GAIN_NUM];
    /* TX Compensation */
    unsigned short           ulFrequency[MAX_DPD_PA_CAL_EARFCN_SECTION];//100kHz unit
    short                    paGainHigh[MAX_DPD_PA_CAL_TEMP_SECTION][MAX_DPD_PA_CAL_EARFCN_SECTION];
    short                    paGainMiddle[MAX_DPD_PA_CAL_TEMP_SECTION][MAX_DPD_PA_CAL_EARFCN_SECTION];
    short                    paGainLow[MAX_DPD_PA_CAL_TEMP_SECTION][MAX_DPD_PA_CAL_EARFCN_SECTION];
    short                    couplerLossHigh;
    short                    couplerLossMiddle;
    short                    couplerLossLow;
    short                    powerDetectorHigh[MAX_DPD_PA_CAL_TEMP_SECTION][MAX_DPD_PA_CAL_EARFCN_SECTION];
    short                    powerDetectorMiddle[MAX_DPD_PA_CAL_TEMP_SECTION][MAX_DPD_PA_CAL_EARFCN_SECTION];
    short                    powerDetectorLow[MAX_DPD_PA_CAL_TEMP_SECTION][MAX_DPD_PA_CAL_EARFCN_SECTION];
    MMRfTestDpdTrAbsolute    tr_absolute[MAX_DPD_DELAY_K_SPLIT_BAND_NUM];
} MMRfTestDPDPaProfileFacParam;
typedef struct
{
    unsigned short     dpd_pa_cal_done;
    short              dpdPaImplicitArray[DPD_PA_IMPLICIT_NUM];
} MMRfTestDPDPaFacParamToolSet;
typedef union
{
    MMRfTestDPDPaProfileFacParam   dpd_pa_fac_param;        // MMRF_TEST_DPD_PA_PROFILE
    MMRfTestDPDPaFacParamToolSet   dpd_pa_fac_tool_result;  // MMRF_TEST_DPD_PA_ALGO_PARAM_RESULT
} MMRfTestDPDPaProfileFacIO;
typedef struct
{
    unsigned short               rat_idx;
    unsigned short               rf_band_idx;
    unsigned short               pa_param_type;
    unsigned short               signal_path;       // 0:(default), 1 (HRM), 2:(filter)
    MMRfTestDPDPaProfileFacIO    dpd_pa_fac_io;
} MMRfTestDpdGetPaProfileFacParamCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdPaProfileFacCalParam_r
 */
META_RESULT __stdcall META_MMRf_GetDpdPaProfileFacCalParam(const unsigned int ms_timeout, const MMRfTestDpdGetPaProfileFacParamReq *req, MMRfTestDpdGetPaProfileFacParamCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetDpdPaProfileFacCalParam_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestDpdGetPaProfileFacParamReq *req, MMRfTestDpdGetPaProfileFacParamCnf *cnf);
typedef struct
{
    unsigned short             rat_idx;
    unsigned short             rf_band_idx;
    unsigned short             pa_param_type;
    unsigned short             signal_path;       // 0:(default), 1 (HRM), 2:(filter)
    MMRfTestDPDPaProfileFacIO  dpd_pa_fac_io;
} MMRfTestDpdSetPaProfileFacParamReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPaProfileFacCalParam_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPaProfileFacCalParam(const unsigned int ms_timeout, const MMRfTestDpdSetPaProfileFacParamReq *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetDpdPaProfileFacCalParam_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestDpdSetPaProfileFacParamReq *req);
//-----------------------------------------------------//
//  DPD Factory Calibration Tool Interface             //
//-----------------------------------------------------//
/* Multi-mode */
#define MMRF_MAX_LTE_DPD_SPLIT_BAND_NUM            (2)
#define MMRF_MAX_DPD_DELAY_K_SUBBAND_NUM        (5)

/**
 * \ingroup MultiModeStruct
 * maximum number of LTE channel
 */
#define MMRF_MAX_LTE_CBW_NUM                    (6)
#define MMRF_MAX_DPD_AM_LUT_PWR_NUM_REDUCE_V2   (16)
#define MMRF_MAX_DPD_PM_LUT_PWR_NUM_REDUCE_V2   (MMRF_MAX_DPD_AM_LUT_PWR_NUM_REDUCE_V2)
/* Multi-mode */


/**
 * \ingroup MultiModeStruct
 * the number of PA level for DPD mode
 */
#define MMRF_MAX_DPD_PA_LEVEL_NUM               (8)
/**
 * \ingroup MultiModeStruct
 * the number of PGA gears for each PA mode
 */
#define MMRF_MAX_DPD_PGA_NUM_PER_PA                (1)
/**
 * \ingroup MultiModeStruct
 * the number of PA sections for DPD mode
 */
#define MMRF_MAX_DPD_AM_LUT_GAIN_NUM            (MMRF_MAX_DPD_PA_LEVEL_NUM * MMRF_MAX_DPD_PGA_NUM_PER_PA)
/**
 * \ingroup MultiModeStruct
 * the number of PA sections for DPD mode
 */
#define MMRF_MAX_DPD_PM_LUT_GAIN_NUM            (MMRF_MAX_DPD_AM_LUT_GAIN_NUM)
#define MMRF_MAX_DPD_PGA_SWING_NUM                (MAX_FHC_TX_FREQ_NUM_EX * MMRF_MAX_DPD_AM_LUT_GAIN_NUM)
#define MMRF_MAX_DPD_PTAR_TH_NUM                (MAX_FHC_TX_FREQ_NUM_EX * MMRF_MAX_DPD_PA_LEVEL_NUM)
#define MMRF_MAX_DPD_PA_PGA_TABLE_NUM            (MAX_FHC_TX_FREQ_NUM_EX * MMRF_MAX_DPD_AM_LUT_GAIN_NUM * 2)
#define MMRF_MAX_DPD_IMPLICIT_RSV_NUM            (32)
#define MMRF_MAX_DPD_IMPLICIT_NUM               (256)
/**
 * \ingroup MultiModeStruct
 * the number of power entries
 */
#define MMRF_MAX_DPD_AM_LUT_ACTUAL_PWR_NUM        (16)
/**
 * \ingroup MultiModeStruct
 * the number of power entries
 */
#define MMRF_MAX_DPD_PM_LUT_ACTUAL_PWR_NUM        (MMRF_MAX_DPD_AM_LUT_ACTUAL_PWR_NUM)
/**
 * \ingroup MultiModeStruct
 * the maximum number of route that can be set in one LTE DPD ommand
 */
#define MMRF_MAX_LTE_DPD_SET_ALL_DATA_NUM        (6)
/**
 * \ingroup MultiModeStruct
 * the maximum number of route that can be get in one LTE DPD ommand
 */
#define MMRF_MAX_LTE_DPD_GET_ALL_DATA_NUM        (MMRF_MAX_LTE_DPD_SET_ALL_DATA_NUM)
/**
 * \ingroup MultiModeStruct
 * the maximum number of route that can be set in one set partial command for LTE DPD
 */
#define MMRF_MAX_LTE_DPD_SET_PARTIAL_DATA_NUM    (63)
/* LTE */

/* WCDMA */
/**
 * \ingroup WCDMAStruct
 * the maximum number of band that can be done in one WCDMA DPD command
 */
#define MMRF_MAX_WCDMA_DPD_BAND_NUM_V2              (5)
#define MMRF_MAX_WCDMA_DPD_PA_LEVEL_NUM_V2          (8)
#define MMRF_MAX_WCDMA_DPD_PGA_NUM_PER_PA_V2        (1)
#define MMRF_MAX_WCDMA_DPD_AM_LUT_GAIN_NUM_V2        (MMRF_MAX_WCDMA_DPD_PA_LEVEL_NUM_V2 * MMRF_MAX_WCDMA_DPD_PGA_NUM_PER_PA_V2)
#define MMRF_MAX_WCDMA_DPD_PM_LUT_GAIN_NUM_V2        (MMRF_MAX_WCDMA_DPD_AM_LUT_GAIN_NUM_V2)
#define MMRF_MAX_WCDMA_DPD_PA_MODE_NUM_V2           (3)
#define MMRF_MAX_WCDMA_DPD_PA_HYST_NUM_V2           (MMRF_MAX_WCDMA_DPD_PA_MODE_NUM_V2 - 1)

#define MMRF_MAX_WCDMA_DPD_CAL_UARFCN_SECTION_V2    (15)
#define MMRF_MAX_WCDMA_DPD_PGA_SWING_NUM_V2            (MMRF_MAX_WCDMA_DPD_CAL_UARFCN_SECTION_V2 * MMRF_MAX_WCDMA_DPD_AM_LUT_GAIN_NUM_V2)
#define MMRF_MAX_WCDMA_DPD_PTAR_TH_NUM_V2            (MMRF_MAX_WCDMA_DPD_CAL_UARFCN_SECTION_V2 * MMRF_MAX_WCDMA_DPD_PA_LEVEL_NUM_V2)
#define MMRF_MAX_WCDMA_DPD_IMPLICIT_RSV_NUM_V2        (16)
#define MMRF_MAX_WCDMA_DPD_IMPLICIT_NUM_V2            (MMRF_MAX_WCDMA_DPD_PGA_SWING_NUM_V2 + MMRF_MAX_WCDMA_DPD_PTAR_TH_NUM_V2 + MMRF_MAX_WCDMA_DPD_IMPLICIT_RSV_NUM_V2)
#define MMRF_MAX_WCDMA_DPD_SET_ALL_DATA_NUM_V2        (7)
#define MMRF_MAX_WCDMA_DPD_GET_ALL_DATA_NUM_V2        (MMRF_MAX_WCDMA_DPD_SET_ALL_DATA_NUM_V2)
#define MMRF_MAX_WCDMA_DPD_SET_PARTIAL_DATA_NUM_V2    (239)
/* WCDMA */
typedef enum
{
    NL1ETDPD_GEN_UNUSED   = 0,
    NL1ETDPD_GEN_97       = 1,
    NL1ETDPD_GEN_98       = 2,
    NL1ETDPD_GEN_RESERVED = 0x4FFFFFFF,
} NL1ETDPD_GENERATION_E;

typedef enum
{
    ERF_TEST_LTE_DPD_V1 = 0,
    ERF_TEST_LTE_DPD_V2 = 1,
    ERF_TEST_LTE_DPD_V3 = 2,
    ERF_TEST_LTE_DPD_V5 = 3,
    ERF_TEST_LTE_DPD_V7 = 4,
    ERF_TEST_LTE_DPD_V8 = 5
} ERfTestLteDpdGeneration;

/**
 * \ingroup MultiModeStruct
 * LTE DPD AM table of one subband.
 */
typedef struct
{
    /** LTE DPD AM table of one subband.
     */
    unsigned short  lut[MMRF_MAX_DPD_AM_LUT_GAIN_NUM][MMRF_MAX_DPD_AM_LUT_ACTUAL_PWR_NUM];

} MMRfTestCmdDPDAMLutSubBand;

/**
 * \ingroup MultiModeStruct
 * LTE DPD PM table of one subband.
 */
typedef struct
{

    /** LTE DPD PM table of one subband.
     */
    short               lut[MMRF_MAX_DPD_PM_LUT_GAIN_NUM][MMRF_MAX_DPD_PM_LUT_ACTUAL_PWR_NUM];
} MMRfTestCmdDPDPMLutSubBand;

/**
 * \ingroup MultiModeStruct
 * TPC related parameters for LTE DPD mode
 */
typedef struct
{
    /** LTE band number (spec. defined) for this route information element
     */
    unsigned short        rf_band;

    /** Route number
     */
    unsigned short        route_idx;

    /** TX path selection
     */
    unsigned short        path_select;

    /** Division of PA gain calibration (fixed to 8)
     */
    unsigned char        paControlLevel; /* 2~8 */

    /** Temperature region when calibrating (always 4 now: room temperature)
     */
    unsigned char        calRoomTempIdx;

    /** Start point of 1st hysteresis (in unit of 1/32 dB)
     */
    short               hysteresisStart0;

    /** End point of 1st hysteresis (in unit of 1/32 dB)
     */
    short               hysteresisEnd0;

    /** Start point of 2nd hysteresis (in unit of 1/32 dB)
     */
    short               hysteresisStart1;

    /** End point of 2nd hysteresis (in unit of 1/32 dB)
     */
    short               hysteresisEnd1;

    /** PA operation mode (enumeration):\n
     *  0: PA be operated in high mode\n
     *  1: PA be operated in middle mode\n
     *  2: PA be operated in low mode\n
     */
    unsigned char       paMode[MMRF_MAX_DPD_PA_LEVEL_NUM]; /* ERfTestTxPaModeE */

    /** Target TX power used in PA gain calibration (in unit of 1/32 dB)
     */
    short                pRf[MMRF_MAX_DPD_PA_LEVEL_NUM];

    /** PA gain values corresponding to pRf for middle-channel
     */
    unsigned short      paGain[MMRF_MAX_DPD_PA_LEVEL_NUM];

    /** PA supply voltage (in unit of 1/10 volt)
     */
    unsigned char       dc2dcLevel[MMRF_MAX_DPD_PA_LEVEL_NUM]; /* voltage map by chip, TODO */

    /** Phase-out item, not used now
     */
    unsigned short      vBiasDac[MMRF_MAX_DPD_PA_LEVEL_NUM];

    /** For BPI PA control
     */
    unsigned char        vm0[MMRF_MAX_DPD_PA_LEVEL_NUM];

    /** For BPI PA control
     */
    unsigned char        vm1[MMRF_MAX_DPD_PA_LEVEL_NUM];

    /** DPD PA gain sub-band compensation results
     */
    short                paGainSbWeight[MAX_TX_PA_MODE_NUM][MAX_TEMP_SECTION_NUM][MAX_FHC_TX_FREQ_NUM_EX];

    /** DPD cal. done flag. Change from 0 to 1 after DPD calibration.
     */
    unsigned short        dpd_pa_dpd_cal_done;

    /** Delay for LTE DPD.
      *   0: LTE 1.4M\n
      *   1: LTE 3M\n
      *   2: LTE 5M\n
      *   3: LTE 10M\n
      *   4: LTE 15M\n
      *   5: LTE 20M\n
     */
    short dpd_tr[MAX_FHC_TX_FREQ_NUM_EX][MMRF_MAX_LTE_CBW_NUM];
} MMRfTestCmdSetGetLteDpdTpcPeer;

/**
 * \ingroup MultiModeStruct
 * Calibration data generated by DPD algorithm
 */
typedef struct
{
    /** Reserved variable for algorithm tuning.
     */
    short                         dpdImplicitArray[MMRF_MAX_DPD_IMPLICIT_NUM]; /* For the parameters whose name will not be shown in cal file */

    /** LTE DPD AM table for all subband.
     */
    MMRfTestCmdDPDAMLutSubBand    am_lut_subband[MAX_FHC_TX_FREQ_NUM_EX];

    /** LTE DPD PM table for all subband.
     */
    MMRfTestCmdDPDPMLutSubBand    pm_lut_subband[MAX_FHC_TX_FREQ_NUM_EX];
} MMRfTestCmdSetGetLteDpdDpdPeer;

/**
 * \ingroup MultiModeStruct
 * LTE DPD set all(for downloading calibration data) peer buffer
 */
typedef struct
{
    /** TPC related parameters for LTE DPD mode
     */
    MMRfTestCmdSetGetLteDpdTpcPeer    dpdtpc_peer;

    /** Calibration data generated by DPD algorithm
     */
    MMRfTestCmdSetGetLteDpdDpdPeer    dpd_peer;
} MMRfTestCmdSetLteDpdPaAndDpdFacCalAllOneRoute;

typedef struct
{
    unsigned short    start;
    unsigned short    end;
} MMRfTestCmdWcdmaDpdHysteresisData;

typedef struct
{
    unsigned char    pa_mode;
    char                prf;
    unsigned char    dc2dc_lvl;
    unsigned char    vm1;
    unsigned char    vm2;
    unsigned short    vbias_dac;
    unsigned short    pa_gain;
} MMRfTestCmdWcdmaDpdPmuLevHandle;

typedef struct
{
    unsigned short                        rf_band;
    unsigned short                        dpd_pa_dpd_cal_done;
    short                                dpd_tr[MMRF_MAX_WCDMA_DPD_CAL_UARFCN_SECTION_V2];
    short                                vga_comp_subband[MMRF_MAX_WCDMA_DPD_PA_MODE_NUM_V2][MMRF_MAX_WCDMA_DPD_CAL_UARFCN_SECTION_V2];
    short                                vga_comp_temperature[MMRF_MAX_WCDMA_DPD_PA_MODE_NUM_V2][MMRF_MAX_WCDMA_DPD_PA_LEVEL_NUM_V2];
    MMRfTestCmdWcdmaDpdHysteresisData    tx_hysteresis[MMRF_MAX_WCDMA_DPD_PA_HYST_NUM_V2];
    unsigned char                        octlev_num_section;
    unsigned int                            pa_phase_compensation[MMRF_MAX_WCDMA_DPD_PA_MODE_NUM_V2];
    MMRfTestCmdWcdmaDpdPmuLevHandle        pmu_level_handle[MMRF_MAX_WCDMA_DPD_PA_LEVEL_NUM_V2];
} MMRfTestCmdSetGetWcdmaDpdTpcPeer;

typedef struct
{
    unsigned short  lut[MMRF_MAX_WCDMA_DPD_AM_LUT_GAIN_NUM_V2][MMRF_MAX_DPD_AM_LUT_PWR_NUM_REDUCE_V2];
} MMRfTestCmdWcdmaDPDAMLutSubBand;

typedef struct
{
    short  lut[MMRF_MAX_WCDMA_DPD_PM_LUT_GAIN_NUM_V2][MMRF_MAX_DPD_PM_LUT_PWR_NUM_REDUCE_V2];
} MMRfTestCmdWcdmaDPDPMLutSubBand;

typedef struct
{
    short                            dpdImplicitArray[MMRF_MAX_WCDMA_DPD_IMPLICIT_NUM_V2];
    MMRfTestCmdWcdmaDPDAMLutSubBand    am_lut_subband[MMRF_MAX_WCDMA_DPD_CAL_UARFCN_SECTION_V2];
    MMRfTestCmdWcdmaDPDPMLutSubBand    pm_lut_subband[MMRF_MAX_WCDMA_DPD_CAL_UARFCN_SECTION_V2];
} MMRfTestCmdSetGetWcdmaDpdDpdPeer;

typedef struct
{
    MMRfTestCmdSetGetWcdmaDpdTpcPeer     dpdtpc_peer;
    MMRfTestCmdSetGetWcdmaDpdDpdPeer     dpd_peer;
} MMRfTestCmdSetWcdmaDpdPaAndDpdFacCalAllOneBand;

/**
 * \ingroup MultiModeStruct
 * Local buffer for LTE DPD set all command.
 */
typedef struct
{
    /** Meta tool can set multiple LTE routes calibration data in one set command,\n
    *   e.g. Meta tool wants to set 3 routes calibration data, then it sets route_num to 3.
    */
    unsigned short            route_num;
} MMRfTestCmdSetLteDpdAllReqInfo;

/**
 * \ingroup MultiModeStruct
 * Local buffer for WCDMA DPD set all command.
 */
typedef struct
{
    /** Meta tool can set multiple WCDMA bands calibration data in one set command,\n
    *   e.g. Meta tool set 3 bands calibration data, it sets num_of_band to 3.
    */
    unsigned short            num_of_band;
} MMRfTestCmdSetWcdmaDpdAllReqInfo;

/**
 * \ingroup MultiModeStruct
 * Parameters of the local buffer for multi-mode DPD set all (downloading) request. It's an union, so meta tool can only set one RAT data in one set command.
 */
typedef union
{
    /** The local buffer for LTE DPD set all request.
    */
    MMRfTestCmdSetLteDpdAllReqInfo    lte_dpd_req;

    /** The local buffer for WCDMA DPD set all request.
    */
    MMRfTestCmdSetWcdmaDpdAllReqInfo wcdma_dpd_req;
} MMRfTestCmdSetMmDpdAllReqInfo;

/**
 * \ingroup MultiModeStruct
 * Local buffer for multi-mode DPD set all (downloading) request.
 */
typedef struct
{
    /** Enumeration:\n
    *   1: GSM\n
    *   2: TDSCDMA\n
    *   4: CDMA2000\n
    *   8: WCDMA\n
    *   16: LTE\n
    *   Meta tool set this varaible to tell the target which RAT of DPD is running
    */
    unsigned short                    rat_idx;

    /**
    * Parameters of the local buffer of multi-mode DPD set all (downloading) request.
    */
    MMRfTestCmdSetMmDpdAllReqInfo    mm_dpd_info;

} MMRfTestCmdSetDpdPaAndDpdFacCalAllReqParam;

/**
 * \ingroup MultiModeStruct
 * The parameters of multi-mode DPD set all (downloading) request.
 */
typedef struct
{
    /** Local buffer of this command.
    */
    MMRfTestCmdSetDpdPaAndDpdFacCalAllReqParam reqParam;

    /** Peer buffer of this command.
    */
    union
    {
        /** LTE DPD set all peer buffer
         */
        MMRfTestCmdSetLteDpdPaAndDpdFacCalAllOneRoute   reqPeer[MMRF_MAX_LTE_DPD_SET_ALL_DATA_NUM];
        /** WCDMA DPD set all peer buffer.
        */
        MMRfTestCmdSetWcdmaDpdPaAndDpdFacCalAllOneBand  wcdmaReqPeer[MMRF_MAX_WCDMA_DPD_BAND_NUM_V2];
    };
} MMRfTestSetDpdPaAndDpdFacCalAllReq;

typedef enum
{
    MMRF_TEST_SET_LTE_DPDPA_DPD_COARSE_INVALID    = 0,
    MMRF_TEST_SET_LTE_DPDPA_DPD_COARSE_OK        = 1,
    MMRF_TEST_SET_LTE_DPDPA_DPD_COARSE_PEER_SIZE_MISMATCH    = 2  /* count/offset mismatch */
} MMRfTestSetLteDpdPaAndDpdFacCalCoarseStatus;

typedef enum
{
    MMRF_TEST_SET_LTE_DPDPA_DPD_ROUTE_INVALID    = 0,
    MMRF_TEST_SET_LTE_DPDPA_DPD_ROUTE_OK        = 1,
    MMRF_TEST_SET_LTE_DPDPA_DPD_ROUTE_BAND_MISMATCH    = 2
} MMRfTestSetLteDpdPaAndDpdFacCalRouteStatus;

/**
 * \ingroup MultiModeStruct
 * The local buffer for LTE DPD set all confirm.
 */
typedef struct
{
    /** L1 copy the route_num in MMRfTestCmdSetLteDpdAllReqInfo to this route_num and report it to meta tool for debugging.
     */
    unsigned short    route_num;

    /** The main L1 status reported to meta tool.
     *  Enumeration:\n
     *  0: Invalid\n
     *  1: OK\n
     *  2: Peer buffer size mismatched\n
     */
    unsigned short     coarse_status; /* MMRfTest_SetLteDpdPaAndDpdFacCal_CoarseStatus */

    /** The L1 status for each route reported to meta tool.
     *  Enumeration:\n
     *  0: Invalid\n
     *  1: OK\n
     *  2: Route v.s band is mismatched
     */
    unsigned short     route_status[MMRF_MAX_LTE_DPD_SET_ALL_DATA_NUM]; /* MMRfTest_SetLteDpdPaAndDpdFacCal_RouteStatus */
} MMRfTestResultSetLteDpdAllCnfInfo;

typedef enum
{
    MMRF_TEST_SET_WCDMA_DPD_INVALID              = 0,
    MMRF_TEST_SET_WCDMA_DPD_OK                    = 1,
    MMRF_TEST_SET_WCDMA_DPD_PEER_SIZE_MISMATCH   = 2
} MMRfTestSetWcdmaDpdPaAndDpdFacCalRouteStatus;

typedef struct
{
    unsigned short        num_of_band;
    unsigned short        status; /* MMRfTestSetWcdmaDpdPaAndDpdFacCalRouteStatus */
} MMRfTestResultSetWcdmaDpdAllCnfInfo;

/**
 * \ingroup MultiModeStruct
 * Parameters of the local buffer of multi-mode DPD set all (downloading) confirm. It's an union, so meta tool can only set one RAT data in one set command.
 */
typedef union
{
    /** The local buffer of LTE DPD set all confirm.
     */
    MMRfTestResultSetLteDpdAllCnfInfo    lte_dpd_cnf;

    /** The local buffer of WCDMA DPD set all confirm.
     */
    MMRfTestResultSetWcdmaDpdAllCnfInfo    wcdma_dpd_cnf;
} MMRfTestResultSetMmDpdAllCnfInfo;

/**
 * \ingroup MultiModeStruct
 * Local buffer for multi-mode DPD set all (downloading) confirm.
 */
typedef struct
{
    /** Enumeration:\n
     *   1: GSM\n
     *   2: TDSCDMA\n
     *   4: CDMA2000\n
     *   8: WCDMA\n
     *   16: LTE\n
     *   Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short                   rat_idx;

    /**
    * Parameters of the local buffer for multi-mode DPD set all (downloading) confirm.
    */
    MMRfTestResultSetMmDpdAllCnfInfo    mm_dpd_cnf;
} MMRfTestResultSetDpdPaAndDpdFacCalAllCnfParam;

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD set all (downloading) confirm.
 */
typedef struct
{
    /** Local buffer for this command.
     */
    MMRfTestResultSetDpdPaAndDpdFacCalAllCnfParam cnfParam;
} MMRfTestSetDpdPaAndDpdFacCalAllCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPaAndDpdFacCalAll_V2_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalAll_V2(const unsigned int ms_timeout, const MMRfTestSetDpdPaAndDpdFacCalAllReq *req, MMRfTestSetDpdPaAndDpdFacCalAllCnf *cnf);

/**
 * \details The function for downloading DPD calibration data from meta tool to target.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the DPD calibration data sent to target.
 * \param [out] cnf is the status of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalAll_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestSetDpdPaAndDpdFacCalAllReq *req, MMRfTestSetDpdPaAndDpdFacCalAllCnf *cnf);

/**
 * \ingroup MultiModeStruct
 * LTE DPD set partial(set before calibration) peer buffer
 */
typedef struct
{
    /** Calibration data generated by DPD algorithm
     */
    MMRfTestCmdSetGetLteDpdTpcPeer     dpdtpc_peer;
} MMRfTestCmdSetLteDpdPaAndDpdFacCalPartialOneRoute;

/**
 * \ingroup MultiModeStruct
 * Local buffer of LTE DPD set partial command.
 */
typedef struct
{
    /** Meta tool can set multiple LTE routes calibration data in one set command,\n
     *  e.g. Meta tool wants to set 3 routes calibration data, then it sets route_num to 3.
     */
    unsigned short            route_num;
} MMRfTestCmdSetLteDpdPartialReqInfo;

typedef struct
{
    MMRfTestCmdSetGetWcdmaDpdTpcPeer     dpdtpc_peer;
} MMRfTestCmdSetWcdmaDpdPaAndDpdFacCalPartialOneBand;

typedef struct
{
    unsigned short            num_of_band;
} MMRfTestCmdSetWcdmaDpdPartialReqInfo;

/**
 * \ingroup MultiModeStruct
 * Parameters of the local buffer of multi-mode DPD set partial (set before calibration) request.\n
 * It's an union, so meta tool can only set one RAT data in one set command.
 */
typedef union
{
    /** The local buffer of LTE DPD set all confirm.
     */
    MMRfTestCmdSetLteDpdPartialReqInfo    lte_dpd_req;
    MMRfTestCmdSetWcdmaDpdPartialReqInfo    wcdma_dpd_req;
} MMRfTestCmdSetMmDpdPartialReqInfo;

/**
 * \ingroup MultiModeStruct
 * The local buffer of multi-mode DPD set partial (set before calibration) request.
 */
typedef struct
{
    /** Enumeration:\n
     *  1: GSM\n
     *  2: TDSCDMA\n
     *  4: CDMA2000\n
     *  8: WCDMA\n
     *  16: LTE\n
     *  Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short                        rat_idx;

    /**
     * Parameters of the local buffer for multi-mode DPD set partial (set before calibration) request.
     */
    MMRfTestCmdSetMmDpdPartialReqInfo    mm_dpd_info;
} MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqParam;

/**
 * \ingroup MultiModeStruct
 * The parameters of multi-mode DPD set partial (set before calibration) request.
 */
typedef struct
{
    /** Local buffer of this command.
     */
    MMRfTestCmdSetDpdPaAndDpdFacCalPartialReqParam reqParam;

    /** Peer buffer of this command.
     */
    union
    {
        /** LTE DPD set partial peer buffer
         */
        MMRfTestCmdSetLteDpdPaAndDpdFacCalPartialOneRoute   reqPeer[MMRF_MAX_LTE_DPD_SET_PARTIAL_DATA_NUM];

        /** WCDMA DPD set partial peer buffer
        */
        MMRfTestCmdSetWcdmaDpdPaAndDpdFacCalPartialOneBand  wcdmaReqPeer[MMRF_MAX_WCDMA_DPD_BAND_NUM_V2];
    };
} MMRfTestCmdSetDpdPaAndDpdFacCalPartialReq;

/**
 * \ingroup MultiModeStruct
 * The local buffer for LTE DPD set partial confirm.
 */
typedef struct
{
    /** L1 copy the route_num in MMRfTestCmdSetLteDpdPartialReqInfo to this route_num and report it to meta tool for debugging.
     */
    unsigned short    route_num;

    /** The main L1 status reported to meta tool.
     *  Enumeration:\n
     *  0: Invalid\n
     *  1: OK\n
     *  2: Peer buffer size mismatched\n
     */
    unsigned short    coarse_status; /* MMRfTest_SetLteDpdPaAndDpdFacCal_CoarseStatus */

    /** The L1 status for each route reported to meta tool.
     *  Enumeration:\n
     *  0: Invalid\n
     *  1: OK\n
     *  2: Route v.s band mismatched
     */
    unsigned short    route_status[MMRF_MAX_LTE_DPD_SET_PARTIAL_DATA_NUM]; /* MMRfTest_SetLteDpdPaAndDpdFacCal_RouteStatus */
} MMRfTestResultSetLteDpdPartialCnfInfo;

typedef struct
{
    unsigned short    num_of_band;
    unsigned short    status;
} MMRfTestResultSetWcdmaDpdPartialCnfInfo;

/**
 * \ingroup MultiModeStruct
 * Parameters of the local buffer for multi-mode DPD set partial (set before calibration) confirm.\n
 * It's an union, so meta tool can only set one RAT data in one command.
 */
typedef union
{
    /** The local buffer for LTE DPD set partial confirm.
     */
    MMRfTestResultSetLteDpdPartialCnfInfo    lte_dpd_cnf;

    /** The local buffer for WCDMA DPD set partial confirm.
     */
    MMRfTestResultSetWcdmaDpdPartialCnfInfo    wcdma_dpd_cnf;
} MMRfTestResultSetMmDpdPartialCnfInfo;

/**
 * \ingroup MultiModeStruct
 * Local buffer for multi-mode DPD set partial (set before calibration) confirm.
 */
typedef struct
{
    /** Enumeration:\n
     *  1: GSM\n
     *  2: TDSCDMA\n
     *  4: CDMA2000\n
     *  8: WCDMA\n
     *  16: LTE\n
     *  Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short                       rat_idx;

    /**
    * Parameters of the local buffer for multi-mode DPD set partial (set before calibration) confirm.
    */
    MMRfTestResultSetMmDpdPartialCnfInfo    mm_dpd_cnf;
} MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfParam;

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD set partial (set before calibration) confirm.
 */
typedef struct
{
    /** Local buffer for this command.
     */
    MMRfTestResultSetDpdPaAndDpdFacCalPartialCnfParam cnfParam;
} MMRfTestResultSetDpdPaAndDpdFacCalPartialCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPaAndDpdFacCalPartial_V2_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalPartial_V2(const unsigned int ms_timeout, const MMRfTestCmdSetDpdPaAndDpdFacCalPartialReq *req, MMRfTestResultSetDpdPaAndDpdFacCalPartialCnf *cnf);

/**
 * \details The function for setting DPD parameters before starting DPD calibration.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the DPD parameters sent to target.
 * \param [out] cnf is the status of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_SetDpdPaAndDpdFacCalPartial_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetDpdPaAndDpdFacCalPartialReq *req, MMRfTestResultSetDpdPaAndDpdFacCalPartialCnf *cnf);

/**
 * \ingroup MultiModeStruct
 * Information for getting correct calibration data.
 */
typedef struct
{
    /** Route number
     */
    unsigned short            route_idx;

    /** TX path selection
     */
    unsigned short            path_select;
} MMRfTestCmdRouteInfo;

/**
 * \ingroup MultiModeStruct
 * The local buffer of LTE DPD get command request.
 */
typedef struct
{
    /** Meta tool can get multiple LTE routes calibration data in one get command,\n
     *   e.g. Meta tool get 3 routes calibration data, it sets route_num to 3.
     */
    unsigned short            route_num;

    /** Information set to L1 for getting correct calibration data.
     */
    MMRfTestCmdRouteInfo        route_info[MMRF_MAX_LTE_DPD_GET_ALL_DATA_NUM];
} MMRfTestCmdGetLteDpdAllReqInfo;

typedef struct
{
    unsigned short            num_of_band;
    unsigned short            rf_band[MMRF_MAX_WCDMA_DPD_BAND_NUM_V2];
} MMRfTestCmdGetWcdmaDpdAllReqInfo;

/**
 * \ingroup MultiModeStruct
 * Parameters of the local buffer of multi-mode DPD get command request. It's an union, so meta tool can only get one RAT data in one get command.
 */
typedef union
{
    /** The local buffer of LTE DPD get command request.
     */
    MMRfTestCmdGetLteDpdAllReqInfo    lte_dpd_req;
    /** The local buffer of WCDMA DPD get command request.
     */
    MMRfTestCmdGetWcdmaDpdAllReqInfo    wcdma_dpd_req;
} MMRfTestCmdGetMmDpdAllReqInfo;

/**
 * \ingroup MultiModeStruct
 * Local buffer for multi-mode DPD get command confirm.
 */
typedef struct
{
    /** Enumeration:\n
    *   1: GSM\n
    *   2: TDSCDMA\n
    *   4: CDMA2000\n
    *   8: WCDMA\n
    *   16: LTE\n
    *   Meta too set this varaible to tell the target which RAT of DPD is running
    */
    unsigned short                    rat_idx;

    /**
     * Parameters of the local buffer for multi-mode DPD get command confirm.
     */
    MMRfTestCmdGetMmDpdAllReqInfo    mm_dpd_req;
} MMRfTestCmdGetDpdPaAndDpdFacCalAllReqParam;

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD get command request.
 */
typedef struct
{
    /** Local buffer for this command.
     */
    MMRfTestCmdGetDpdPaAndDpdFacCalAllReqParam reqParam;
} MMRfTestCmdGetDpdPaAndDpdFacCalAllReq;

typedef enum
{
    MMRF_TEST_GET_LTE_DPDPA_DPD_INVALID    = 0,
    MMRF_TEST_GET_LTE_DPDPA_DPD_OK    = 1
} MMRfTest_GetLteDpdPaAndDpdFacCal_Status;

/**
 * \ingroup MultiModeStruct
 * LTE DPD get command peer buffer
 */
typedef struct
{
    /** TPC related parameters for LTE DPD mode
     */
    MMRfTestCmdSetGetLteDpdTpcPeer    dpdtpc_peer;
    /** Calibration data generated by DPD algorithm
     */
    MMRfTestCmdSetGetLteDpdDpdPeer    dpd_peer;
} MMRfTestResultGetLteDpdPaAndDpdFacCalAllOneRoute;

typedef struct
{
    MMRfTestCmdSetGetWcdmaDpdTpcPeer    dpdtpc_peer;
    MMRfTestCmdSetGetWcdmaDpdDpdPeer    dpd_peer;
}
MMRfTestResultGetWcdmaDpdPaAndDpdFacCalAllOneBand;

/**
 * \ingroup MultiModeStruct
 * The local buffer for LTE DPD get command confirm.
 */
typedef struct
{
    /** L1 copy the route_num in MMRfTestCmdGetLteDpdAllReqInfo to this route_num and report it to meta tool for debugging.
     */
    unsigned short            route_num;

    /** The L1 status reported to meta tool.
     *  Enumeration:\n
     *  0: Invalid\n
     *  1: OK\n
     */
    unsigned short            get_status; /* MMRfTest_GetLteDpdPaAndDpdFacCal_Status */
} MMRfTestResultGetLteDpdAllCnfInfo;

typedef enum
{
    MMRF_TEST_GET_WCDMA_DPD_INVALID    = 0,
    MMRF_TEST_GET_WCDMA_DPD_OK        = 1
} MMRfTestResultGetWcdmaDpdFacCalStatus;

typedef struct
{
    unsigned short            num_of_band;
    unsigned short            get_status; // MMRfTestResultGetWcdmaDpdFacCalStatus
} MMRfTestResultGetWcdmaDpdAllCnfInfo;

/**
 * \ingroup MultiModeStruct
 * Parameters of the local buffer for multi-mode DPD get command confirm. It's an union, so L1 can only return one RAT data in one get command.
 */
typedef union
{
    /** The local buffer for LTE DPD get command confirm.
     */
    MMRfTestResultGetLteDpdAllCnfInfo    lte_dpd_cnf;

    /** The local buffer for WCDMA DPD get command confirm.
     */
    MMRfTestResultGetWcdmaDpdAllCnfInfo    wcdma_dpd_cnf;
} MMRfTestResultGetMmDpdAllCnfInfo;

/**
 * \ingroup MultiModeStruct
 * Local buffer for multi-mode DPD get confirm.
 */
typedef struct
{
    /** Enumeration:\n
     *  1: GSM\n
     *  2: TDSCDMA\n
     *  4: CDMA2000\n
     *  8: WCDMA\n
     *  16: LTE\n
     *  Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short                    rat_idx;

    /**
     * Parameters of the local buffer for multi-mode DPD get command confirm.
     */
    MMRfTestResultGetMmDpdAllCnfInfo    mm_dpd_cnf;
} MMRfTestResultGetDpdPaAndDpdFacCalAllCnfParam;

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD get confirm.
 */
typedef struct
{
    /** Local buffer for this command.
     */
    MMRfTestResultGetDpdPaAndDpdFacCalAllCnfParam cnfParam;

    /** Peer buffer for this command.
     */
    union
    {
        /** LTE DPD set all peer buffer
         */
        MMRfTestResultGetLteDpdPaAndDpdFacCalAllOneRoute    cnfPeer[MMRF_MAX_LTE_DPD_GET_ALL_DATA_NUM];
        /** WCDMA DPD set all peer buffer
         */
        MMRfTestResultGetWcdmaDpdPaAndDpdFacCalAllOneBand   wcdmaCnfPeer[MMRF_MAX_WCDMA_DPD_BAND_NUM_V2];
    };
} MMRfTestResultGetDpdPaAndDpdFacCalAllCnf;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdPaAndDpdFacCalAll_V2_r
 */
META_RESULT __stdcall META_MMRf_GetDpdPaAndDpdFacCalAll_V2(const unsigned int ms_timeout, MMRfTestCmdGetDpdPaAndDpdFacCalAllReq *req, const MMRfTestResultGetDpdPaAndDpdFacCalAllCnf *cnf);

/**
 * \details The function for getting DPD calibration data from target to meta tool.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the parameters sent to target to indicate which data need to be get.
 * \param [out] cnf is the DPD calibration data and the status of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_GetDpdPaAndDpdFacCalAll_V2_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdGetDpdPaAndDpdFacCalAllReq *req, const MMRfTestResultGetDpdPaAndDpdFacCalAllCnf *cnf);

/**
 * \ingroup MultiModeStruct
 * Parameters in one LTE DPD start command peer buffer.
 */
typedef struct
{
    /** Route number
     */
    unsigned short    comp_route;

    /** TX path selection
     */
    unsigned short    path_select;

    /** The subband frequency of referenced PA gain of LTE TPC. In paGainSbWeight[] of ERfTestCmdGetSetTpcSetting_V2,\n
     *  there will be a zero value in one of MAX_FHC_TX_FREQ_NUM_EX, that is the frequency of referenced PA gain.
     */
    unsigned short    apt_ref_channel;
} MMRfTestCmdLteAptRefChannelOneRoute;

typedef struct
{
    unsigned short    rf_band;
    unsigned short    apt_ref_channel;
    short             tpc_wanted_p_offset;
} MMRfTestCmdWcdmaAptRefChannelOneBand;

/**
 * \ingroup MultiModeStruct
 * The local buffer for LTE DPD start command request.
 */
typedef struct
{
    /** The variable that indicates how many elements in MMRfTestCmdLteAptRefChannelOneRoute of MMRfTestCmdStartDpdPaAndDpdFacCalReq are valid.
     */
    unsigned short            route_ps_num;
} MMRfTestCmdStartLteDpdReqInfo;

typedef struct
{
    unsigned short   num_of_band;
    unsigned short    cal_rf_band[MMRF_MAX_WCDMA_DPD_BAND_NUM_V2];
} MMRfTestCmdStartWcdmaDpdReqInfo;

/**
 * \ingroup MultiModeStruct
 * Parameters of the local buffer of multi-mode DPD start command request. It's an union, so meta tool can only send one RAT data in one start command.
 */
typedef union
{
    /** The local buffer of LTE DPD start command request.
     */
    MMRfTestCmdStartLteDpdReqInfo    lte_dpd_req;

    /** The local buffer of WCDMA DPD start command request.
     */
    MMRfTestCmdStartWcdmaDpdReqInfo    wcdma_dpd_req;
} MMRfTestCmdStartMmDpdReqInfo;

/**
 * \ingroup MultiModeStruct
 * Local buffer for multi-mode DPD start request.
 */
typedef struct
{
    /** Enumeration:\n
     *  1: GSM\n
     *  2: TDSCDMA\n
     *  4: CDMA2000\n
     *  8: WCDMA\n
     *  16: LTE\n
     *  Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short               rat_idx;

    /**
     * Parameters of the local buffer for multi-mode DPD start request.
     */
    MMRfTestCmdStartMmDpdReqInfo    mm_dpd_info;
} MMRfTestCmdStartDpdPaAndDpdFacCalReqParam;


#define MAX_TX_ROUTE_AND_PS_NUM                    (256 * 4)
#define MMDPD_MAX_AM_LUT_PWR_NUM_V3         (16)
#define MMDPD_MAX_PM_LUT_PWR_NUM_V3         (MMDPD_MAX_AM_LUT_PWR_NUM_V3)

// Define for LTE
#define LTE_TARGET_SUPPORT_BAND_NUM_MAX_V3    (25)
#define LTE_TARGET_MAX_SUPPORT_BAND_NUM_V3  (LTE_TARGET_SUPPORT_BAND_NUM_MAX_V3)
#define LTE_DPD_MAX_CBW_NUM_V3              (6)
#define LTE_DPD_MAX_PA_LEVEL_NUM_V3         (8)
#define LTE_DPD_MAX_PGA_NUM_PER_PA_V3       (1)
#define LTE_DPD_MAX_AM_LUT_GAIN_NUM_V3      (LTE_DPD_MAX_PA_LEVEL_NUM_V3 * LTE_DPD_MAX_PGA_NUM_PER_PA_V3)
#define LTE_DPD_MAX_PM_LUT_GAIN_NUM_V3      (LTE_DPD_MAX_AM_LUT_GAIN_NUM_V3)
#define LTE_DPD_FDB_NUM_V3                  (MAX_FHC_TX_FREQ_NUM_EX * LTE_DPD_MAX_AM_LUT_GAIN_NUM_V3)
#define LTE_DPD_MAX_PTAR_TH_NUM_V3          (MAX_FHC_TX_FREQ_NUM_EX * LTE_DPD_MAX_PA_LEVEL_NUM_V3)
#define LTE_DPD_MAX_IMPLICIT_RSV_NUM_V3     (0)
#define LTE_DPD_MAX_IMPLICIT_NUM_V3         (LTE_DPD_FDB_NUM_V3 + LTE_DPD_MAX_PTAR_TH_NUM_V3 + LTE_DPD_MAX_IMPLICIT_RSV_NUM_V3)
#define LTE_DPD_MAX_SET_ALL_DATA_NUM_V3     (11)
#define LTE_DPD_MAX_GET_ALL_DATA_NUM_V3     (LTE_DPD_MAX_SET_ALL_DATA_NUM_V3)
#define LTE_DPD_MAX_SET_PARTIAL_DATA_NUM_V3 (63)

// Define for WCDMA
#define MAX_SUPPORTED_BAND_INDEX_V3         (5)
#define UL1_DPD_MAX_PA_LEVEL_NUM_V3         (8)
#define UL1_DPD_MAX_PGA_NUM_PER_PA_V3       (1)
#define UL1_DPD_MAX_AM_LUT_GAIN_NUM_V3      (UL1_DPD_MAX_PA_LEVEL_NUM_V3 * UL1_DPD_MAX_PGA_NUM_PER_PA_V3)
#define UL1_DPD_MAX_PM_LUT_GAIN_NUM_V3      (UL1_DPD_MAX_AM_LUT_GAIN_NUM_V3)
#define UL1D_DPD_MAX_PA_MODE_NUM_V3         (3)
#define UL1D_DPD_MAX_PA_HYST_NUM_V3         (UL1D_DPD_MAX_PA_MODE_NUM_V3 - 1)
#define UL1_DPD_FDB_NUM_V3                  (CAL_UARFCN_SECTION * UL1_DPD_MAX_PA_LEVEL_NUM_V3)
#define UL1_DPD_MAX_PTAR_TH_NUM_V3          (CAL_UARFCN_SECTION * UL1_DPD_MAX_PA_LEVEL_NUM_V3)
#define UL1_DPD_MAX_IMPLICIT_RSV_NUM_V3     (0)
#define UL1_DPD_MAX_IMPLICIT_NUM_V3         (UL1_DPD_FDB_NUM_V3 + UL1_DPD_MAX_PTAR_TH_NUM_V3 + UL1_DPD_MAX_IMPLICIT_RSV_NUM_V3)

//=================================C2K DPD define==========================================
#define C2K_UARFCN_SECTION                  16
#define MMRF_MAX_C2K_DPD_BAND_NUM_V3        22
#define C2K_DPD_MAX_PA_LEVEL_NUM_V3         8
#define C2K_DPD_MAX_PGA_NUM_PER_PA_V3       (1)
#define C2K_MAX_SUPPORTED_BAND_INDEX_V3     MMRF_MAX_C2K_DPD_BAND_NUM_V3
#define C2K_DPD_MAX_PA_MODE_NUM_V3          3
#define C2K_DPD_MAX_PA_HYST_NUM_V3          (C2K_DPD_MAX_PA_MODE_NUM_V3 - 1)
#define C2K_DPD_MAX_AM_LUT_GAIN_NUM_V3      (C2K_DPD_MAX_PA_LEVEL_NUM_V3 * C2K_DPD_MAX_PGA_NUM_PER_PA_V3)
#define C2K_DPD_MAX_PM_LUT_GAIN_NUM_V3      (C2K_DPD_MAX_AM_LUT_GAIN_NUM_V3)
#define C2K_DPD_FDB_NUM_V3                  (C2K_UARFCN_SECTION * C2K_DPD_MAX_PA_LEVEL_NUM_V3)
#define C2K_DPD_MAX_PTAR_TH_NUM_V3          (C2K_UARFCN_SECTION * C2K_DPD_MAX_PA_LEVEL_NUM_V3)
#define C2K_DPD_MAX_IMPLICIT_RSV_NUM_V3     (0)
#define C2K_DPD_MAX_IMPLICIT_NUM_V3         (C2K_DPD_FDB_NUM_V3 + C2K_DPD_MAX_PTAR_TH_NUM_V3 + C2K_DPD_MAX_IMPLICIT_RSV_NUM_V3)
#define MMRF_DPD_C2K_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V3      (22)

/**
 * \ingroup MultiModeStruct
 * The parameters of multi-mode DPD start command request.
 */
typedef struct
{
    /** Local buffer of this command.
     */
    MMRfTestCmdStartDpdPaAndDpdFacCalReqParam reqParam;

    /** Peer buffer of this command.
     */
    union
    {
        /** LTE DPD start command peer buffer
         */
        MMRfTestCmdLteAptRefChannelOneRoute     reqPeer[MAX_TX_ROUTE_AND_PS_NUM];

        /** WCDMA DPD start command peer buffer
         */
        MMRfTestCmdWcdmaAptRefChannelOneBand    wcdmaReqPeer[MMRF_MAX_WCDMA_DPD_BAND_NUM_V2];
    };
} MMRfTestCmdStartDpdPaAndDpdFacCalReq;

typedef enum
{
    MMRF_TEST_START_LTE_DPDPA_DPD_INVALID            = 0,
    MMRF_TEST_START_LTE_DPDPA_DPD_OK                    = 1,
    MMRF_TEST_START_LTE_DPDPA_DPD_PEER_SIZE_MISMATCH    = 2
} MMRfTestResultStartLteDpdPaAndDpdFacCalStatus;

typedef enum
{
    MMRF_TEST_START_WCDMA_DPD_INVALID                = 0,
    MMRF_TEST_START_WCDMA_DPD_OK                        = 1,
    MMRF_TEST_START_WCDMA_DPD_PEER_SIZE_MISMATCH        = 2,
    MMRF_TEST_START_WCDMA_DPD_EXCEED_TTG_LIMIT_INIT  = 3,
    MMRF_TEST_START_WCDMA_DPD_EXCEED_TTG_LIMIT        = 4,
    MMRF_TEST_START_WCDMA_DPD_NEGATIVE_TR            = 5,
    MMRF_TEST_START_WCDMA_DPD_LARGE_PA_GAIN_DIFF        = 6
} MMRfTestResultStartWcdmaDpdPaAndDpdFacCalStatus;

typedef struct
{
    unsigned short    wcdma_dpd_status; /* MMRfTestResultStartWcdmaDpdPaAndDpdFacCalStatus */
    unsigned short    curr_rf_band;
    unsigned short        curr_subband_idx;
    unsigned short        curr_gain_idx;
    short            pa_gain;
} MMRfTestResultStartWcdmaDpdCnfInfo;

/**
 * \ingroup MultiModeStruct
 * Parameters of the local buffer for multi-mode DPD start command confirm. It's an union, so L1 can only return one RAT data in one start command.
 */
typedef union
{

    /** The local buffer for LTE DPD start command confirm.
     *  Enumeration:\n
     *  0: Invalid\n
     *  1: OK\n
     *  2: Peer buffer size mismatched
     */
    unsigned short                        lte_dpd_status;  /* MMRfTest_StartLteDpdPaAndDpdFacCal_Status */
    MMRfTestResultStartWcdmaDpdCnfInfo    wcdma_dpd_status;
} MMRfTestResultStartMmDpdCnfInfo;

/**
 * \ingroup MultiModeStruct
 * Local buffer for multi-mode DPD start command confirm.
 */
typedef struct
{
    /** Enumeration:\n
     *  1: GSM\n
     *  2: TDSCDMA\n
     *  4: CDMA2000\n
     *  8: WCDMA\n
     *  16: LTE\n
     *  Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short                    rat_idx;

    /**
     * Parameters of the local buffer for multi-mode DPD start command confirm.
     */
    MMRfTestResultStartMmDpdCnfInfo    mm_dpd_cnf;
} MMRfTestResultStartDpdPaAndDpdFacCalCnfParam;

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD start command confirm.
 */
typedef struct
{
    /** Local buffer for this command.
     */
    MMRfTestResultStartDpdPaAndDpdFacCalCnfParam cnfParam;
} MMRfTestResultStartDpdPaAndDpdFacCalCnf;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartDpdPaAndDpdFacCal_V2_r
 */
META_RESULT __stdcall META_MMRf_StartDpdPaAndDpdFacCal_V2(const unsigned int ms_timeout, const MMRfTestCmdStartDpdPaAndDpdFacCalReq *req, MMRfTestResultStartDpdPaAndDpdFacCalCnf *cnf);

/**
 * \details The function for triggering DPD calibration.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is some parameters used in DPD calibration
 * \param [out] cnf is the status of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_StartDpdPaAndDpdFacCal_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartDpdPaAndDpdFacCalReq *req, MMRfTestResultStartDpdPaAndDpdFacCalCnf *cnf);

typedef struct
{
    unsigned char  port_sel;
    unsigned char  rw_type;
    unsigned char  usid;
    unsigned short addr;
    unsigned int   data1;
    unsigned int   data2;
    unsigned int   wait_us;
} MMRfTestCmdMipiCtrlData;

#define MMRF_EN_BSI_CW_NUMBER         64

typedef struct
{
    MMRfTestCmdMipiCtrlData   mipi[MMRF_EN_BSI_CW_NUMBER];
} MMRfTestCmdSetMipiDataReq, MMRfTestCmdGetMipiDataCnf;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetMipiData_r
 */
META_RESULT __stdcall META_MMRf_SetMipiData(const unsigned int ms_timeout, MMRfTestCmdSetMipiDataReq *req);

/**
 * \details The function for writing mipi data to DUT.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is some parameters used in mipi data.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_SetMipiData_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdSetMipiDataReq *req);

typedef struct
{
    unsigned char  port_sel;
    unsigned char  rw_type;
    unsigned char  usid;
    unsigned short addr;
} MMRfTestCmdGetMipiCtrlParam;

typedef struct
{
    MMRfTestCmdGetMipiCtrlParam mipi[MMRF_EN_BSI_CW_NUMBER];
} MMRfTestCmdGetMipiDataReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetMipiData_r
 */
META_RESULT __stdcall META_MMRf_GetMipiData(const unsigned int ms_timeout, MMRfTestCmdGetMipiDataReq *req, MMRfTestCmdGetMipiDataCnf *cnf);

/**
 * \details The function for reading mipi data from DUT.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is some parameters used in mipi data.
 * \param [out] cnf is the result of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_GetMipiData_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdGetMipiDataReq *req, MMRfTestCmdGetMipiDataCnf *cnf);
typedef struct
{
    unsigned int    total_chksum_cal_lsb;
    unsigned int    total_chksum_cal_msb;
    unsigned int    total_chksum_cal_curr_lsb;
    unsigned int    total_chksum_cal_curr_msb;
} MMRfTestResulVerifyCheckSum;

META_RESULT __stdcall META_MMRf_VerifyCheckSum(const unsigned int ms_timeout, MMRfTestResulVerifyCheckSum *cnf);

/**
 * \details The function is to verify checksum result.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is some parameters used in queried data.
 * \param [out] cnf is the result of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_VerifyCheckSum_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestResulVerifyCheckSum *cnf);
//-----------------------------------------------------//
//  DPD Factory Calibration Tool Interface             //
//-----------------------------------------------------//
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
} MMRfTestCmdCim3FacStartReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartCim3FacCal_r
 */
META_RESULT __stdcall META_MMRf_StartCim3FacCal(const unsigned int ms_timeout, const MMRfTestCmdCim3FacStartReq *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartCim3FacCal_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdCim3FacStartReq *req);
#define MAX_CIM3_PA_GAIN_NUM               MAX_DPD_PA_GAIN_NUM
#define MAX_CIM3_LUT_GAIN_NUM              60 /* 40 PA*PGA gain combination */
#define MAX_CIM3_LUT_CHANNEL_NUM            2 /* 2 TX channel type (PRACH and PUxCH) */
typedef enum
{
    MMRF_TEST_CIM3_ALGO_PARAM = 0,
    MMRF_TEST_CIM3_LUT = 1
} MMRfTestCIM3FacCmdType;

typedef struct
{
    short  a1; /* bit  0~15, actual: S1.10 */
    short  a2; /* bit 16~31, actual: S1.10 */
} MMRfTestCim3Lut;
typedef struct
{
    MMRfTestCim3Lut    lut[MAX_CIM3_LUT_GAIN_NUM][MAX_CIM3_LUT_CHANNEL_NUM];
} MMRfTestCim3LutSubBand;
typedef struct
{
    MMRfTestCim3LutSubBand    cim3_lut_subband[MAX_FHC_TX_FREQ_NUM_EX];
} MMRfTestCim3LutPerBand;
typedef struct
{
    unsigned short  lte_cim3_meas_ofst_reg[MAX_LTE_CBW_NUM];
} MMRfTestCIM3FacAlgoParam;
typedef struct
{
    unsigned short              cim3_subband_freq[MAX_FHC_TX_FREQ_NUM_EX];
    MMRfTestCIM3FacAlgoParam    cim3_algo_param;
} MMRfTestCim3FacParamSet;
typedef union
{
    MMRfTestCim3FacParamSet    cim3_fac_set;
    MMRfTestCim3LutPerBand     cim3_lut_per_band;
} MMRfTestCim3FacIO;
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
    unsigned short    lut_param_type;    /* 0:MMRF_TEST_CIM3_ALGO_PARAM  1:MMRF_TEST_CIM3_LUT  */
    unsigned short    signal_path;
} MMRfTestCim3GetFacParamReq;
typedef struct
{
    unsigned short       rat_idx;
    unsigned short       rf_band_idx;
    unsigned short       lut_param_type;
    unsigned short       signal_path;
    MMRfTestCim3FacIO    param;
} MMRfTestCim3GetFacParamCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetCim3FacCalParam_r
 */
META_RESULT __stdcall META_MMRf_GetCim3FacCalParam(const unsigned int ms_timeout, const MMRfTestCim3GetFacParamReq *req, MMRfTestCim3GetFacParamCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetCim3FacCalParam_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCim3GetFacParamReq *req, MMRfTestCim3GetFacParamCnf *cnf);
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    rf_band_idx;
    unsigned short    lut_param_type;
    unsigned short    signal_path;
    MMRfTestCim3FacIO param;
} MMRfTestCim3SetFacParamReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetCim3FacCalParam_r
 */
META_RESULT __stdcall META_MMRf_SetCim3FacCalParam(const unsigned int ms_timeout, const MMRfTestCim3SetFacParamReq *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetCim3FacCalParam_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCim3SetFacParamReq *req);
typedef struct
{
    unsigned short  rat_idx;    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short  cim3_switch;
} MMRfTestCim3FacEnDisReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_Cim3Enable_r
 */
META_RESULT __stdcall META_MMRf_Cim3Enable(const unsigned int ms_timeout, const MMRfTestCim3FacEnDisReq *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_Cim3Enable_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCim3FacEnDisReq *req);

/* MMRF Self K */
#define MMRF_MAX_RF_SELF_K_LID_COUNT          (64)
#define MMRF_MAX_RF_SELF_K_DBG_INFO_COUNT     (128)


typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  do_self_k;      // 0: get total LID num, bypass cal; 1: get total LID num and do cal
} MMRfTestCmdStartRfSelfKReq;


typedef struct
{
    unsigned short  rat_idx;       // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_total_num;
    unsigned short  is_error_occur;
} MMRfTestResultStartRfSelfKCnf;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartSelfCal_r
 */
META_RESULT __stdcall META_MMRf_StartSelfCal(const unsigned int ms_timeout, const MMRfTestCmdStartRfSelfKReq *req, MMRfTestResultStartRfSelfKCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartSelfCal_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartRfSelfKReq *req, MMRfTestResultStartRfSelfKCnf *cnf);
typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_index;
} MMRfTestCmdGetRfSelfKReq;

typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_index;
    unsigned short  lid_size;
    unsigned char   cal_data[16 * 1024]; // Max size: 16K
} MMRfTestCmdGetRfSelfKCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetSelfCalData_r
 */
META_RESULT __stdcall META_MMRf_GetSelfCalData(const unsigned int ms_timeout, const MMRfTestCmdGetRfSelfKReq *req, MMRfTestCmdGetRfSelfKCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetSelfCalData_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetRfSelfKReq *req, MMRfTestCmdGetRfSelfKCnf *cnf);

typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_index;
    unsigned short  lid_size;
    unsigned char   cal_data[16 * 1024]; // Max size: 16K
} MMRfTestCmdSetRfSelfKReq;

typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_index;
} MMRfTestResultSetRfSelfKCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetSelfCalData_r
 */
META_RESULT __stdcall META_MMRf_SetSelfCalData(const unsigned int ms_timeout, const MMRfTestCmdSetRfSelfKReq *req, MMRfTestResultSetRfSelfKCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetSelfCalData_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetRfSelfKReq *req, MMRfTestResultSetRfSelfKCnf *cnf);

typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_index;
} MMRfTestCmdGetRfSelfKDataLenReq;

typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_index;
    unsigned short  lid_size;
} MMRfTestCmdGetRfSelfKDataLenCnf;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetSelfCalDataLen_r
 */
META_RESULT __stdcall META_MMRf_GetSelfCalDataLen(const unsigned int ms_timeout, const MMRfTestCmdGetRfSelfKDataLenReq *req, MMRfTestCmdGetRfSelfKDataLenCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetSelfCalDataLen_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetRfSelfKDataLenReq *req, MMRfTestCmdGetRfSelfKDataLenCnf *cnf);

typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
} MMRfTestCmdGetRfSelfKStrReq;


typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_total_num;
    char    key[64/*LID index*/][64/*string length*/];
} MMRfTestCmdGetRfSelfKStrCnf;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetSelfCalDataString_r
 */
META_RESULT __stdcall META_MMRf_GetSelfCalDataString(const unsigned int ms_timeout, const MMRfTestCmdGetRfSelfKStrReq *req, MMRfTestCmdGetRfSelfKStrCnf *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetSelfCalDataString_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetRfSelfKStrReq *req, MMRfTestCmdGetRfSelfKStrCnf *cnf);

typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
} MMRfTestCmdGetRfSelfKDbgInfo;

typedef struct
{
    unsigned short  rat_idx;        // bitmap: (0|0|Lf|Lt|W|C|T|G)
    unsigned short  lid_entry_num;
    char    dbg_info[128/*Entry index*/][64/*string length*/];
} MMRfTestResultGetRfSelfKDbgInfo;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetSelfCalDebugInfo_r
 */
META_RESULT __stdcall META_MMRf_GetSelfCalDebugInfo(const unsigned int ms_timeout, const MMRfTestCmdGetRfSelfKDbgInfo *req, MMRfTestResultGetRfSelfKDbgInfo *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetSelfCalDebugInfo_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetRfSelfKDbgInfo *req, MMRfTestResultGetRfSelfKDbgInfo *cnf);

#define MMRFC_RSLT_DUMP_TONE_SUPPORT            28
#define MMRFC_RSLT_DUMP_GAIN_SUPPORT            8
#define MMRFC_RSLT_DUMP_CABAND_SUPPORT          5
// Dump Config Margin Check
#define MMRFC_RSLT_DUMP_CFG_MARGIN_NUM          10
#define MMRFC_RSLT_DUMP_DUMP_CFG_NUM            2
#define MMRFC_RSLT_DUMP_RESERVE_NUM             (MMRFC_RSLT_DUMP_CFG_MARGIN_NUM - MMRFC_RSLT_DUMP_DUMP_CFG_NUM)
// Dump Postdata Margin Check
#define MMRFC_RSLT_DUMP_POSTDATA_MARGIN_NUM     5000
#define MMRFC_RSLT_DUMP_POSTDATA_FS_RATE_NUM    1
#define MMRFC_RSLT_DUMP_RESERVE_POSTDATA_NUM    (MMRFC_RSLT_DUMP_POSTDATA_MARGIN_NUM-MMRFC_RSLT_DUMP_POSTDATA_FS_RATE_NUM)



typedef struct
{
    int opt_code;     // IRR/Gain/Phase/GA...etc
    int opt_code2;   // Reserve
    int rat_idx;        // MMRfTestCmd_RatIndicator
    int ca_band[MMRFC_RSLT_DUMP_CABAND_SUPPORT];
    int meas_band_index;
    int test_idx;  // 0:1st_run, 1:rerun, 2:rerun_w_nvram_result
    int test_item;       // 0:MMPOC_RXIRR_IQ_CAL, 1:MMPOC_RXIRR_IQ_CAL(RXIQ), 2:MMPOC_DETIQDC_DNL_CAL, 3:MMPOC_TXIQ_CAL, 4:MMPOC_TXGA_CAL
    int mode_idx;       // RX(0:Primary, 1:Diversity), TX(0:Normal, 1:DPD)
    int cbw_idx;          // 0x0:BW1p4, 0x1:BW3, 0x2:BW5, 0x3:BW10, 0x4:BW15, 0x5:BW20, 0x6:BW30, 0x7:BW35, 0x8:BW40, 0x9:BW50, 0xA:BW60, 0x10GSM_SC, 0x20:WCDMA_SC, 0x21:WCDMA_DC, 0x22:WCDMA_3C, 0x30:TDS_SC, 0x31TDS_DC,
    int dump_cfg[MMRFC_RSLT_DUMP_DUMP_CFG_NUM]; // MMPOC_RXIRR_IQ_CAL: gain, MMPOC_TXIQ_CAL: subband ; MMPOC_RXIRR_IQ_CAL: tone, MMPOC_TXIQ_CAL: tx_route
    int reserve[MMRFC_RSLT_DUMP_RESERVE_NUM];
} MMRfTestCmdStartRFSelfTestAnalyzer;

typedef struct
{
    int  opt_code;
    int  opt_code2;
    int  n_tone;
    int  n_gain;     // Dimension depend on RF (8 Slice)
    int  tone_freq[MMRFC_RSLT_DUMP_TONE_SUPPORT];
    int  gain_est_pos[MMRFC_RSLT_DUMP_GAIN_SUPPORT][MMRFC_RSLT_DUMP_TONE_SUPPORT];
    int  gain_est_neg[MMRFC_RSLT_DUMP_GAIN_SUPPORT][MMRFC_RSLT_DUMP_TONE_SUPPORT];
    int  phase_est_pos[MMRFC_RSLT_DUMP_GAIN_SUPPORT][MMRFC_RSLT_DUMP_TONE_SUPPORT];
    int  phase_est_neg[MMRFC_RSLT_DUMP_GAIN_SUPPORT][MMRFC_RSLT_DUMP_TONE_SUPPORT];
    int  mean_tone_pos_re[MMRFC_RSLT_DUMP_GAIN_SUPPORT][MMRFC_RSLT_DUMP_TONE_SUPPORT];
    int  mean_tone_pos_im[MMRFC_RSLT_DUMP_GAIN_SUPPORT][MMRFC_RSLT_DUMP_TONE_SUPPORT];
    int  mean_tone_neg_re[MMRFC_RSLT_DUMP_GAIN_SUPPORT][MMRFC_RSLT_DUMP_TONE_SUPPORT];
    int  mean_tone_neg_im[MMRFC_RSLT_DUMP_GAIN_SUPPORT][MMRFC_RSLT_DUMP_TONE_SUPPORT];
    short  data_dump_i[8192];
    short  data_dump_q[8192];
    /******* Below region share memory size of kal_int32*5400 *******/
    int  fs_rate;  // Change MMRFC_RSLT_DUMP_POSTDATA_FS_RATE_NUM when sizeof(fs_rate) modified
    int  reserve[MMRFC_RSLT_DUMP_RESERVE_POSTDATA_NUM];    // To avoid violate META command buffer limitation, please use these reserve memory size to create new test condition
    /******* Above region share memory size of kal_int32*5400 *******/
    int  status;    // 0:not start, 1:pass, 2:wrong rat, 3:wrong cal item
} MMRfAnalyzerMeasureResult;

typedef struct
{
    MMRfAnalyzerMeasureResult post_result;
} MMRfTestResultStartRFSelfTestAnalyzerRpt;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartSelfTestAnalyzer_r
 */
META_RESULT __stdcall META_MMRf_StartSelfTestAnalyzer(const unsigned int ms_timeout, const MMRfTestCmdStartRFSelfTestAnalyzer *req, MMRfTestResultStartRFSelfTestAnalyzerRpt *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartSelfTestAnalyzer_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartRFSelfTestAnalyzer *req, MMRfTestResultStartRFSelfTestAnalyzerRpt *cnf);

typedef struct
{
    unsigned short  dpdAmValueCheckMax;
    unsigned short  dpdAmValueCheckMin;
    short  dpdPmValueCheckMax;
    short  dpdPmValueCheckMin;
} MMRfDpdValueRangeCheck;

typedef struct
{
    short  cim3ValueCheckMax;
    short  cim3ValueCheckMin;
} MMRfCIM3ValueRangeCheck;

typedef struct
{
    unsigned short  paIdx;
    unsigned short  pgaIdx;
} MMRfEachLutIdxMapInfo;

typedef struct
{
    unsigned short  band;
    unsigned short  supportSubBandNum;
} MMRfSubBandInfo;

typedef struct
{
    unsigned short  supportGainNum;
    unsigned short  supportpaSettingNum;
    unsigned short  pgaMaxNumForEachPA[MAX_DPD_PA_GAIN_NUM];
    MMRfSubBandInfo         subBandInfo[MMRF_MAX_BAND_NUM];
    MMRfDpdValueRangeCheck  valueRangeCheck;
    MMRfEachLutIdxMapInfo   eachLutIdxInfo[MAX_DPD_AM_LUT_GAIN_NUM] ;
} MMRfDpdLutConfig;

typedef struct
{
    unsigned short  supportGainNum;
    unsigned short  supportpaSettingNum;
    unsigned short  pgaMaxNumForEachPA[MAX_CIM3_PA_GAIN_NUM];
    MMRfSubBandInfo          subBandInfo[MMRF_MAX_BAND_NUM];
    MMRfCIM3ValueRangeCheck  valueRangeCheck;
    MMRfEachLutIdxMapInfo    eachLutIdxInfo[MAX_CIM3_LUT_GAIN_NUM];
} MMRfCim3LutConfig;

typedef union
{
    MMRfDpdLutConfig   dpdLutConfig;
    MMRfCim3LutConfig  cim3LutConfig;
} MMRfDpdCim3LutConfig;

typedef struct
{
    unsigned short  rat_idx;
    unsigned short  lut_type;  ///< 0 for DDP, 1 for Cim3
} MMRfTestCmdGetLUTConfig;

typedef struct
{
    unsigned short  rat_idx;
    unsigned short  lut_type;
    MMRfDpdCim3LutConfig  param;
} MMRfTestResultGetLUTConfig;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdCim3LUTConfig_r
 */
META_RESULT __stdcall META_MMRf_GetDpdCim3LUTConfig(const unsigned int ms_timeout, const MMRfTestCmdGetLUTConfig *req, MMRfTestResultGetLUTConfig *cnf);

/**
 * \ingroup MultiMode
 * \details Get DPD CIM3 LUT configuration for MMRF tool GUI usage
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req Get DPD CIM3 LUT configuration parameter
 * \param cnf Result for DPD CIM3 LUT configuration
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_GetDpdCim3LUTConfig_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetLUTConfig *req, MMRfTestResultGetLUTConfig *cnf);
#define MAX_MMRF_ET_NUM_BAND                  31

/**
 * \ingroup MultiModeStruct
 * the maximum allowable number of ET mode TX sub-band division
 */
#define MAX_MMRF_ET_NUM_SUBBAND                8
#define MAX_MMRF_ET_NUM_RB_IDX                16
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number of ET mode rb case division
 */
#define MAX_MMRF_ET_NUM_RB_IDX_V2             36
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number of ET look up table entry
 */
#define MAX_MMRF_ET_LUT_PWR_NUM               32
#define MAX_MMRF_ET_NUM_CBW                    6
#define MAX_MMRF_ET_NUM_TEMP                   8
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number of routes calibration results in one command
 */
#define MMRF_MAX_LTE_ET_SET_DATA_NUM          13
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number of routes calibration results in one command
 */
#define MMRF_MAX_LTE_ET_GET_DATA_NUM       MMRF_MAX_LTE_ET_SET_DATA_NUM
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number of ET mode backoff rb case
 */
#define ET_NUM_BACKOFF                         2
#define ET_NUM_POUTGAINOFF                     4
#define ERF_FILTER_MAX_SUPPORT_BAND_NUM        5
#define ERF_HRM_MAX_SUPPORT_BAND_NUM           5
#define MAX_FHC_TX_TYPE1_ROUTE_NUM_V2_FOR_ET 256
#define ERF_MAX_BAND_NUM_V2_FOR_ET            35
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number Tx routes
 */
#define MMRF_MAX_ET_NUM_ROUTE              (MAX_FHC_TX_TYPE1_ROUTE_NUM_V2_FOR_ET + ERF_MAX_BAND_NUM_V2_FOR_ET + ERF_FILTER_MAX_SUPPORT_BAND_NUM + ERF_HRM_MAX_SUPPORT_BAND_NUM)
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number of et lab k results in tool one command
 */
#define MMRF_MAX_ET_START_ROUTE_NUM_V2        49
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number of ET mode Tx channel bandwidth
 */
#define MAX_MMRF_ET_NUM_CBW_V2                 9
/**
 * \ingroup MultiModeStruct
 * the maximum allowable number Tx routes if Tx support Alternative CCA route
 */
#define MMRF_MAX_ET_NUM_ROUTE_EX             522

/**
 * \ingroup LTEStruct
 * This enum is used to separate different ET generations
 */
typedef enum
{
    ERF_TEST_LTE_ET_V1 = 0,
    ERF_TEST_LTE_ET_V2 = 1,
    ERF_TEST_LTE_ET_V3 = 2,
    ERF_TEST_LTE_ET_V5 = 3,
    ERF_TEST_LTE_ET_V7 = 4,
    ERF_TEST_LTE_ET_V8 = 5,
    ERF_TEST_LTE_ET_CAL_LOG_95 = 0x20000003,
} ERfTestLteEtGeneration;

/**
 * \ingroup MultiModeStruct
 * This structure is used to separate different rat ET calibrtion
 */
typedef struct
{
    unsigned short rat_idx; /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
} MMRfTestCmdEtCalStartDim;
/**
 * \ingroup MultiModeStruct
 * This structure is used for setting ET lab calibration results to factory calibration
 */
typedef struct
{
    /** ET LUT0 Gain compression results for each band and subband
     */
    unsigned short GainComp_dB_0[MAX_MMRF_ET_NUM_BAND][MAX_MMRF_ET_NUM_SUBBAND];
    /** ET LUT1 Gain compression results from lab tuing
    */
    short GainComp_dB_1[MAX_MMRF_ET_NUM_BAND][MAX_MMRF_ET_NUM_SUBBAND];
    /** Difference between ET mode PA gain and APT mode PA gain
    */
    short pa_gain_adjustment[MAX_MMRF_ET_NUM_BAND];
    /** ET path delay results from lab tuning
    */
    short GrpDelayoffset_0[MAX_MMRF_ET_NUM_BAND][MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_RB_IDX];
    short GrpDelayoffset_1[MAX_MMRF_ET_NUM_BAND][MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_RB_IDX];
    unsigned short ETKStep2VpaTarget[MAX_MMRF_ET_NUM_BAND][MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short ETKStep2Gain[MAX_MMRF_ET_NUM_BAND][MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short ETKStep2DC[MAX_MMRF_ET_NUM_BAND][MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short ETKFlag;
} MMRfTestCmdEtCalStartParam;
typedef struct
{
    MMRfTestCmdEtCalStartDim   et_cal_start_dim;
    MMRfTestCmdEtCalStartParam et_cal_start_param;
} MMRfTestCmdStartEtCalReq;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtCal_r
 */
META_RESULT __stdcall META_MMRf_StartEtCal(const unsigned int ms_timeout, const MMRfTestCmdStartEtCalReq *req);
/**
 * \ingroup MultiMode
 * \details Start ET calibration
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req ET cal parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_StartEtCal_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartEtCalReq *req);
typedef struct
{
    unsigned short rat_idx;
    unsigned short rf_band_idx;
    unsigned short signal_path;
} MMRfTestCmdEtCalSetGetDim;
typedef struct
{
    MMRfTestCmdEtCalSetGetDim et_cal_set_get_dim;
} MMRfTestCmdGetEtCalSetting;
typedef struct
{
    unsigned short VinVpaLut[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM];
    short          VinPmLut[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM];
    unsigned short VinAmLut[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM];
    short          PathDelay[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_CBW];
    short          Pout_max[MAX_MMRF_ET_NUM_SUBBAND];
    short          Pout_gain_offset[MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short GainComp_dB [MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short GainComp_dB_delta[MAX_MMRF_ET_NUM_SUBBAND];
    short          PathDelayOffsetByTemp[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_CBW][MAX_MMRF_ET_NUM_TEMP];
    short          GrpDlyOfstBySubband[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_RB_IDX];
    short          PaGainAdjustStep1;
    short          PaGainFineTuneStep1[MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short TwoLUTPwrThreshold[MAX_MMRF_ET_NUM_SUBBAND];
    unsigned int   EtCalDoneFlag;
} MMRfTestCmdEtCalResult_0;
typedef struct
{
    unsigned short VinVpaLut[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM];
    short          VinPmLut[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM];
    unsigned short VinAmLut[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM];
    short          PathDelay[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_CBW];
    short          Pout_max[MAX_MMRF_ET_NUM_SUBBAND];
    short          Pout_gain_offset[MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short GainComp_dB[MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short GainComp_dB_delta[MAX_MMRF_ET_NUM_SUBBAND];
    short          GrpDlyOfstBySubband[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_RB_IDX];
} MMRfTestCmdEtCalResult_1;
typedef struct
{
    MMRfTestCmdEtCalResult_0 et_cal_fac_param_0;
    MMRfTestCmdEtCalResult_1 et_cal_fac_param_1;
} MMRfTestResultGetEtCalSetting;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtCalSetting_r
 */
META_RESULT __stdcall META_MMRf_GetEtCalSetting(const unsigned int ms_timeout, const MMRfTestCmdGetEtCalSetting *req, MMRfTestResultGetEtCalSetting *cnf);
/**
 * \ingroup MultiMode
 * \details Get ET calibration result
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req get ET cal setting parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_GetEtCalSetting_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetEtCalSetting *req, MMRfTestResultGetEtCalSetting *cnf);
typedef struct
{
    MMRfTestCmdEtCalSetGetDim     et_cal_set_get_dim;
    MMRfTestResultGetEtCalSetting et_cal_fac_param;
} MMRfTestCmdSetEtCalSetting;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetEtCalSetting_r
 */
META_RESULT __stdcall META_MMRf_SetEtCalSetting(const unsigned int ms_timeout, const MMRfTestCmdSetEtCalSetting *req);
/**
 * \ingroup MultiMode
 * \details Get ET calibration result
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req get ET cal setting parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_SetEtCalSetting_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetEtCalSetting *req);
typedef struct
{
    unsigned short rat_idx;
} MMRfTestCmdEtPathDelayCheckResult;
typedef struct
{
    unsigned int   EtCalDoneFlag[MAX_MMRF_ET_NUM_BAND];                        /*to check if FHC/ETK done already*/
    unsigned short Band[MAX_MMRF_ET_NUM_BAND];                                 /*band indicator*/
    unsigned short SubbandFreq[MAX_MMRF_ET_NUM_BAND][MAX_MMRF_ET_NUM_SUBBAND]; /*subband frequency*/
} MMRfTestResultEtPathDelayCheckResult;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtPathDelayCheckResult_r
 */
META_RESULT __stdcall META_MMRf_GetEtPathDelayCheckResult(const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayCheckResult *req, MMRfTestResultEtPathDelayCheckResult *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetEtPathDelayCheckResult_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayCheckResult *req, MMRfTestResultEtPathDelayCheckResult *cnf);
typedef struct
{
    unsigned short rat_idx;
    unsigned short Band;
    unsigned short SubbandFreq;
    unsigned short RbIdx;
    short          Offset;
    unsigned short signal_path;
} MMRfTestCmdEtPathDelayStartSetting;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtPathDelaySearch_r
 */
META_RESULT __stdcall META_MMRf_StartEtPathDelaySearch(const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayStartSetting *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartEtPathDelaySearch_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayStartSetting *req);
typedef enum
{
    MMRF_TEST_ET_NORMAL_TX_MODE = 0,
    MMRF_TEST_ET_FORCE_APT_MDOE = 1,
    MMRF_TEST_ET_FORCE_ET_MDOE = 2
} MMRfTestETMode;

typedef struct
{
    short la_gain;
    short la_dac;
    short lfp_dac;
    short hfp_dac;
} MMRfForceEtSetting;

typedef union
{
    MMRfForceEtSetting force_et_setting;
} MMRfEtSetting;
typedef struct
{
    unsigned short rat_idx;
    unsigned short et_mode;
    MMRfEtSetting et_setting;
} MMRfTestCmdEtModeSetting;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_EtModeSetting_r
 */
META_RESULT __stdcall META_MMRf_EtModeSetting(const unsigned int ms_timeout, const MMRfTestCmdEtModeSetting *req);
/**
 * \ingroup MultiMode
 * \details ET mode setting before staring TX
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req ET mode setting configuration
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_EtModeSetting_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdEtModeSetting *req);

/**
 * \ingroup MultiModeStruct
 * This structure is used for separating different rat and kinds of ET calibration
 */
typedef struct
{
    /** Enumeration:\n
     * 1: GSM\n
     * 2: TDSCDMA\n
     * 4: CDMA2000\n
     * 8: WCDMA\n
     * 16: LTE
     */
    unsigned short  rat_idx;               /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    /** How many routes in one command
    */
    unsigned short  route_num;         /* The number of route in this start command */
    /** Set different kinf of ET calibration
    *  - 0 and 1 are factory k , 2 is ET RF gain index lab k, 3 is GC and delay search lab k
    */
    unsigned short  cmd_set_done;   /* last start command indicator. 0:No, 1:Yes 2:RF gain idx labk 3:GC delay search labk */
} MMRfTestCmdEtCalStartDimV2;

/**
 * \ingroup MultiModeStruct
 * This structure is used for setting ET lab calibration results to factory calibration by route
 */
typedef struct
{
    /* 92 ET increase */
    /** LTE band number of this route
    */
    unsigned short    rf_band;
    /** Acutal TX route index
    */
    unsigned short    route_idx;
    /** TX path selection (enumeration):\n
    *  0: normal-path + non-CCA setting\n
    *  1: filtered-path + non-CCA setting\n
    *  2: bypass-path + CCA setting\n
    *  3: filtered-path + CCA setting
    */
    unsigned short    path_select;
    /*92 ET PA Gain k increase*/
    /** Reserved for ET mode pa supply voltage, not used here
    */
    unsigned short    pa_supply_voltage_et;
    /** ET LUT0 Gain compression results for each subband
    */
    unsigned short    GainComp_dB_0[MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for ET LUT1 Gain compression results for each subband
    */
    unsigned short    GainComp_dB_1[MAX_MMRF_ET_NUM_SUBBAND];
    /** RF gain index results from RF gain index labk
    */
    short             pa_gain_adjustment[MAX_MMRF_ET_NUM_SUBBAND];
    /** LUT0 ET path delay results from lab tuning
     */
    short             GrpDelayoffset_0[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_RB_IDX_V2];
    /** Reserved for LUT1 ET path delay results from lab tuning, not used here
     */
    short             GrpDelayoffset_1[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_RB_IDX_V2];
    /** Reserved for old method ET factory k step2
     */
    unsigned short    ETKStep2VpaTarget[MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for old method ET factory k step2
     */
    unsigned short    ETKStep2Gain[MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for old method ET factory k step2
     */
    unsigned short    ETKStep2DC[MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for old method ET factory k step2
     */
    unsigned short    ETKFlag;
} MMRfTestCmdEtCalStartParamV2;

/**
 * \ingroup MultiModeStruct
 * This structure is used for setting ET factory K needed information by route
 */
typedef struct
{
    /** Basic information of this command
    */
    MMRfTestCmdEtCalStartDimV2   et_cal_start_dim_v2;
    /** ET lab k results of these routes
    */
    MMRfTestCmdEtCalStartParamV2 et_cal_start_param_v2[MMRF_MAX_ET_START_ROUTE_NUM_V2];
} MMRfTestCmdStartEtCalReqV2;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtCal_V2_r
 */
META_RESULT __stdcall META_MMRf_StartEtCal_V2(const unsigned int ms_timeout, const MMRfTestCmdStartEtCalReqV2 *req);
/**
 * \ingroup MultiMode
 * \details Start ET calibration for 92 modem version
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req ET cal parameters
 * \param cnf ET cal confirm message
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_StartEtCal_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartEtCalReqV2 *req);

/*******************************************************************************
 * MMRF ETK V3 Definitions
 ******************************************************************************/
#define ERF_MAX_ET_NUM_SUBBAND_V3               (8)
#define ERF_MAX_ET_NUM_RB_IDX_V3                (36)
#define ERF_MAX_ET_LUT_PWR_NUM_V3               (16)
#define ERF_MAX_ET_NUM_CBW_V3                   (9)
#define ERF_MAX_ET_STEP2_DEFINE_CBW_V3          (2)
#define ERF_MAX_ET_STEP2_DEFINE_NUM_DELAY_V3    (3)
#define ERF_MAX_ET_START_FAC_CAL_ROUTE_NUM_V3   (93)
#define ERF_MAX_LTE_ET_SET_DATA_NUM_V3          (40)
#define ERF_MAX_LTE_ET_GET_DATA_NUM_V3          (ERF_MAX_LTE_ET_SET_DATA_NUM_V3)
#define LTE_MAX_TX_COMP_ROUTE_NUM               (50)
#define LTE_FILTER_MAX_SUPPORT_BAND_NUM         (5)
#define LTE_TARGET_MAX_SUPPORT_BAND_NUM         (25)
#define ERF_MAX_ET_NUM_ROUTE_V3                 (LTE_MAX_TX_COMP_ROUTE_NUM + LTE_FILTER_MAX_SUPPORT_BAND_NUM + LTE_TARGET_MAX_SUPPORT_BAND_NUM + LTE_FILTER_MAX_SUPPORT_BAND_NUM)

/*******************************************************************************
 * MMRF_TEST_CMD_START_ET_FAC_CAL_V3
 ******************************************************************************/
// REQ
typedef struct
{
    unsigned short  route_num;    /* The number of route in this start command */
    unsigned short  cal_band[LTE_TARGET_MAX_SUPPORT_BAND_NUM];   /*Use cfg to decide ET calibration band*/
    unsigned short  cmd_set_done;  /* last start command indicator. 0:No, 1:Yes, 2:PA_gain K 3:GC_delay search Lab K*/
} ERfTestCmdStartEtFacCalInfoV3;

typedef struct
{
    unsigned short      rat_idx; /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    union
    {
        ERfTestCmdStartEtFacCalInfoV3   lteStartKInfo;
    };
} MMRfTestCmdStartEtFacCalReqParamV3;

typedef struct
{
    /*92ET increase*/
    unsigned short      band;
    unsigned short      comp_route;
    unsigned short      path_select;    /* 0:bypass 1:filter 2:CCA 3: filter CCA */

    /*93ET remove LUT1*/
    short               GainComp_dB_0[ERF_MAX_ET_NUM_SUBBAND_V3];
    short               Tx_gain_idx[ERF_MAX_ET_NUM_SUBBAND_V3]; /*93 re-named*/
    short               GrpDelayoffset_0[ERF_MAX_ET_NUM_SUBBAND_V3][ERF_MAX_ET_NUM_RB_IDX_V3];
    short               cca_poutgain[ERF_MAX_ET_NUM_SUBBAND_V3];
    short               ETK_algorithm;  /*1 for normal, 2 for smooth LUT*/

    /*93ET increase for ETK step2 */
    unsigned short      duration_of_gainK;
    unsigned short      Ite_num;
    unsigned short      duration_dlyK;
    short               step2_define_cal_dly[ERF_MAX_ET_STEP2_DEFINE_CBW_V3][ERF_MAX_ET_STEP2_DEFINE_NUM_DELAY_V3];
    unsigned short      step2_define_cal_cbw[ERF_MAX_ET_NUM_SUBBAND_V3];
} ERfTestCmdStartEtFacCalReqPeerOneRouteV3;

typedef struct
{
    MMRfTestCmdStartEtFacCalReqParamV3   reqParam;
    union
    {
        ERfTestCmdStartEtFacCalReqPeerOneRouteV3   lteReqPeer[ERF_MAX_ET_START_FAC_CAL_ROUTE_NUM_V3];
    };
} MMRfTestCmdStartEtFacCalReqV3;


// CNF
typedef enum
{
    ERF_TEST_ET_CAL_START_OUT_RANGE  = 0,
    ERF_TEST_ET_CAL_LUT_FLAT_FAIL    = 1,
    ERF_TEST_ET_CAL_GC_ABNORMAL_FAIL = 2,
    ERF_TEST_ET_CAL_START_SUCCESS    = 3
} ERfTestResultStartEtFacCalStatusV3;

typedef struct
{
    ERfTestResultStartEtFacCalStatusV3  status;
    unsigned short                      band;
    unsigned short                      route;
    unsigned short                      subband;
} ERfTestResultStartEtCnfInfoV3;

typedef struct
{
    unsigned short                      et_rat_idx;
    union
    {
        ERfTestResultStartEtCnfInfoV3   lteStartKStatus;
    };
} MMRfTestResultStartEtFacCalCnfParamV3;

typedef struct
{
    MMRfTestResultStartEtFacCalCnfParamV3 cnfParam;
} MMRfTestResultStartEtFacCalCnfV3;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtCal_V3_r
 */
META_RESULT __stdcall META_MMRf_StartEtCal_V3(const unsigned int ms_timeout, const MMRfTestCmdStartEtFacCalReqV3 *req, MMRfTestResultStartEtFacCalCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartEtCal_V3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartEtFacCalReqV3 *req, MMRfTestResultStartEtFacCalCnfV3 *cnf);

/*******************************************************************************
 * MMRF_TEST_CMD_GET_ET_CAL_RESULT_V3
 ******************************************************************************/
// REQ
typedef struct
{
    unsigned short  route_idx;
    unsigned short    path_select;
} ERfTestCmdEtRouteInfoV3;

typedef struct
{
    unsigned short          route_num;     /* how many route info L1 need to report*/
    ERfTestCmdEtRouteInfoV3 route_info[ERF_MAX_LTE_ET_GET_DATA_NUM_V3];
} ERfTestCmdGetEtFacCalResultInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                   rat_idx;
    union
    {
        ERfTestCmdGetEtFacCalResultInfoV3 lteGetResultInfo;
    };

} MMRfTestCmdGetEtFacCalResultReqParamV3;

typedef struct
{
    MMRfTestCmdGetEtFacCalResultReqParamV3 reqParam;
} MMRfTestCmdGetEtFacCalResultReqV3;


// CNF
typedef enum
{
    ERF_TEST_GET_ET_INVALID  = 0,
    ERF_TEST_GET_ET_OK       = 1
} ERfTestResultGetEtFacCalResultStatusV3;

typedef struct
{
    ERfTestResultGetEtFacCalResultStatusV3  get_status;
    unsigned short  route_num;
} ERfTestResultGetEtFacCalResultCnfInfoV3;

typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    unsigned short                          rat_idx;
    union
    {
        ERfTestResultGetEtFacCalResultCnfInfoV3   lteGetCalResultInfo;
    };
} MMRfTestResultGetEtFacCalResultCnfParamV3;

typedef struct
{
    unsigned short  band;
    unsigned short  comp_route;
    unsigned short  path_select;  /* 0:bypass 1:filter 2:CCA 3: filter CCA */

    unsigned short  VinVpaLut[ERF_MAX_ET_NUM_SUBBAND_V3][ERF_MAX_ET_LUT_PWR_NUM_V3]; /* by subband, by number of Pin */
    char            VinPmLut [ERF_MAX_ET_NUM_SUBBAND_V3][ERF_MAX_ET_LUT_PWR_NUM_V3]; /* by subband, by number of Pin */
    unsigned char   VinAmLut [ERF_MAX_ET_NUM_SUBBAND_V3][ERF_MAX_ET_LUT_PWR_NUM_V3]; /* by subband, by number of Pin */
    short           PathDelay[ERF_MAX_ET_NUM_SUBBAND_V3][ERF_MAX_ET_NUM_CBW_V3];     /* by subband, by number of CBWs */
    short           Pout_max [ERF_MAX_ET_NUM_SUBBAND_V3];
    short           Pout_gain_offset[ERF_MAX_ET_NUM_SUBBAND_V3];
    short           GainComp_dB[ERF_MAX_ET_NUM_SUBBAND_V3];
    short           GainComp_dB_0[ERF_MAX_ET_NUM_SUBBAND_V3];
    short           GrpDlyOfstBySubband  [ERF_MAX_ET_NUM_SUBBAND_V3][ERF_MAX_ET_NUM_RB_IDX_V3];
    short           Tx_gain_idx[ERF_MAX_ET_NUM_SUBBAND_V3];     //93 re-named
    short           PaGainFineTuneStep1[ERF_MAX_ET_NUM_SUBBAND_V3];
    short           PaGainFineTuneStep2[ERF_MAX_ET_NUM_SUBBAND_V3][ERF_MAX_ET_NUM_CBW_V3];
    unsigned int    EtCalDoneFlag;
    unsigned int    EtCalhpueDoneFlag;
    short           cca_poutgain[ERF_MAX_ET_NUM_SUBBAND_V3];
    short           ETK_algorithm;                                                                                        /*1 for normal, 2 for smooth LUT*/
    /*93ET increase for ETK step2 */
    unsigned short  duration_of_gainK;
    unsigned short  Ite_num;
    unsigned short  duration_dlyK;
    short           step2_define_cal_dly[ERF_MAX_ET_STEP2_DEFINE_CBW_V3][ERF_MAX_ET_STEP2_DEFINE_NUM_DELAY_V3];
    unsigned short  step2_define_cal_cbw[ERF_MAX_ET_NUM_SUBBAND_V3];
} ERfTestSetGetEtFacCalResultOneRouteV3;

typedef struct
{
    MMRfTestResultGetEtFacCalResultCnfParamV3 cnfParam;
    union
    {
        ERfTestSetGetEtFacCalResultOneRouteV3  lteCnfPeer[ERF_MAX_LTE_ET_GET_DATA_NUM_V3];
    };
} MMRfTestResultGetEtFacCalResultCnfV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtFacCalResult_V3_r
 */
META_RESULT __stdcall META_MMRf_GetEtFacCalResult_V3(const unsigned int ms_timeout, MMRfTestCmdGetEtFacCalResultReqV3 *req, const MMRfTestResultGetEtFacCalResultCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetEtFacCalResult_V3_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdGetEtFacCalResultReqV3 *req, const MMRfTestResultGetEtFacCalResultCnfV3 *cnf);

/*******************************************************************************
 * MMRF_TEST_CMD_SET_ET_CAL_RESULT_V3
 ******************************************************************************/
// REQ
typedef struct
{
    unsigned short  route_num;
} ERfTestCmdSetEtFacCalResultInfoV3;

typedef struct
{
    unsigned short  rat_idx;
    union
    {
        ERfTestCmdSetEtFacCalResultInfoV3 lteSetResultInfo;
    };
} MMRfTestCmdSetEtFacCalResultReqParamV3;

typedef struct
{
    MMRfTestCmdSetEtFacCalResultReqParamV3 reqParam;
    union
    {
        ERfTestSetGetEtFacCalResultOneRouteV3    lteReqPeer[ERF_MAX_LTE_ET_SET_DATA_NUM_V3];
    };
} MMRfTestCmdSetEtFacCalResultReqV3;


// CNF
typedef enum
{
    ERF_TEST_SET_ET_ROUTE_INVALID       = 0,
    ERF_TEST_SET_ET_ROUTE_OK            = 1,
    ERF_TEST_SET_ET_ROUTE_BAND_MISMATCH = 2
} ERfTestResultSetEtCalResultRouteStatus;

typedef struct
{
    unsigned short  route_num;
    ERfTestResultSetEtCalResultRouteStatus      route_status[ERF_MAX_LTE_ET_SET_DATA_NUM_V3];
} ERfTestResultSetEtFacCalResultInfoV3;

typedef struct
{
    unsigned short  rat_idx;
    union
    {
        ERfTestResultSetEtFacCalResultInfoV3 lteSetResultInfo;
    };
} MMRfTestResultSetEtFacCalResultCnfParamV3;

typedef struct
{
    MMRfTestResultSetEtFacCalResultCnfParamV3 cnfParam;
} MMRfTestResultSetEtFacCalResultCnfV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetEtFacCalResult_V3_r
 */
META_RESULT __stdcall META_MMRf_SetEtFacCalResult_V3(const unsigned int ms_timeout, MMRfTestCmdSetEtFacCalResultReqV3 *req, const MMRfTestResultSetEtFacCalResultCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetEtFacCalResult_V3_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestCmdSetEtFacCalResultReqV3 *req, const MMRfTestResultSetEtFacCalResultCnfV3 *cnf);

/*******************************************************************************
 * MMRF_TEST_CMD_CHECK_ET_PATH_DELAY_SEARCH_V3
 ******************************************************************************/
// REQ
typedef struct
{
    unsigned short rat_idx;
} MMRfTestCmdGetEtPathDelayCheckResultReqParamV3;

typedef struct
{
    MMRfTestCmdGetEtPathDelayCheckResultReqParamV3 reqParam;
} MMRfTestCmdGetEtPathDelayCheckResultReqV3;


// CNF
typedef enum
{
    ERF_TEST_ET_PATH_DELAY_CHECK_ERROR   = 0,
    ERF_TEST_ET_PATH_DELAY_CHECK_SUCCESS = 1,
} ERfTestETPathDelayCheckStatusType;

typedef struct
{
    unsigned short  rat_idx;
    union
    {
        ERfTestETPathDelayCheckStatusType lteCheckResultStatus;
    };

} MMRfTestResultGetEtPathDelayCheckResultCnfParamV3;

typedef struct
{
    unsigned int    SwOptMode[ERF_MAX_ET_NUM_ROUTE_V3];                                /* 0:invalid 1:ET mode 2:APT mode*/
    unsigned short  Band[ERF_MAX_ET_NUM_ROUTE_V3];                                /*Band*/
    unsigned short  Route[ERF_MAX_ET_NUM_ROUTE_V3];                                /*Comp_route*/
    unsigned short  path_select[ERF_MAX_ET_NUM_ROUTE_V3];                                /*bit0 :filter bit1 : CCA*/
    unsigned short  SubbandFreq[ERF_MAX_ET_NUM_ROUTE_V3][ERF_MAX_ET_NUM_SUBBAND_V3];     /*subband frequency*/
} ERfTestResultGetEtPathDelayCheckResultCnfPeerV3;

typedef struct
{
    MMRfTestResultGetEtPathDelayCheckResultCnfParamV3 cnfParam;
    union
    {
        ERfTestResultGetEtPathDelayCheckResultCnfPeerV3 cnfPeer;
    };
} MMRfTestResultGetEtPathDelayCheckResultCnfV3;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtPathDelayCheckResult_V3_r
 */
META_RESULT __stdcall META_MMRf_GetEtPathDelayCheckResult_V3(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetEtPathDelayCheckResultReqV3 *req, MMRfTestResultGetEtPathDelayCheckResultCnfV3 *cnf);
/**
 * \ingroup MultiMode
 * \details Get ET delay search result for 93 modem version
 * \param meta_handle   meta handle
 * \param ms_timeout    time out in ms
 * \param req           check path delay result parameters
 * \param cnf           ET delay search result
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_GetEtPathDelayCheckResult_V3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetEtPathDelayCheckResultReqV3 *req, MMRfTestResultGetEtPathDelayCheckResultCnfV3 *cnf);

/*******************************************************************************
 * MMRF_TEST_CMD_START_ET_PATH_DELAY_SEARCH_V3
 ******************************************************************************/

// REQ
typedef struct
{
    unsigned short  rat_idx;
    unsigned short  band;
    unsigned short  route_idx;
    unsigned short  path_select;
    unsigned short  SubbandFreq;
    unsigned short  RbIdx;
    short           Offset;
} ERfTestCmdEtPathDelayStartSettingInfoV3;

typedef struct
{
    unsigned short rat_idx;
    union
    {
        ERfTestCmdEtPathDelayStartSettingInfoV3 ltePathDelayInfo;
    };
} MMRfTestCmdEtPathDelayStartSettingReqParamV3;

typedef struct
{
    MMRfTestCmdEtPathDelayStartSettingReqParamV3 reqParam;
} MMRfTestCmdEtPathDelayStartSettingV3;


typedef enum
{
    ERF_TEST_ET_PATH_DELAY_START_ERROR   = 0,
    ERF_TEST_ET_PATH_DELAY_START_SUCCESS = 1,
} ERfTestETPathDelayStartStatusType;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtPathDelaySearch_V3_r
 */
META_RESULT __stdcall META_MMRf_StartEtPathDelaySearch_V3(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayStartSettingV3 *req);
/**
 * \ingroup MultiMode
 * \details start ET delay search for 93 modem version
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req start ET delay search parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_StartEtPathDelaySearch_V3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayStartSettingV3 *req);



/**
 * \ingroup MultiModeStruct
 * This structure is used for setting route information
 */
typedef struct
{
    /** Acutal TX route index
     */
    unsigned short  route_idx;
    /** TX path selection (enumeration):\n
    *  0: normal-path + non-CCA setting\n
    *  1: filtered-path + non-CCA setting\n
    *  2: bypass-path + CCA setting\n
    *  3: filtered-path + CCA setting
    */
    unsigned short  path_select;
} MMRfTestEtRouteInfo;

/**
 * \ingroup MultiModeStruct
 * This structure is used for setting command basic information
 */
typedef struct
{
    /** How many routes calibration reults need to report in this command
    */
    unsigned short               route_num;
    /** Basic information of each route
    */
    MMRfTestEtRouteInfo  route_info[MMRF_MAX_LTE_ET_GET_DATA_NUM];
} MMRfTestCmdGetEtCalSettingV2;

/**
 * \ingroup MultiModeStruct
 * This structure is used for reporting LUT0 ET factory calibration results of each route
 */
typedef struct
{
    /** LTE band number of this route
    */
    unsigned short    rf_band;
    /** Acutal TX route index
    */
    unsigned short    route_idx;
    /** TX path selection (enumeration):\n
    *  0: normal-path + non-CCA setting\n
    *  1: filtered-path + non-CCA setting\n
    *  2: bypass-path + CCA setting\n
    *  3: filtered-path + CCA setting
    */
    unsigned short    path_select;
    /** ET vin to vpa look up table of each subband and power entry
    */
    unsigned short    VinVpaLut[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM]; /* by subband, by number of Pin */
    /** ET mode DPD PM look up table of each subband and power entry
    */
    short             VinPmLut [MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM]; /* by subband, by number of Pin */
    /** ET mode DPD AM look up table of each subband and power entry
    */
    unsigned short    VinAmLut [MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM]; /* by subband, by number of Pin */
    /** ETK step2 ET path delay results of each subband and channel bandwidth
    */
    short             PathDelay[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_CBW_V2];     /* by subband, by number of CBWs */
    /** ET mode maximum Pout calibation results of each subband
    */
    short             Pout_max [MAX_MMRF_ET_NUM_SUBBAND];
    /** ET mode Pout gain offset calibration results of each subband
    */
    short             Pout_gain_offset[MAX_MMRF_ET_NUM_SUBBAND];
    /** Gain compression results from Lab tuning
    */
    unsigned short    GainComp_dB[MAX_MMRF_ET_NUM_SUBBAND];
    /** Gain compression calibration results from factory calibration
    */
    unsigned short    GainComp_dB_delta[MAX_MMRF_ET_NUM_SUBBAND];
    /** ET path delay results from Lab tuning
    */
    short             GrpDlyOfstBySubband  [MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_RB_IDX_V2];
    /** RF gain index results from Rf gain index lab K
    */
    short             PaGainAdjustStep1[MAX_MMRF_ET_NUM_SUBBAND];     //92 increase by subband
    /** Difference between ET mode pa gain and APt mode pa gain
    */
    short             PaGainFineTuneStep1[MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for two ET LUT, only one ET LUT is used in this generation. Not used here
    */
    unsigned short    TwoLUTPwrThreshold[MAX_MMRF_ET_NUM_SUBBAND];
    /** ET calibration complete flag
    */
    unsigned int      EtCalDoneFlag;
} MMRfTestCmdEtCalResultV2_0;

/**
 * \ingroup MultiModeStruct
 * This structure is used for reporting LUT1 ET factory calibration results of each route
 */
typedef struct
{
    /** Reserved for ET LUT1 vin to vpa look up table of each subband and power entry
     */
    unsigned short   VinVpaLut[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM]; /* by subband, by number of Pin */
    /** Reserved for ET mode DPD PM look up table LUT1 of each subband and power entry
    */
    short            VinPmLut [MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM]; /* by subband, by number of Pin */
    /** Reserved for ET mode DPD AM look up table LUT1 of each subband and power entry
    */
    unsigned short   VinAmLut [MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_LUT_PWR_NUM]; /* by subband, by number of Pin */
    /** Reserved for ETK step2 LUT1 ET path delay results of each subband and channel bandwidth
    */
    short            PathDelay[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_CBW_V2];     /* by subband, by number of CBWs */
    /** Reserved for ET mode LUT1 maximum Pout calibation results of each subband
    */
    short            Pout_max [MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for ET mode LUT1 Pout gain offset calibration results of each subband
    */
    short            Pout_gain_offset[MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for LUT1 Gain compression results from Lab tuning
    */
    unsigned short   GainComp_dB[MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for LUT1 Gain compression calibration results from factory calibration
    */
    unsigned short   GainComp_dB_delta[MAX_MMRF_ET_NUM_SUBBAND];
    /** Reserved for LUT1 ET path delay results from Lab tuning
    */
    short            GrpDlyOfstBySubband[MAX_MMRF_ET_NUM_SUBBAND][MAX_MMRF_ET_NUM_RB_IDX_V2];
    /** Reserved for ET mode DPD PM LUT function enable
    */
    unsigned short   reserve1;                      // pm_switch
    /** Reserved for ET mode set point backoff
    */
    unsigned short   reserve2[ET_NUM_BACKOFF];      //backoff_case
    /** Reserved for ET normal mode, not used here
    */
    short            reserve3[ET_NUM_POUTGAINOFF];  //Pout_gain_offset_temp
    /* 92 ET increase, PA gain-K */
    /** Reserved for ET PA gain K, not used here
    */
    unsigned short   pa_supply_voltage_et;
} MMRfTestCmdEtCalResultV2_1;

/**
 * \ingroup MultiModeStruct
 * This enum is used for reporting command process status
 */
typedef enum
{
    /** Enumeration:\n
     * 0: Invalid parameter makes report fail\n
     * 1: Report ET factory k result done\n
     */
    MMRF_TEST_GET_ET_INVALID  = 0,
    MMRF_TEST_GET_ET_OK       = 1
} MMRfTest_GetEtCalResult_CoarseStatus;

/**
 * \ingroup MultiModeStruct
 * This structure is used for reporting calibration results procesing status
 */
typedef struct
{
    /** Report calibration results procesing status
     */
    MMRfTest_GetEtCalResult_CoarseStatus   get_status;
    /** Total process route number of this command
    */
    unsigned short                         route_num;
} MMRfTestResultGetEtRptV2;

/**
 * \ingroup MultiModeStruct
 * This structure is used for sending ET factory calibration results
 */
typedef struct
{
    /** Send LUT 0 ET factory calibration resuts
     */
    MMRfTestCmdEtCalResultV2_0 et_cal_fac_param_v2_0;
    /** Send LUT 1 ET factory calibration resuts and reserved parameters
    */
    MMRfTestCmdEtCalResultV2_1 et_cal_fac_param_v2_1;
} MMRfTestEtCalDataV2;

/**
 * \ingroup MultiModeStruct
 * This structure is used for sending ET factory calibration results and command process results
 */
typedef struct
{
    /** Send command process result
     */
    MMRfTestResultGetEtRptV2   et_get_result_rpt;
    /** Send claibration results
    */
    MMRfTestEtCalDataV2        et_get_cal_data_param[MMRF_MAX_LTE_ET_GET_DATA_NUM];
} MMRfTestResultGetEtCalSettingV2;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtCalSetting_V2_r
 */
META_RESULT __stdcall META_MMRf_GetEtCalSetting_V2(const unsigned int ms_timeout, const MMRfTestCmdGetEtCalSettingV2 *req, MMRfTestResultGetEtCalSettingV2 *cnf);
/**
 * \ingroup MultiMode
 * \details Get ET calibration result for 92 modem version
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req get ET cal setting parameters
 * \param cnf ET cal setting result parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_GetEtCalSetting_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetEtCalSettingV2 *req, MMRfTestResultGetEtCalSettingV2 *cnf);

/**
 * \ingroup MultiModeStruct
 * This structure is used for sending number of routes in one command
 */
typedef struct
{
    /* bitmap:(0|0|Lf|Lt|W|C|T|G) */
    /** Enumeration:\n
     * 1: GSM\n
     * 2: TDSCDMA\n
     * 4: CDMA2000\n
     * 8: WCDMA\n
     * 16: LTE
     */
    unsigned short  rat_idx;
    /** Number of routes are carried in one command
    */
    unsigned short  route_num;
} MMRfTestCmdEtCalSetDimV2;

/**
 * \ingroup MultiModeStruct
 * This structure is used for sending routes information and calibration data
 */
typedef struct
{
    /** command and route information
     */
    MMRfTestCmdEtCalSetDimV2     et_cal_set_dim_v2;
    /** Send claibration results
    */
    MMRfTestEtCalDataV2          et_cal_fac_param_v2[MMRF_MAX_LTE_ET_SET_DATA_NUM];
} MMRfTestCmdSetEtCalSettingV2;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetEtCalSetting_V2_r
 */
META_RESULT __stdcall META_MMRf_SetEtCalSetting_V2(const unsigned int ms_timeout, const MMRfTestCmdSetEtCalSettingV2 *req);
/**
 * \ingroup MultiMode
 * \details Get ET calibration result for 92 modem version
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req set ET cal setting parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_SetEtCalSetting_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetEtCalSettingV2 *req);

/**
 * \ingroup MultiModeStruct
 * This structure is used for sending rat information
 */
typedef struct
{
    unsigned short    rat_idx;
} MMRfTestCmdEtPathDelayCheckResultV2;
/**
 * \ingroup MultiModeStruct
 * This structure is used for sending each route ET GC and Delay search lab k support status
 */
#define MMRF_MAX_ET_ROUTE_NUM_TYPE_1 (0)
#define MMRF_MAX_ET_ROUTE_NUM_TYPE_2 (1)
typedef struct
{
    /** ET mode support status by route
     *  - 0 is invalid, 1 is ET mode, 2 is APT mode
     */
    unsigned int     SwOptMode[MMRF_MAX_ET_NUM_ROUTE]; // 0:invalid 1: ET mode 2:APT mode
    /** LTE band number of this route
    */
    unsigned short   Band[MMRF_MAX_ET_NUM_ROUTE];
    /** Acutal TX route index
    */
    unsigned short   Route[MMRF_MAX_ET_NUM_ROUTE];
    /** TX path selection (enumeration):\n
    *  0: normal-path + non-CCA setting\n
    *  1: filtered-path + non-CCA setting\n
    *  2: bypass-path + CCA setting\n
    *  3: filtered-path + CCA setting\n
    */
    unsigned short   PathSelect[MMRF_MAX_ET_NUM_ROUTE];
    /** ET mode Tx subband frequency
    */
    unsigned short   SubbandFreq[MMRF_MAX_ET_NUM_ROUTE][MAX_MMRF_ET_NUM_SUBBAND];
} MMRfTestResultEtPathDelayCheckResultV2;

/**
 * \ingroup MultiModeStruct
 * This structure is used for sending each route ET GC and Delay search lab k support status( alternative route CCA support version )
 */
typedef struct
{
    /** ET mode support status by route
     *  - 0 is invalid, 1 is ET mode, 2 is APT mode
     */
    unsigned int     SwOptMode[MMRF_MAX_ET_NUM_ROUTE_EX]; // 0:invalid 1: ET mode 2:APT mode
    /** LTE band number of this route
    */
    unsigned short   Band[MMRF_MAX_ET_NUM_ROUTE_EX];
    /** Acutal TX route index
    */
    unsigned short   Route[MMRF_MAX_ET_NUM_ROUTE_EX];
    /** TX path selection (enumeration):\n
    *  0: normal-path + non-CCA setting\n
    *  1: filtered-path + non-CCA setting\n
    *  2: bypass-path + CCA setting\n
    *  3: filtered-path + CCA setting\n
    */
    unsigned short   PathSelect[MMRF_MAX_ET_NUM_ROUTE_EX];
    /** ET mode Tx subband frequency
    */
    unsigned short   SubbandFreq[MMRF_MAX_ET_NUM_ROUTE_EX][MAX_MMRF_ET_NUM_SUBBAND];
} MMRfTestResultEtPathDelayCheckResultExV2;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtPathDelayCheckResult_V2_r
 */
META_RESULT __stdcall META_MMRf_GetEtPathDelayCheckResult_V2(const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayCheckResultV2 *req, MMRfTestResultEtPathDelayCheckResultV2 *cnf);
/**
 * \ingroup MultiMode
 * \details check ET delay search result for 92 modem version
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req check path delay result parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_GetEtPathDelayCheckResult_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayCheckResultV2 *req, MMRfTestResultEtPathDelayCheckResultV2 *cnf);

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetEtPathDelayCheckResultEx_V2_r
 */
META_RESULT __stdcall META_MMRf_GetEtPathDelayCheckResultEx_V2(const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayCheckResultV2 *req, MMRfTestResultEtPathDelayCheckResultExV2 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetEtPathDelayCheckResultEx_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayCheckResultV2 *req, MMRfTestResultEtPathDelayCheckResultExV2 *cnf);
/**
 * \ingroup MultiModeStruct
 * This structure defines the crystal calibration results
 */
typedef struct
{
    /** Calibrated AFC DAC results (nominal value in fix-AFC solution)
      */
    unsigned short AfcDac;

    /** Factor for transforming FoE to AFC DAC (fixed to be 1024 in fix-AFC solution)
      */
    int            SlopeInv;

    /** Calibrated CAP ID results
      */
    unsigned int   CapId;

    /** Calibrated low power mode results
      */
    int            cload_freq_offset;
} MMRfTestResultGetAfcSettingV2;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetAfcSettingV2_r
 */
META_RESULT __stdcall META_MMRf_GetAfcSettingV2(const unsigned int ms_timeout, MMRfTestResultGetAfcSettingV2 *cnf);
/**
 * \ingroup MultiMode
 * \details Get crystal calibration data from target
 *
 * \param [in]  meta_handle Context handle to specific DUT
 * \param [in]  ms_timeout  API transaction timeout value in milliseconds
 * \param [out] cnf         Crystal calibration data
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_GetAfcSettingV2_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestResultGetAfcSettingV2 *cnf);

/**
 * \ingroup MultiMode
 * This structure defines the crystal calibration results
 */
typedef MMRfTestResultGetAfcSettingV2 MMRfTestCmdSetAfcSettingV2;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetAfcSettingV2_r
 */
META_RESULT __stdcall META_MMRf_SetAfcSettingV2(const unsigned int ms_timeout, const MMRfTestCmdSetAfcSettingV2 *req);
/**
 * \details Set crystal calibration results to DUT
 * \ingroup MultiMode
 *
 * \param [in] meta_handle  Context handle to specific DUT
 * \param [in] ms_timeout   API transaction timeout value in milliseconds
 * \param [in] req          Crystal calibration results to be updated to DUT
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_SetAfcSettingV2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetAfcSettingV2 *req);

// C0(S3.28) and C1(S1.30)
typedef struct
{
    int c0;
    int c1;
    int c2;
    int c3;
} MML1_CO_TMS_CONFIG_T;
/**
 * \ingroup MultiModeStruct
 * This structure defines whether AFC and TMS are calibrated and their result
 */
typedef struct
{
    /** Whether AFC is calibrated
      */
    unsigned short     afc_calibrated;

    /** Whether TMS is calibrated
      */
    unsigned short     tms_calibrated;

    /** AFC data if calibrated
      */
    MMRfTestResultGetAfcSettingV2    xtal_cal_data;

    /** TMS data if calibrated
      */
    MML1_CO_TMS_CONFIG_T             tms_cal_data;
} MMRfTestResultXtalTmsCalibrated;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_XtalTmsCalibrated_r
 */
META_RESULT __stdcall META_MMRf_XtalTmsCalibrated(const unsigned int ms_timeout, MMRfTestResultXtalTmsCalibrated *cnf);
/**
 * \details For querying whether AFC and TMS are calibrated
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT
 * \param [in]  ms_timeout  API transaction timeout value in milliseconds
 * \param [out] cnf         defines whether AFC and TMS are calibrated and their result
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_XtalTmsCalibrated_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestResultXtalTmsCalibrated *cnf);

/**
 * \ingroup MultiModeStruct
 * This structure defines fixed value of C0(S3.28) and C1(S1.30)
 */
typedef struct
{
    int fixed_C0;
    int fixed_C1;
} MMRfTestResultGetCoTmsData;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetCoTmsData_r
 */
META_RESULT __stdcall META_MMRf_GetCoTmsData(const unsigned int ms_timeout, MMRfTestResultGetCoTmsData *cnf);
/**
 * \ingroup MultiMode
 * \details Get Co-TMS data from target
 *
 * \param [in]  meta_handle Context handle to specific DUT
 * \param [in]  ms_timeout  API transaction timeout value in milliseconds
 * \param [out] cnf         Co-TMS data
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_GetCoTmsData_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestResultGetCoTmsData *cnf);

/**
 * \ingroup MultiModeStruct
 * This structure defines floating and fixed value of C0(S3.28) and C1(S1.30)
 */
typedef struct
{
    unsigned int    floating_C0;
    unsigned int    floating_C1;
    int             fixed_C0;
    int             fixed_C1;
} MMRfTestCmdSetCoTmsData;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetCoTmsData_r
 */
META_RESULT __stdcall META_MMRf_SetCoTmsData(const unsigned int ms_timeout, const MMRfTestCmdSetCoTmsData *req);
/**
 * \ingroup MultiMode
 * \details Set Co-TMS data from target
 *
 * \param [in] meta_handle  Context handle to specific DUT
 * \param [in] ms_timeout   API transaction timeout value in milliseconds
 * \param [in] req          Co-TMS data
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_SetCoTmsData_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetCoTmsData *req);

/**
 * \ingroup MultiModeStruct
 * This structure defines fixed value of C0(S3.28), C1(S1.30), C2(S0.31), and C3(S0.31)
 */
typedef struct
{
    int fixed_C0;
    int fixed_C1;
    int fixed_C2;
    int fixed_C3;
} MMRfTestResultGetCoTmsDataV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetCoTmsData_r
 */
META_RESULT __stdcall META_MMRf_GetCoTmsDataV3(const unsigned int ms_timeout, MMRfTestResultGetCoTmsDataV3 *cnf);
/**
 * \ingroup MultiMode
 * \details Get Co-TMS data from target
 *
 * \param [in]  meta_handle Context handle to specific DUT
 * \param [in]  ms_timeout  API transaction timeout value in milliseconds
 * \param [out] cnf         Co-TMS data
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_GetCoTmsDataV3_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestResultGetCoTmsDataV3 *cnf);

/**
 * \ingroup MultiModeStruct
 * This structure defines floating and fixed value of C0(S3.28), C1(S1.30), C2(S0.31), and C3(S0.31)
 */
typedef struct
{
    unsigned int    floating_C0;
    unsigned int    floating_C1;
    unsigned int    floating_C2;
    unsigned int    floating_C3;
    int             fixed_C0;
    int             fixed_C1;
    int             fixed_C2;
    int             fixed_C3;
} MMRfTestCmdSetCoTmsDataV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetCoTmsData_r
 */
META_RESULT __stdcall META_MMRf_SetCoTmsDataV3(const unsigned int ms_timeout, const MMRfTestCmdSetCoTmsDataV3 *req);
/**
 * \ingroup MultiMode
 * \details Set Co-TMS data from target
 *
 * \param [in] meta_handle  Context handle to specific DUT
 * \param [in] ms_timeout   API transaction timeout value in milliseconds
 * \param [in] req          Co-TMS data
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_SetCoTmsDataV3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetCoTmsDataV3 *req);

/**
 * \ingroup MultiModeStruct
 * This structure defines switch(1:on, 0:off) for heater control
 */
typedef struct
{
    unsigned char ctrl_bit; //1:on, 0:off
} MMRfTestCmdHeaterControl;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_HeaterControl_r
 */
META_RESULT __stdcall META_MMRf_HeaterControl(const unsigned int ms_timeout, const MMRfTestCmdHeaterControl *req);
/**
 * \ingroup MultiMode
 * \details Controls heater for Co-TMS calibration temperature difference
 *
 * \param [in] meta_handle  Context handle to specific DUT
 * \param [in] ms_timeout   API transaction timeout value in milliseconds
 * \param [in] req          Request parameter
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_HeaterControl_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdHeaterControl *req);

/**
 * \ingroup MultiModeStruct
 * This structure is used for sending GC and delay lab calibration parameter by route
 */
typedef struct
{
    /** LTE band number of this route
     */
    unsigned short    rf_band;
    /** Acutal TX route index
    */
    unsigned short    route_idx;
    /** TX path selection (enumeration):\n
    *  0: normal-path + non-CCA setting\n
    *  1: filtered-path + non-CCA setting\n
    *  2: bypass-path + CCA setting\n
    *  3: filtered-path + CCA setting
    */
    unsigned short    path_select;
    /** Enumeration:\n
    * 1: GSM\n
    * 2: TDSCDMA\n
    * 4: CDMA2000\n
    * 8: WCDMA\n
    * 16: LTE
    */
    unsigned short    rat_idx;
    /** Subband frequency for ET delay interpolation
    */
    unsigned short    SubbandFreq;
    /** LTE ET defined rb case index
    */
    unsigned short    RbIdx;
    /** Delay search value for ET path
    */
    short             Offset;
} MMRfTestCmdEtPathDelayStartSettingV2;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtPathDelaySearch_V2_r
 */
META_RESULT __stdcall META_MMRf_StartEtPathDelaySearch_V2(const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayStartSettingV2 *req);
/**
 * \ingroup MultiMode
 * \details start ET delay search for 92 modem version
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req start ET delay search parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_StartEtPathDelaySearch_V2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdEtPathDelayStartSettingV2 *req);
/**
 * \ingroup MultiModeStruct
 * This enum is used for turning on/off ET PA gain adjustment function
 */
typedef enum
{
    MMRF_TEST_PA_GAIN_ADJUST_OFF  = 0,
    MMRF_TEST_PA_GAIN_ADJUST_ON   = 1
} MMRfTestPaGainAdjustModeType;
/**
 * \ingroup MultiModeStruct
 * This structure is used for sending ET PA gain adjustment calibration parameters
 */
typedef struct
{
    /** Enumeration:\n
     * 1: GSM\n
     * 2: TDSCDMA\n
     * 4: CDMA2000\n
     * 8: WCDMA\n
     * 16: LTE
     */
    unsigned short                  rat_idx;
    /** Reserved for ET mode PA supply voltage
    */
    unsigned short                  pa_supply_voltage_et;
    /** Reserved for ET mode target power level
    */
    unsigned short                  target_power_level;
    /** ET PA gain adjustment function switch
    */
    MMRfTestPaGainAdjustModeType    mode_type;
} MMRfTestCmdPaGainAdjustReqParam;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtPaGainAdjust
 */
META_RESULT __stdcall META_MMRf_StartEtPaGainAdjust(const unsigned int ms_timeout, const MMRfTestCmdPaGainAdjustReqParam *req);
/**
 * \ingroup MultiMode
 * \details start ET PA gain adjust for 92 modem version
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param req PA gain adjust parameters
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_StartEtPaGainAdjust_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdPaGainAdjustReqParam *req);

/**
 * \ingroup MultiModeStruct
 * \sa non-reentrant version of META_MMRf_StartPaParameterSearch_r
 */
#define MMRF_MAX_ET_PA_BIAS_NUM (3)
typedef struct
{
    unsigned short      rfBand;
    unsigned short      route_idx;
    unsigned short      path_select;
    unsigned short      rat_idx;
    unsigned short      data_map;  /*bit0 :PA bias update bit1 :Vab_min update bit2 :VPA_max update bit3 :VPA_min update*/
    unsigned short      PA_BIAS[MMRF_MAX_ET_PA_BIAS_NUM];
    unsigned short      Vab_min[MAX_MMRF_ET_NUM_SUBBAND];
    unsigned short      VPA_max;
    unsigned short      VPA_min;
} MMRfTestCmdStartEtPaParameterSearch;

typedef enum
{
    MMRF_TEST_ET_START_PA_BIAS_SEARCH_ERROR   = 0,
    MMRF_TEST_ET_START_PA_BIAS_SEARCH_SUCCESS = 1
} MMRfTestResultStartEtPaParameterSearchStatusType;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartEtPaParameterSearch_r
 */
META_RESULT __stdcall META_MMRf_StartEtPaParameterSearch(const unsigned int ms_timeout, const MMRfTestCmdStartEtPaParameterSearch *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartEtPaParameterSearch_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartEtPaParameterSearch *req);


#define MMRF_MAX_VBIAS_MIPI_CW_COUNT      (3)
#define LTE_COMP_ROUTE_NUM_PER_FE_ROUTE   (2)

typedef enum
{
    MMRF_PA_OCT_MODE_MIN_TXPWR = 0,
    MMRF_PA_OCT_MODE_0 = MMRF_PA_OCT_MODE_MIN_TXPWR,
    MMRF_PA_OCT_MODE_1 = 1,
    MMRF_PA_OCT_MODE_2 = 2,
    MMRF_PA_OCT_MODE_3 = 3,
    MMRF_PA_OCT_MODE_4 = 4,
    MMRF_PA_OCT_MODE_5 = 5,
    MMRF_PA_OCT_MODE_6 = 6,
    MMRF_PA_OCT_MODE_7 = 7,
    MMRF_PA_OCT_MODE_MAX_TXPWR = 7,
    MMRF_PA_OCT_MODE_8 = MMRF_PA_OCT_MODE_MAX_TXPWR,
    MMRF_PA_OCT_MODE_CNT,
} MMRfTestCmdPaOctMode;

typedef struct
{
    unsigned short  address;
    unsigned short  data;
} MMRfTestCmdMipiAddrData;

typedef struct
{
    unsigned short  fe_route;
    unsigned short  control_bitmap;
    unsigned char   dc2dc;
    unsigned char   padding_1;
    unsigned short  padding_2;
    MMRfTestCmdPaOctMode        pa_mode;
    MMRfTestCmdMipiAddrData     vbias_mipi_info[MMRF_MAX_VBIAS_MIPI_CW_COUNT];
} URfTestCmdSetAptPaSettingInputParamV2;

typedef struct
{
    unsigned short  fe_route;
    unsigned short  control_bitmap;
    unsigned char   dc2dc;
    unsigned char   path_select;
    unsigned short  padding;
    MMRfTestCmdPaOctMode    pa_mode;
    MMRfTestCmdMipiAddrData vbias_mipi_info[MMRF_MAX_VBIAS_MIPI_CW_COUNT];
} ERfTestCmdSetAptPaSettingInputParamV2;

typedef struct
{
    unsigned short             rat_idx;
    union
    {
        URfTestCmdSetAptPaSettingInputParamV2   urf_req;
        ERfTestCmdSetAptPaSettingInputParamV2   erf_req;
    };
} MMRfTestCmdSetAptPaSettingV2;


typedef enum
{
    MMRF_SET_APT_BIAS_OK_VPA_OK           = 0,
    MMRF_SET_APT_BIAS_OK_VPA_INVALID      = 1,
    MMRF_SET_APT_BIAS_INVALID_VPA_OK      = 2,
    MMRF_SET_APT_BIAS_INVALID_VPA_INVALID = 3,
    MMRF_SET_APT_FE_ROUTE_INVALID         = 4,
    MMRF_SET_APT_MIPI_INDEX_INVALID       = 5,
    MMRF_SET_APT_PA_MODE_INVALID          = 6,
    MMRF_SET_APT_STATUS_MAX               = 0XFFFF
} MMRF_SET_APT_STATUS_E;

typedef struct
{
    unsigned short          comp_route[2];
    MMRF_SET_APT_STATUS_E   set_status;
} ERfTestResultSetAptPaSettingOutputParamV2;

typedef struct
{
    MMRF_SET_APT_STATUS_E   set_status;
} URfTestResultSetAptPaSettingOutputParamV2;

typedef struct
{
    unsigned short             rat_idx;
    union
    {
        URfTestResultSetAptPaSettingOutputParamV2   urf_req;
        ERfTestResultSetAptPaSettingOutputParamV2   erf_req;
    };
} MMRfTestResultSetAptPaSettingV2;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetAptPaSettingV2_r
 */
META_RESULT __stdcall META_MMRf_SetAptPaSettingV2(const unsigned int ms_timeout, const MMRfTestCmdSetAptPaSettingV2 *req, MMRfTestResultSetAptPaSettingV2 *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_SetAptPaSettingV2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetAptPaSettingV2 *req, MMRfTestResultSetAptPaSettingV2 *cnf);

typedef struct
{
    short status[MMRF_MAX_TADC_SET_NUM];
    short tadc_dac[MMRF_MAX_TADC_SET_NUM];
    short temperature[MMRF_MAX_TADC_SET_NUM];
    short temp_idx[MMRF_MAX_TADC_SET_NUM];
} MMRfTestResultGetTemperatureInfo;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetTemperatureInfo_r
 */
META_RESULT __stdcall META_MMRf_GetTemperatureInfo(const unsigned int ms_timeout, MMRfTestResultGetTemperatureInfo *cnf);
/**
 * \ingroup MultiMode
 * \details Get temperature information of each temperature section
 *
 * \param [in]  meta_handle     Context handle to specific DUT.
 * \param [in]  ms_timeout      API transaction timeout value in milliseconds.
 * \param [out] cnf             Confirm result.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_GetTemperatureInfo_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestResultGetTemperatureInfo *cnf);
typedef struct
{
    unsigned short freq[MAX_DPD_DELAY_K_SUBBAND_NUM][MAX_MMRF_ET_NUM_CBW];
} MMRfTestDpdPathDelaySubbandFreq;
typedef struct
{
    unsigned short rat_idx;
} MMRfTestCmdDpdPathDelayCheckResult;
typedef struct
{
    unsigned int                     dpd_cal_done_flag[MAX_MMRF_ET_NUM_BAND];
    unsigned short                   band[MAX_MMRF_ET_NUM_BAND];
    MMRfTestDpdTrAbsolute            tr_init[MAX_MMRF_ET_NUM_BAND][MAX_DPD_DELAY_K_SPLIT_BAND_NUM];
    MMRfTestDpdPathDelaySubbandFreq  subband_freq[MAX_MMRF_ET_NUM_BAND][MAX_DPD_DELAY_K_SPLIT_BAND_NUM];
} MMRfTestResultDpdPathDelayCheckResult;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdPathDelayCheckResult_r
 */
META_RESULT __stdcall META_MMRf_GetDpdPathDelayCheckResult(const unsigned int ms_timeout, const MMRfTestCmdDpdPathDelayCheckResult *req, MMRfTestResultDpdPathDelayCheckResult *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_GetDpdPathDelayCheckResult_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdDpdPathDelayCheckResult *req, MMRfTestResultDpdPathDelayCheckResult *cnf);
typedef struct
{
    unsigned short    rat_idx;
    unsigned short    band;
    unsigned short    subband_freq;
    unsigned short    cbw_idx;
    short             tr_value;
    unsigned short    signal_path;
} MMRfTestCmdDpdPathDelayStartSetting;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartDpdPathDelaySearch_r
 */
META_RESULT __stdcall META_MMRf_StartDpdPathDelaySearch(const unsigned int ms_timeout, const MMRfTestCmdDpdPathDelayStartSetting *req);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_StartDpdPathDelaySearch_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdDpdPathDelayStartSetting *req);
/**
 * \ingroup MultiModeStruct
 * the maximum number of peer data can be set in one command
 */
#define MMRF_DPD_LTE_MAX_PATH_DELAY_SET_SUPPORT_ROUTE_NUM_V2   (210)

/**
 * \ingroup MultiModeStruct
 * the maximum number of data that can be get in one command
 */
#define MMRF_DPD_LTE_MAX_PATH_DELAY_GET_SUPPORT_ROUTE_NUM_V2   (260)
/**
 * \ingroup MultiModeStruct
 * the maximum number of band for which we can search in one command
 */
#define MMRF_DPD_LTE_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V2        (35)
#define MMRF_DPD_WCDMA_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V2      (5)

/**
 * \ingroup MultiModeStruct
 * The content of one peer data of LTE DPD delay search set command request.
 */
typedef struct
{
    /** The LTE band for which we want to search DPD delay.
     */
    unsigned short    rf_band;

    /** Route number
     */
    unsigned short    comp_route;

    /** TX path selection
     */
    unsigned short    path_select;

    /** The LTE subband frequency for which we want to search DPD delay.
     */
    unsigned short    subband_freq[MAX_FHC_TX_FREQ_NUM_EX];

    /** Initial delay (phase-out)
     */
    short             dpd_tr[MAX_FHC_TX_FREQ_NUM_EX][MMRF_MAX_LTE_CBW_NUM];
} MMRfTestCmdSetLteDpdPathDelaySearchRouteInfoV2;

/**
 * \ingroup MultiModeStruct
 * Local and peer buffer of LTE DPD delay search set command request.
 */
typedef struct
{
    /** Local buffer of this command. Indicates how many elements in route_info[] are valid.
     */
    unsigned short                                    route_num;

    /** Peer buffer of this command.
     */
    MMRfTestCmdSetLteDpdPathDelaySearchRouteInfoV2    route_info[MMRF_DPD_LTE_MAX_PATH_DELAY_SET_SUPPORT_ROUTE_NUM_V2];
} MMRfTestCmdSetLteDpdPathDelaySearchInfoV2;

typedef struct
{
    unsigned short    rf_band;
    unsigned short    subband_freq[CAL_UARFCN_SECTION];
    short             dpd_tr[CAL_UARFCN_SECTION];
} MMRfTestCmdSetWcdmaDpdPathDelaySearchBandInfoV2;
typedef struct
{
    unsigned short                                     band_num;
    MMRfTestCmdSetWcdmaDpdPathDelaySearchBandInfoV2    band_info[MMRF_DPD_WCDMA_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V2];
} MMRfTestCmdSetWcdmaDpdPathDelaySearchInfoV2;

//================== C2K DPD delay path =================
typedef struct
{
    unsigned char     rf_band;
    unsigned short    subband_freq[C2K_UARFCN_SECTION];
    short             dpd_tr[C2K_UARFCN_SECTION];
} MMRfTestCmdSetC2kDpdPathDelaySearchBandInfoV3;
typedef struct
{
    unsigned char                                      rf_mode;
    unsigned char                                      band_num;
    unsigned char                                      band_class[MMRF_DPD_C2K_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V3];
    MMRfTestCmdSetC2kDpdPathDelaySearchBandInfoV3      band_info[MMRF_DPD_C2K_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V3];
} MMRfTestCmdSetC2kDpdPathDelaySearchInfoV3;
typedef struct
{
    unsigned char     rf_mode;
    unsigned char     test_times;
    unsigned char     band_num;
    unsigned char     search_band[MMRF_DPD_C2K_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V3];
} MMRfTestCmdStartC2kDpdPathDelaySearchInfoV3;

typedef struct
{
    unsigned char                                      rf_mode;
    unsigned char                                      band_num;
    unsigned char                                      band_class[MMRF_DPD_C2K_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V3];
} MMRfTestCmdGetC2kDpdPathDelaySearchInfoV3;
typedef struct
{
    unsigned char     rf_band;
    unsigned short    subband_freq[C2K_UARFCN_SECTION];
    short             dpd_tr[C2K_UARFCN_SECTION];
} MMRfTestResultC2kDpdPathDelaySearchBandInfoV3;
typedef struct
{
    MMRfTestResultC2kDpdPathDelaySearchBandInfoV3    band_info[MMRF_DPD_C2K_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V3];
} MMRfTestResultC2kDpdPathDelaySearchV3;
typedef struct
{
    unsigned char                                       band_num;
    unsigned char                                       set_status;
} MMRfTestResultSetC2kDpdPathDelaySearchInfoV3;
//===============================================================

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD delay search set command request.
 */
typedef struct
{
    /** Enumeration:\n
     *  1: GSM\n
     *  2: TDSCDMA\n
     *  4: CDMA2000\n
     *  8: WCDMA\n
     *  16: LTE\n
     *  Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short                                     rat_idx;
    union
    {
        /** LTE DPD local and peer buffer for this command.
         */
        MMRfTestCmdSetLteDpdPathDelaySearchInfoV2      lte_dpd_delay_req;
        MMRfTestCmdSetWcdmaDpdPathDelaySearchInfoV2    wcdma_dpd_delay_req;
        MMRfTestCmdSetC2kDpdPathDelaySearchInfoV3      c2k_dpd_delay_req;
    };
} MMRfTestCmdSetDpdPathDelaySearchV2;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPathDelaySearchSettingV2_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPathDelaySearchSettingV2(const unsigned int ms_timeout, const MMRfTestCmdSetDpdPathDelaySearchV2 *req);

/**
 * \details The function for setting DPD delay parameters before starting DPD delay dearch.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the DPD delay parameters sent to target.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_SetDpdPathDelaySearchSettingV2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetDpdPathDelaySearchV2 *req);

/**
 * \ingroup MultiModeStruct
 * The local buffer of LTE DPD delay search start command request.
 */
typedef struct
{
    /** E.g. Meta set test_times to 20, then L1 do delay search 20 times and report averaged delay to meta tool.
     */
    unsigned short    test_times;

    /** The bands for which we want to search DPD delay.
     */
    unsigned short    search_band[MMRF_DPD_LTE_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V2];
} MMRfTestCmdStartLteDpdPathDelaySearchInfoV2;

typedef struct
{
    unsigned short    test_times;
    unsigned short    search_band[MMRF_DPD_WCDMA_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V2];
} MMRfTestCmdStartWcdmaDpdPathDelaySearchInfoV2;

/**
 * \ingroup MultiModeStruct
 * The parameters of multi-mode DPD delay search start command request.
 */
typedef struct
{
    /** Enumeration:\n
     *  1: GSM\n
     *  2: TDSCDMA\n
     *  4: CDMA2000\n
     *  8: WCDMA\n
     *  16: LTE\n
     *  Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short                                       rat_idx;
    union
    {
        /** LTE DPD local and peer buffer of this command.
         */
        MMRfTestCmdStartLteDpdPathDelaySearchInfoV2      lte_dpd_delay_req;
        MMRfTestCmdStartWcdmaDpdPathDelaySearchInfoV2    wcdma_dpd_delay_req;
    };
} MMRfTestCmdStartDpdPathDelayV2;

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD delay search start command confirm.
 */
typedef struct
{
    /** The L1 status of DPD delay search result.
     *  Enumeration:\n
     *  0: Invalid\n
     *  1: Valid\n
     *  2: Time out\n
     *  3: Search fail\n
     */
    unsigned short                                       status;
} MMRfTestResultStartDpdPathDelayV2;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartDpdPathDelaySearchV2_r
 */
META_RESULT __stdcall META_MMRf_StartDpdPathDelaySearchV2(const unsigned int ms_timeout, const MMRfTestCmdStartDpdPathDelayV2 *req, MMRfTestResultStartDpdPathDelayV2 *cnf);

/**
 * \details The function for triggering DPD delay search.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the DPD delay parameters sent to target.
 * \param [out] cnf is the status of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_StartDpdPathDelaySearchV2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartDpdPathDelayV2 *req, MMRfTestResultStartDpdPathDelayV2 *cnf);

/**
 * \ingroup MultiModeStruct
 * The information set to L1 for getting correct DPD delay data.
 */
typedef struct
{
    /** Route number
     */
    unsigned short    comp_route;

    /** TX path selection
     */
    unsigned short    path_select;
} MMRfTestCmdGetLteDpdPathDelaySearchRouteInfoV2;

/**
 * \ingroup MultiModeStruct
 * The local buffer of multi-mode DPD delay search get command request.
 */
typedef struct
{
    /** Indicates the valide elements in route_info[].
     */
    unsigned short                                    route_num;

    /** Information set to L1 for getting correct calibration data.
     */
    MMRfTestCmdGetLteDpdPathDelaySearchRouteInfoV2    route_info[MMRF_DPD_LTE_MAX_PATH_DELAY_GET_SUPPORT_ROUTE_NUM_V2];
} MMRfTestCmdGetLteDpdPathDelaySearchInfoV2;

typedef struct
{
    unsigned short                                    band_num;
} MMRfTestCmdGetWcdmaDpdPathDelaySearchInfoV2;

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD delay search get command request.
 */
typedef struct
{
    /** Enumeration:\n
     *  1: GSM\n
     *  2: TDSCDMA\n
     *  4: CDMA2000\n
     *  8: WCDMA\n
     *  16: LTE\n
     *  Meta too set this varaible to tell the target which RAT of DPD is running
     */
    unsigned short                                     rat_idx;
    union
    {
        /** LTE DPD local and peer buffer of this command.
         */
        MMRfTestCmdGetLteDpdPathDelaySearchInfoV2      lte_dpd_delay_req;
        MMRfTestCmdGetWcdmaDpdPathDelaySearchInfoV2    wcdma_dpd_delay_req;
    };
} MMRfTestCmdGetDpdPathDelaySearchV2;

/**
 * \ingroup MultiModeStruct
 * The parameters of one peer buffer of LTE DPD delay search get command confirm.
 */
typedef struct
{
    /** The LTE band of this peer buffer data.
     */
    unsigned short    rf_band;

    /** Route number
     */
    unsigned short    comp_route;

    /** TX path selection
     */
    unsigned short    path_select;

    /* LTE DPD delay search result.
     *   0: LTE 1.4M\n
     *   1: LTE 3M\n
     *   2: LTE 5M\n
     *   3: LTE 10M\n
     *   4: LTE 15M\n
     *   5: LTE 20M\n
    */
    short             dpd_tr[MAX_FHC_TX_FREQ_NUM_EX][MMRF_MAX_LTE_CBW_NUM];
} MMRfTestResultLteDpdPathDelaySearchRouteInfoV2;

/**
 * \ingroup MultiModeStruct
 * The total peer buffer of LTE DPD delay search get command confirm.
 */
typedef struct
{
    /** The total peer buffer of LTE DPD delay search get command confirm.
     */
    MMRfTestResultLteDpdPathDelaySearchRouteInfoV2 route_info[MMRF_DPD_LTE_MAX_PATH_DELAY_GET_SUPPORT_ROUTE_NUM_V2];
} MMRfTestResultLteDpdPathDelaySearchV2;

typedef struct
{
    unsigned short    rf_band;
    short             dpd_tr[MAX_FHC_TX_FREQ_NUM_EX];
} MMRfTestResultWcdmaDpdPathDelaySearchBandInfoV2;
typedef struct
{
    MMRfTestResultWcdmaDpdPathDelaySearchBandInfoV2    band_info[MMRF_DPD_WCDMA_MAX_PATH_DELAY_SUPPORT_BAND_NUM_V2];
} MMRfTestResultWcdmaDpdPathDelaySearchV2;

/**
 * \ingroup MultiModeStruct
 * The parameters for multi-mode DPD delay search get command confirm.
 */
typedef struct
{
    union
    {
        /** LTE DPD peer buffer of this command.
         */
        MMRfTestResultLteDpdPathDelaySearchV2      lte_dpd_result;
        MMRfTestResultWcdmaDpdPathDelaySearchV2    wcdma_dpd_result;
    };
} MMRfTestResultGetDpdPathDelaySearchV2;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdPathDelaySearchResultV2_r
 */
META_RESULT __stdcall META_MMRf_GetDpdPathDelaySearchResultV2(const unsigned int ms_timeout, const MMRfTestCmdGetDpdPathDelaySearchV2 *req, MMRfTestResultGetDpdPathDelaySearchV2 *cnf);

/**
 * \details Get DPD delay search result from target.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the parameters sent to target to indicate which data need to be get.
 * \param [out] cnf is the DPD delay search result and the status of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_GetDpdPathDelaySearchResultV2_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetDpdPathDelaySearchV2 *req, MMRfTestResultGetDpdPathDelaySearchV2 *cnf);

#define MAX_LTE_DPD_DELAY_SEARCH_CA_CBW_NUM_V3            (10)
typedef struct
{
    unsigned short                                       route_num;
    unsigned short                                       coarse_status;                                      /* ERfTest_SetDpdPathDelaySearch_CoarseStatus_V3 */
    unsigned short                                       route_status[MMRF_DPD_LTE_MAX_PATH_DELAY_SET_SUPPORT_ROUTE_NUM_V2];    /* ERfTest_SetDpdPathDelaySearch_RouteStatus_V3  */
} MMRfTestResultSetLteDpdPathDelaySearchInfoV3;
typedef struct
{
    unsigned short                                       band_num;
    unsigned short                                       band_status[MAX_SUPPORTED_BAND_INDEX_V3];           /* URfTest_SetDpdPathDelaySearch_Status_V3 */
} MMRfTestResultSetWcdmaDpdPathDelaySearchInfoV3;
typedef struct
{
    unsigned short                                      rat_idx;
    union
    {
        MMRfTestResultSetLteDpdPathDelaySearchInfoV3    lte_dpd_delay_cnf;
        MMRfTestResultSetWcdmaDpdPathDelaySearchInfoV3  wcdma_dpd_delay_cnf;
        MMRfTestResultSetC2kDpdPathDelaySearchInfoV3    c2k_dpd_delay_cnf;
    };
} MMRfTestResultSetDpdPathDelaySearchV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_SetDpdPathDelaySearchSettingV3_r
 */
META_RESULT __stdcall META_MMRf_SetDpdPathDelaySearchSettingV3(const unsigned int ms_timeout, const MMRfTestCmdSetDpdPathDelaySearchV2 *req, MMRfTestResultSetDpdPathDelaySearchV3 *cnf);
/**
 * \details Set DPD delay search result to target.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the DPD delay search result.
 * \param [out] cnf is the status of set operation.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_SetDpdPathDelaySearchSettingV3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdSetDpdPathDelaySearchV2 *req, MMRfTestResultSetDpdPathDelaySearchV3 *cnf);
typedef struct
{
    unsigned short                                      test_times;
    unsigned short                                      search_band[LTE_TARGET_MAX_SUPPORT_BAND_NUM_V3];
    unsigned short                                      search_ca_cbw[MAX_LTE_DPD_DELAY_SEARCH_CA_CBW_NUM_V3];
} MMRfTestCmdStartLteDpdPathDelaySearchInfoV3;
typedef struct
{
    unsigned short                                      rat_idx;
    union
    {
        MMRfTestCmdStartLteDpdPathDelaySearchInfoV3     lte_dpd_delay_req;
        MMRfTestCmdStartWcdmaDpdPathDelaySearchInfoV2   wcdma_dpd_delay_req;
        MMRfTestCmdStartC2kDpdPathDelaySearchInfoV3     c2k_dpd_delay_req;
    };
} MMRfTestCmdStartDpdPathDelayV3;
typedef struct
{
    unsigned short                                      rat_idx;
    union
    {
        unsigned short                                  lte_dpd_delay_status;   /* ERfTest_StartDpdPathDelaySearch_Status_V3 */
        unsigned short                                  wcdma_dpd_delay_status; /* URfTest_StartDpdPathDelaySearch_Status_V3 */
        unsigned short                                  c2k_dpd_delay_status;   /* C2kTest_StartDpdPathDelaySearch_Status_V3 */
    };
} MMRfTestResultStartDpdPathDelayV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_StartDpdPathDelaySearchV3_r
 */
META_RESULT __stdcall META_MMRf_StartDpdPathDelaySearchV3(const unsigned int ms_timeout, const MMRfTestCmdStartDpdPathDelayV3 *req, MMRfTestResultStartDpdPathDelayV3 *cnf);

/**
 * \details The function for triggering DPD delay search.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the DPD delay parameters sent to target.
 * \param [out] cnf is the status of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_StartDpdPathDelaySearchV3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdStartDpdPathDelayV3 *req, MMRfTestResultStartDpdPathDelayV3 *cnf);
typedef struct
{
    unsigned short                                      band_num;
    unsigned short                                      band_info[MAX_SUPPORTED_BAND_INDEX_V3];
} MMRfTestCmdGetWcdmaDpdPathDelaySearchInfoV3;
typedef struct
{
    unsigned short                                      rat_idx;
    union
    {
        MMRfTestCmdGetLteDpdPathDelaySearchInfoV2       lte_dpd_delay_req;
        MMRfTestCmdGetWcdmaDpdPathDelaySearchInfoV3     wcdma_dpd_delay_req;
        MMRfTestCmdGetC2kDpdPathDelaySearchInfoV3       c2k_dpd_delay_req;
    };
} MMRfTestCmdGetDpdPathDelaySearchV3;
typedef struct
{
    unsigned short                                      get_status; /* ERfTest_GetDpdPathDelaySearch_Status_V3 */
    unsigned short                                      route_num;
    MMRfTestResultLteDpdPathDelaySearchRouteInfoV2      route_info[MMRF_DPD_LTE_MAX_PATH_DELAY_GET_SUPPORT_ROUTE_NUM_V2];
} MMRfTestResultLteDpdPathDelaySearchV3;
typedef struct
{
    unsigned short                                      get_status; /* URfTest_GetDpdPathDelaySearch_Status_V3 */
    unsigned short                                      band_num;
    MMRfTestResultWcdmaDpdPathDelaySearchBandInfoV2     band_info[MAX_SUPPORTED_BAND_INDEX_V3];
} MMRfTestResultWcdmaDpdPathDelaySearchV3;
typedef struct
{
    unsigned short                                      rat_idx;
    union
    {
        MMRfTestResultLteDpdPathDelaySearchV3           lte_dpd_result;
        MMRfTestResultWcdmaDpdPathDelaySearchV3         wcdma_dpd_result;
        MMRfTestResultC2kDpdPathDelaySearchV3           c2k_dpd_result;
    };
} MMRfTestResultGetDpdPathDelaySearchV3;
/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_GetDpdPathDelaySearchResultV3_r
 */
META_RESULT __stdcall META_MMRf_GetDpdPathDelaySearchResultV3(const unsigned int ms_timeout, const MMRfTestCmdGetDpdPathDelaySearchV3 *req, MMRfTestResultGetDpdPathDelaySearchV3 *cnf);
/**
 * \details Get DPD delay search result from target.
 * \ingroup MultiMode
 *
 * \param [in]  meta_handle Context handle to specific DUT.
 * \param [in]  ms_timeout API transaction timeout value in milliseconds.
 * \param [in]  req is the parameters sent to target to indicate which data need to be get.
 * \param [out] cnf is the DPD delay search result and the status of this command reported to meta tool.
 *
 * \retval META_SUCCESS Successful.
 * \retval META_TIMEOUT DUT not responding, DUT maybe in exception state
 */
META_RESULT __stdcall META_MMRf_GetDpdPathDelaySearchResultV3_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdGetDpdPathDelaySearchV3 *req, MMRfTestResultGetDpdPathDelaySearchV3 *cnf);

//--------------------------------------------------------------------------//
//  MMRF TAS                                                                     //
//--------------------------------------------------------------------------//
typedef struct
{
    unsigned short  rat_idx;
    unsigned char   tas_cfg;
} MMRfTestCmdCfgTas;
typedef struct
{
    unsigned short rat_idx;
} MMRfTestResultCfgTas;

/**
 * \ingroup MultiMode
 * \sa non-reentrant version of META_MMRf_ForceTasSwitch_r
 */
META_RESULT __stdcall META_MMRf_ForceTasSwitch(const unsigned int ms_timeout, const MMRfTestCmdCfgTas *req, MMRfTestResultCfgTas *cnf);
/**
 * \ingroup MultiMode
 * \details Configure DPDT switch mode
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param tas_cfg DPDT switch configuration
 * \retval META_SUCCESS Successful
 */
META_RESULT __stdcall META_MMRf_ForceTasSwitch_r(const int meta_handle, const unsigned int ms_timeout, const MMRfTestCmdCfgTas *req, MMRfTestResultCfgTas *cnf);


typedef struct
{
    unsigned int  mipi_elm_type;    // 0:NULL, 1:ASM, 2:ANT, 3:PA, 4:PA_SEC, 5:ET
    unsigned int  mipi_port;        // MIPI Port
    unsigned int  unique_slave_id;  // Unique Slave Identification
    unsigned int  manufacturer_id;  // Manufacturer Identification
    unsigned int  product_id;       // Product Identification
    unsigned int  check_result;     // 0:not found, 1:found, 2:don't care
} MMRfMipiComponent;


typedef struct
{
#define MML1_MIPI_MAX_HW_CHECK_NUM         10
    unsigned int       entry_count;
    unsigned int       overall_check_result;
    MMRfMipiComponent  mipi[MML1_MIPI_MAX_HW_CHECK_NUM];
} MMRfTestResultCheckMipiComponent;

/**
 * \ingroup MultiMode
 * \brief non-reentrant version of META_MMRf_GetTasStateCfg_r
 */
META_RESULT __stdcall META_MMRf_CheckMipiComponent(const unsigned int ms_timeout, MMRfTestResultCheckMipiComponent *cnf);
/**
 * \ingroup MultiMode
 * \brief ToBeDo
 */
META_RESULT __stdcall META_MMRf_CheckMipiComponent_r(const int meta_handle, const unsigned int ms_timeout, MMRfTestResultCheckMipiComponent *cnf);

//--------------------------------------------------------------------------//
//  NVRAM                                                                   //
//--------------------------------------------------------------------------//

//-----------------------------------------------------//
//  NVRAM: data structure definition                   //
//-----------------------------------------------------//

// Reset NVRAM
/**
 * \ingroup NVRAM
 * \sa FT_NVRAM_RESET_REQ
*/
typedef enum
{
    NVRAM_RESET_ALL,        /**< Reset all data items in both of user and system category */
    NVRAM_RESET_USER,       /**< Reset data items in user category    --> obsolete! just keep the enum value for backward compatibility. */
    NVRAM_RESET_SYSTEM,     /**< Reset data items in system category  --> obsolete! just keep the enum value for backward compatibility. */
    NVRAM_RESET_CERTAIN,    /**< Reset certain data item according to LID */
    NVRAM_RESET_FACTORY     /**< Reset to factory default value, all the LIDs has FACTORY attribute will be reseted */
} ResetCategory;

/**
 * \ingroup NVRAM
 * \sa META_NVRAM_Reset_r
*/
typedef struct
{
    ResetCategory   category;   /**< Reset category */
    const char      *LID;       /**< The name of logical data item ID , it will be used if and only if ResetCategory = NVRAM_RESET_CERTAIN, in other case you can just assign NULL. */
} FT_NVRAM_RESET_REQ;

/**
 * \ingroup NVRAM
 * \sa META_NVRAM_Reset_r
*/
typedef struct
{
    unsigned char   status;     /**< The status of Reset */
} FT_NVRAM_RESET_CNF;


//--------------------------------------------------------------------------//
//  AP NVRAM                                                                   //
//--------------------------------------------------------------------------//

//-----------------------------------------------------//
//  AP NVRAM: data structure definition                   //
//-----------------------------------------------------//

// Reset NVRAM


typedef struct
{
    ResetCategory    category;    // Reset category

    const char        *LID;        // The name of logical data item ID , it will be used
    // if and only if ResetCategory = NVRAM_RESET_CERTAIN,
    // in other case you can just assign NULL.
} AP_FT_NVRAM_RESET_REQ;

typedef struct
{
    unsigned char   reset_status;
    unsigned char    status;        // The status of Reset
} AP_FT_NVRAM_RESET_CNF;

// Read from NVRAM
typedef struct
{
    const char            *LID;        // The name of logical data item ID
    unsigned short         RID;        // Record ID (the first record is 1)
} AP_FT_NVRAM_READ_REQ;

typedef struct
{
    unsigned short        LID;        // Logical data item ID of a EF
    unsigned short        RID;        // Record ID (the first record is 1)
    unsigned char        status;        // 0: read ok; others: read failed.

    unsigned int        len;        // [IN] Length of Buffer, [OUT] Length of read data
    // The "len" field indicates the size of "buf" you
    // allocated. When the data is read back, "len" will
    // be replaced with the actual size of the data.

    unsigned char         *buf;        // Buffer that will contains the content of record
    unsigned char        read_status;
} AP_FT_NVRAM_READ_CNF;

//Write to NVRAM
typedef struct
{
    const char            *LID;        // The name of logical data item ID
    unsigned short        RID;        // Record ID (the first record is 1)
    unsigned int        len;        // Length of write data
    unsigned char        *buf;        // Buffer that contains the content of record
} AP_FT_NVRAM_WRITE_REQ;

typedef struct
{
    unsigned short        LID;        // Logical data item ID of a EF
    unsigned short        RID;        // Record ID (the first record is 1)
    unsigned char        write_status;
    unsigned char        status;        // 0: write ok; others: write failed.
} AP_FT_NVRAM_WRITE_CNF;







typedef  struct
{
    short        max_arfcn;          ///< The maximum ARFCN of the indicated sub-band
    char         gain_offset;        ///< The maximum available gain of transceiver of the indicated sub-band
} sAGCGAINOFFSET;

typedef struct
{
    sAGCGAINOFFSET     agcPathLoss[FrequencyBandCount][PLTABLE_SIZE];
} l1cal_agcPathLoss_T;

typedef struct
{
    char gain_offset_middle;
    char gain_offset_low;
} sLNAGAINOFFSET;
/*****************************************************************
 * The lna middle/low depends on the high mode max_arfcn setting
 * (l1cal_agcPathLoss_T: high mode)
 * (l1cal_agcLnaPathLoss_T: middle/low mode)
 ****************************************************************/
typedef struct
{
    sLNAGAINOFFSET     lnaPathLoss[FrequencyBandCount][PLTABLE_SIZE];
} l1cal_lnaPathLoss_T;

typedef struct
{
    unsigned short data[8];    /**< temperature ADC */
} sTEMPERATURE_ADC_L1CAL;

typedef sTEMPERATURE_ADC_L1CAL l1cal_temperatureADC_T;

// crystalAfcData
#define XO_SlopeArea_Num       33  // change from 8 to 33, 8 is obsolete

typedef struct
{
    int     min_freq;
    short   min_dac;
    int       inv_slope;
} XO_SLOPE_AREA_DATA;

typedef struct
{
    XO_SLOPE_AREA_DATA      XO_SlopeAreaData[XO_SlopeArea_Num];
} l1cal_crystalAfcData_T;

// IMEISV
typedef struct
{
    char            imei[16];
    unsigned char   svn;
    unsigned char   pad;
} IMEISV_struct_T;

// S/W Change
typedef enum
{
    LID_VER_SAME = 0,
    LID_VER_CHANGED
} LID_STATUS;

typedef struct
{
    int     OldVer;
    int     NewVer;
    char    LID[64];
} LID_Info;

typedef struct
{
    int      target_nvramsize;   ///< current NVRAM size on target FAT file system
    int      target_freespace;   ///< current freespace of target FAT file system
    int      target_overhead;    ///< S/W upgrade operation overhead
    int      newdb_nvramsize;    ///< new NVRAM size
    unsigned char    status;     /**< 0 -> [OK] safe to upgrade to new NVRAM
                                  * 1 -> [ERROR] can't retrieve info from target
                                  * 2 -> [ERROR] freespace is not enough to upgrade to new NVRAM
                                  */
} NVRAM_GetDiskInfo_Cnf;

typedef struct
{
    unsigned short tst_port_ps;
    unsigned short         ps_port;
    unsigned long   tst_baudrate_ps;
    unsigned long   ps_baudrate;
    bool           High_Speed_SIM_Enabled;
    unsigned char          swdbg;
    unsigned char          uart_power_setting; /* For DCM, Start [Set UART POWER], CTI  */
    unsigned char          cti_uart_port;
    unsigned long   cti_baudrate;
    unsigned char           tst_port_l1;
    unsigned long   tst_baudrate_l1;
    // Support tst output to memory card
    unsigned char          tst_output_mode;
    unsigned char  usb_logging_mode;
    unsigned short  tst_port_dsp;
    unsigned long   tst_baud_rate_dsp;
} port_setting_struct;
// from: mcu\interface\hwdrv\uart_sw.h

//-----------------------------------------------------//
//  NVRAM: callback function definition                //
//-----------------------------------------------------//
/**
 * \ingroup NVRAM
 * \details The callback function of META_NVRAM_Reset_r called by META_DLL, when META_DLL receives a confirmation from the target.
 * \sa META_NVRAM_Reset_r
*/
typedef void (__stdcall *META_NVRAM_Reset_CNF)(const FT_NVRAM_RESET_CNF *cnf, const short token, void *usrData);
/**
 * \ingroup NVRAM
 * \details The callback function of META_NVRAM_Read_r & META_NVRAM_Read_Ex_r called by META_DLL, when META_DLL receives a confirmation from target.
 * \sa META_NVRAM_Read_r , META_NVRAM_Read_Ex_r
*/
typedef void (__stdcall *META_NVRAM_Read_CNF)(const FT_NVRAM_READ_CNF *cnf, const short token, void *usrData);
typedef void (__stdcall *META_NVRAM_Write_CNF)(const FT_NVRAM_WRITE_CNF *cnf, const short token, void *usrData);
typedef void (__stdcall *CB_META_NVRAM_GET_DISK_INFO_CNF)(const NVRAM_GetDiskInfo_Cnf *cnf, const short token, void *usrData);

//-----------------------------------------------------//
//  NVRAM: exported function definition                //
//-----------------------------------------------------//
typedef int (__stdcall *CB_META_NVRAM_GET_REMOTE_KEY_LENGTH)(unsigned int *const length, void *usrData);
typedef int (__stdcall *CB_META_NVRAM_GET_REMOTE_KEY)(char *const key, unsigned int key_length, void *usrData);
typedef int (__stdcall *CB_META_NVRAM_GET_REMOTE_DATABASE_LENGTH)(unsigned int *const length, void *usrData);
typedef int (__stdcall *CB_META_NVRAM_GET_REMOTE_DATABASE)(char *const database, unsigned int database_length, void *usrData);
/**
 * \ingroup NVRAM
 * \details The API set the callback function for META mode NVRAM access authentication. The callback function is used to retrieve the remote key or remote database. The user can overwrite the remote database loading or remote key loading by themselves by register valid callback function to get remote database.
 * Please set before calling META_NVRAM_Init_r if you need to customize the load database/load key operation.
 * getKey/ getKeyLength must be set at the same time (if one of the callback is NULL, then the key is retrieved by file system operation)
 * getDatabase/getDatabaseLength must be set at the same time (if one of the callback is NULL, then database is retrieved by file system operation)
 * \param [in] getKeyLength callback function to determine the remote key length.
 * \param [in] getKeyLengthArgument user argument for the getKeyLength callback
 * \param [in] getKey callback function to get the remote key into buffer.
 * \param [in] getKeyArgument user argument for the getKey callback
 * \param [in] getDatabaseLength callback function to determine the remote database size.
 * \param [in] getDatabaseLengthArgument user argument for getDatabaseLength
 * \param [in] getDatabase callback function to get the remote database into buffer.
 * \param [in] getDatabaseArgument user argument for getDatabase
 * \retval META_SUCCESS The operation completed successfully.
 * \retval Other Other error messages please use META_GetErrorString to translate the meaning.
 * \code
 * // Remote get key length user callback function implementation sample
 * // user has to set the key length
 * // META DLL will then allocate the key buffer by the length set by user
 * int __stdcall remote_key_length(unsigned int * const length, void *usrData)
 * {
 *     AfxMessageBox("remote get key length");
 *     *length = 64;
 *     return 0;
 * }
 * // Remote get key user callback function implementation sample
 * // the user has to copy the key content to the data buffer supplied by META DLL
 * int __stdcall remote_key(char* const key, unsigned int key_length, void *usrData)
 * {
 *     AfxMessageBox("remote get key");
 *     for(int i=0;i<key_length;i++)
 *     {
 *         key[i] = i;
 *     }
 *     return 0;
 * }
 * // Remote get database size user callback function implementation sample
 * // user has to set the database size
 * // META DLL will then allocate the database buffer by the size set by user
 * int __stdcall remote_db_length(unsigned int * const length, void *usrData)
 * {
 *     AfxMessageBox("remote get db length");
 *     try
 *     {
 *         ifstream ifs;
 *         ifs.open("Z:\\db", ios::binary|ios::in);
 *         ifs.seekg(0, std::ios::end);
 *         *length = ifs.tellg();
 *     }
 *     catch(...)
 *     {
 *         *length = 0;
 *     }
 *     return 0;
 * }
 * // Remote get database user callback function implementation sample
 * // the user has to copy the database content to the data buffer supplied by META DLL
 * int __stdcall remote_db(char* const database, unsigned int database_length, void *usrData)
 * {
 *     AfxMessageBox("remote get db");
 *     try
 *     {
 *         ifstream is;
 *         is.open ("Z:\\db", ios::binary );
 *         // read data as a block:
 *         is.read (database, database_length);
 *         is.close();
 *     }
 *     catch(...)
 *     {
 *         AfxMessageBox("remote get db failed");
 *     }
 *     return 0;
 * }
 * // ------------------------------------------------------------------------
 * // Example1: If the user wants to load the database or key on remote server
 * // The user has to set the callback function before doing NVRAM init
 * // ------------------------------------------------------------------------
 * static bool __stdcall remote_load_db_key(void)
 * {
 * // both key and database are loaded on remote server
 *     unsigned long addr;
 *     if(META_SUCCESS != META_NVRAM_SetCallback(
 *                 remote_key_length, NULL,
 *                 remote_key,        NULL,
 *                 remote_db_length,  NULL,
 *                 remote_db,         NULL))
 *     {
 *         AfxMessageBox("set callback failed");
 *     }
 *     if(META_SUCCESS != META_NVRAM_Init_r(0, "Z:\\db", &addr))
 *     {
 *         AfxMessageBox("init NVRAM failed");
 *     }
 *     return true;
 * }
 * // ------------------------------------------------------------------------
 * // Example2: If the user wants to load the database or key on remote server
 * // The user has to set the callback function before doing NVRAM init
 * // ------------------------------------------------------------------------
 * static bool __stdcall remote_load_key(void)
 * {
 * // key is loaded on remote server
 *     unsigned long addr;
 *     if(META_SUCCESS != META_NVRAM_SetCallback(
 *                 remote_key_length, NULL,
 *                 remote_key,        NULL,
 *                 NULL,  NULL,
 *                 NULL,         NULL))
 *     {
 *         AfxMessageBox("set callback failed");
 *     }
 *     if(META_SUCCESS != META_NVRAM_Init_r(0, "Z:\\db", &addr))
 *     {
 *         AfxMessageBox("init NVRAM failed");
 *     }
 *     return true;
 * }
 * // ------------------------------------------------------------------------
 * // Example3: If the user wants to load the database or key on remote server
 * // The user has to set the callback function before doing NVRAM init
 * // ------------------------------------------------------------------------
 * static bool __stdcall remote_load_db(void)
 * {
 * // key is loaded on remote server
 *     unsigned long addr;
 *     if(META_SUCCESS != META_NVRAM_SetCallback(
 *                 NULL, NULL,
 *                 NULL,        NULL,
 *                 remote_db_length,  NULL,
 *                 remote_db,         NULL))
 *     {
 *         AfxMessageBox("set callback failed");
 *     }
 *     if(META_SUCCESS != META_NVRAM_Init_r(0, "Z:\\db", &addr))
 *     {
 *         AfxMessageBox("init NVRAM failed");
 *     }
 *     return true;
 * }
 * \endcode
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SetCallback(
    CB_META_NVRAM_GET_REMOTE_KEY_LENGTH      getKeyLength,      void *getKeyLengthArgument,
    CB_META_NVRAM_GET_REMOTE_KEY             getKey,            void *getKeyArgument,
    CB_META_NVRAM_GET_REMOTE_DATABASE_LENGTH getDatabaseLength, void *getDatabaseLengthArgument,
    CB_META_NVRAM_GET_REMOTE_DATABASE        getDatabase,       void *getDatabaseArgument
);
/**
 * \ingroup NVRAM
 * \note In the NVRAM authenitication supported platform, the authenitication key is revieved when connection established. Therfore, developers must have to initial the nvram database at first before connect with targets.
 * \sa non-reentrant version of META_NVRAM_Init_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Init(const char *PathName, unsigned long *p_nvram_CatcherTranAddr);
/**
 * \ingroup NVRAM
 * \details init NVRAM database for current handle
 * \deprecated This API is deprecated. Please use META_NVRAM_Init_Ex_Mdtype_r instead
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] PathName the path to database file
 * \param [out] p_nvram_CatcherTranAddr the handle to the database
 * \sa META_NVRAM_Init_Ex_Mdtype_r
 * \note For multi-thread developers, here is an example pseudo code to init the database for mult-threads.
 * \code
 * META_Init();
 * META_NVRAM_Init();
 * for (i = 0; i < MAX_THREADS; ++i)
 * {
 *     META_GetAvailableHandle(&META_HANDLE);
 *     META_Init_r(META_HANDLE);
 *     CREATE_THREAD(META_HANDLE);
 * }
 * \endcode
 */
META_RESULT  __stdcall META_NVRAM_Init_r(const int meta_handle, const char *PathName, unsigned long *p_nvram_CatcherTranAddr);

/**
 * \ingroup NVRAM
 * \sa wchar_t version of META_NVRAM_Init_r
 */
META_RESULT  __stdcall META_NVRAM_Init_rW(const int meta_handle, const wchar_t *PathName, unsigned long *p_nvram_CatcherTranAddr);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Init_Ex_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Init_Ex(const unsigned int md_index, const char *db_path, unsigned long *p_active_db_addr);
/**
 * \ingroup NVRAM
 * \details init NVRAM database for specified MD on current handle
 * \deprecated This API is deprecated. Please use META_NVRAM_Init_Ex_Mdtype_r instead
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] md_index the index of MD
 * \param [in] db_path the path to database file
 * \param [out] p_active_db_addr the handle to the database
 * \sa META_NVRAM_Init_Ex_Mdtype_r
 */
META_RESULT  __stdcall META_NVRAM_Init_Ex_r(const int meta_handle, const unsigned int md_index, const char *db_path, unsigned long *p_active_db_addr);
/**
 * \ingroup NVRAM
 * \sa wchar_t version of META_NVRAM_Init_Ex_r
 */
META_RESULT  __stdcall META_NVRAM_Init_Ex_rW(const int meta_handle, const unsigned int md_index, const wchar_t *db_path, unsigned long *p_active_db_addr);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Init_2_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Init_2(const char *db1_path, const char *db2_path, unsigned long *p_active_db_addr);
/**
 * \ingroup NVRAM
 * \details init NVRAM database for dual talk project
 * \deprecated This API is deprecated. Please use META_NVRAM_Init_Ex_Mdtype_r instead
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] db1_path the path to database file for MD1
 * \param [in] db2_path the path to database file for MD2
 * \param [out] p_active_db_addr the handle to the database
 * \sa META_NVRAM_Init_Ex_Mdtype_r
 */
META_RESULT  __stdcall META_NVRAM_Init_2_r(const int meta_handle, const char *db1_path, const char *db2_path, unsigned long *p_active_db_addr);
/**
 * \ingroup NVRAM
 * \sa wchar_t version of META_NVRAM_Init_2_r
 */
META_RESULT  __stdcall META_NVRAM_Init_2_rW(const int meta_handle, const wchar_t *db1_path, const wchar_t *db2_path, unsigned long *p_active_db_addr);
/**
 * \ingroup NVRAM
 * \sa wchar_t version of META_NVRAM_Init_Ex_Mdtype_r
 */
META_RESULT  __stdcall META_NVRAM_Init_Ex_Mdtype_rW(const int meta_handle, const unsigned int md_index, const unsigned int mdtype_index, const wchar_t *db_path, unsigned long *p_active_db_addr);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Reset_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Reset(const FT_NVRAM_RESET_REQ *req, const META_NVRAM_Reset_CNF cb, short *token, void *usrData);
/**
 * \ingroup NVRAM
 * \details This function resets the data items.
 * 1. Reset the whole USER category: You must set ResetCategory = NVRAM_RESET_USER. LID is ignored in this case.
 * 2. Reset the whole SYSTEM category: You must set ResetCategory = NVRAM_RESET_SYSTEM. LID is ignored in this case.
 * 3. Reset both of the USER and SYSTEM categories: You must set ResetCategory = NVRAM_RESET_ALL. LID is ignored in this case.
 * 4. Reset one certain LID, you must set ResetCategory = NVRAM_RESET_CERTAIN, and also specify which LID you want to reset.
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] req Request
 * \param [in] cb Callback function called by META_DLL, when META_DLL receives a confirmation from the target.
 * \param [in, out] token Token used by the user to uninstall the callback function.
 * \param [in] usrData Parameter being used by the user.
 * \retval META_SUCCESS The operation completed successfully.
 * \retval META_FAILED The requested operation was unsuccessful.
 * \retval META_COMM_FAIL Failure. This means the communication between PC and target failed.
 * \retval META_INTERNAL_DB_ERR Cannot find structure information from InternalDB.
 * \note NVRAM_RESET_ALL, NVRAM_RESET_USER, NVRAM_RESET_SYSTEM, NVRAM_RESET_CERTAIN are  obsolete since W10.12, and all branches have been patched (refer to CR:MAUI_01981104).
 */
META_RESULT  __stdcall META_NVRAM_Reset_r(const int meta_handle, const FT_NVRAM_RESET_REQ *req, const META_NVRAM_Reset_CNF cb, short *token, void *usrData);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Read_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Read(const FT_NVRAM_READ_REQ *req, FT_NVRAM_READ_CNF *cnf, const META_NVRAM_Read_CNF cb, short *token, void *usrData);
/**
 * \ingroup NVRAM
 * \details This function reads the content of a specific record.
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] req Request
 * \param [in, out] cnf Pointer to FT_NVRAM_READ_CNF, which will be the parameter of callback function.
 * \param [in] cb Callback function called by META_DLL, when META_DLL receives a confirmation from target.
 * \param [in, out] token Token used by user to uninstall the callback function.
 * \param [in] usrData Parameter used by user.
 * \retval META_SUCCESS The operation completed successfully.
 * \retval META_FAILED The requested operation was unsuccessful.
 * \retval META_COMM_FAIL Failure. This means the communication between PC and target are failed.
 * \retval META_LID_INVALID Invalid LID.
 * \retval META_BUFFER_LEN cnf->buf is not prepared, or cnf->len error.
 * \note The "buf" field of FT_NVRAM_READ_CNF is a pointer to a buffer. User should provide this buffer for META_DLL to store the data of read record.  The "len" field of FT_NVRAM_READ_CNF indicates the size of "buf" you allocated. When the data is read back, "len" will be replaced with the actual size of the data.
 */
META_RESULT  __stdcall META_NVRAM_Read_r(const int meta_handle, const FT_NVRAM_READ_REQ *req, FT_NVRAM_READ_CNF *cnf, const META_NVRAM_Read_CNF cb, short *token, void *usrData);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Write_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Write(const FT_NVRAM_WRITE_REQ *req, const META_NVRAM_Write_CNF cb, short *token, void *usrData);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Write_r(const int meta_handle, const FT_NVRAM_WRITE_REQ *req, const META_NVRAM_Write_CNF cb, short *token, void *usrData);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetLIDEnumbyName_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetLIDEnumbyName(const char *LID, unsigned int *LID_enum);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetLIDEnumbyName_r(const int meta_handle, const char *LID, unsigned int *LID_enum);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetDBSWVersion_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetDBSWVersion(char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetDBSWVersion_r(const int meta_handle, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_CheckDbVersion_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_CheckDbVersion(const unsigned int md_index, const unsigned int mdtype_index);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_CheckDbVersion_r(const int meta_handle, const unsigned int md_index, const unsigned int mdtype_index);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetRecStructNameLength_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetRecStructNameLength(const char *LID, int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetRecStructNameLength_r(const int meta_handle, const char *LID, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetRecStructName_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetRecStructName(const char *LID, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetRecStructName_r(const int meta_handle, const char *LID, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetAllRecFieldNameLength_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetAllRecFieldNameLength(const char *LID, int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetAllRecFieldNameLength_r(const int meta_handle, const char *LID, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetAllRecFieldName_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetAllRecFieldName(const char *LID, char *buf, const int buf_len, int *NofField);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetAllRecFieldName_r(const int meat_handle, const char *LID, char *buf, const int buf_len, int *NofField);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SetRecFieldBitValue_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SetRecFieldBitValue(const char *LID, const char *field, const char *bitname, char *buf, const int buf_len, const int bitvalue);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SetRecFieldBitValue_r(const int meta_handle, const char *LID, const char *field, const char *bitname, char *buf, const int buf_len, const int bitvalue);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetRecFieldBitValue_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetRecFieldBitValue(const char *LID, const char *field, const char *bitname, const char *buf, const int buf_len, int *bitvalue);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetRecFieldBitValue_r(const int meta_handle, const char *LID, const char *field, const char *bitname, const char *buf, const int buf_len, int *bitvalue);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_QueryRecField_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_QueryRecField(const char *LID, const char *field, unsigned int *fieldSize, unsigned int *fieldOffset);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_QueryRecField_r(const int meta_handle, const char *LID, const char *field, unsigned int *fieldSize, unsigned int *fieldOffset);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_QueryIsLIDExist_r
 */
META_RESULT  __stdcall META_NVRAM_QueryIsLIDExist(const char *LID);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_QueryIsLIDExist_r(const int meta_handle, const char *LID);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_ResetToFactoryDefault_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_ResetToFactoryDefault(unsigned int ms_timeout);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_ResetToFactoryDefault_r(const int meta_handle, unsigned int ms_timeout);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_LockDown_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_LockDown(unsigned int ms_timeout);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_LockDown_r(const int meta_handle, unsigned int ms_timeout);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_OTP_LockDown_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_OTP_LockDown(unsigned int ms_timeout);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_OTP_LockDown_r(const int meta_handle, unsigned int ms_timeout);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetFilebyEnum_r(const int meta_handle, char *p_output_file, char *file_enum_type);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetFilebyEnum_rW(const int meta_handle, const wchar_t *p_output_file, char *file_enum_type);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_MemoryDump_r(const int meta_handle, const wchar_t *p_output_file);

//for NVRAM Editor
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_QueryIsFieldStruct_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_QueryIsFieldStruct(const char *struct_name, const char *field);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_QueryIsFieldStruct_r(const int meta_handle, const char *struct_name, const char *field);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetAllFieldNameLength_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetAllFieldNameLength(const char *struct_name, int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetAllFieldNameLength_r(const int meta_handle, const char *struct_name, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetAllFieldNameName_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetAllFieldNameName(const char *struct_name, char *buf, const int buf_len, int *NofField);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetAllFieldNameName_r(const int meta_handle, const char *struct_name, char *buf, const int buf_len, int *NofField);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetFieldTypeNameLength_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetFieldTypeNameLength(const char *struct_name, const char *field, int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetFieldTypeNameLength_r(const int meta_handle, const char *struct_name, const char *field, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetFieldTypeName_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetFieldTypeName(const char *struct_name, const char *field, const int buf_len, char *buf);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetFieldTypeName_r(const int meta_handle, const char *struct_name, const char *field, const int buf_len, char *buf);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetStructSize_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetStructSize(const char *struct_name, int *size);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetStructSize_r(const int meta_handle, const char *struct_name, int *size);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_QueryField_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_QueryField(const char *struct_name, const char *field, unsigned int *fieldSize, unsigned int *fieldOffset);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_QueryField_r(const int meta_handle, const char *struct_name, const char *field, unsigned int *fieldSize, unsigned int *fieldOffset);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetFieldDimension_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetFieldDimension(const char *struct_name, const char *field, int *dim_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetFieldDimension_r(const int meta_handle, const char *struct_name, const char *field, int *dim_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetFieldDimensionDefinition_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetFieldDimensionDefinition(const char *struct_name, const char *field, int dim_len, int *dim_buf);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetFieldDimensionDefinition_r(const int meta_handle, const char *struct_name, const char *field, int dim_len, int *dim_buf);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_UpdateChangeList_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_UpdateChangeList(void);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_UpdateChangeList_r(const int meta_handle);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_GetAllChangedLIDCount_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_GetAllChangedLIDCount(int *NofLID);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_GetAllChangedLIDName_r
 */
META_RESULT  __stdcall META_NVRAM_SWC_GetAllChangedLIDCount_r(const int meta_handle, int *NofLID);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_GetAllChangedLIDName(LID_Info *p_ArrayOfLID, const int NofLID);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_GetAllChangedLIDName_r(const int meta_handle, LID_Info *p_ArrayOfLID, const int NofLID);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_QueryIfLIDChanged_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_QueryIfLIDChanged(const char *LID, LID_STATUS  *result);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_QueryIfLIDChanged_r(const int meta_handle, const char *LID, LID_STATUS  *result);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_ImportData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_ImportData(LID_Info *p_import_multiple_lid, int num_of_import_multiple_lid, int import_1st_sys_record_size);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_ImportData_r(const int meta_handle, LID_Info *p_import_multiple_lid, int num_of_import_multiple_lid, int import_1st_sys_record_size);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_Database_Compare_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_Database_Compare(const char *PathName, int *p_NumOfNewAddLID, int *p_NumOfModifiedLID, int *p_NumOfDeletedLID);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_Database_Compare_r(const int meta_handle, const char *PathName, int *p_NumOfNewAddLID, int *p_NumOfModifiedLID, int *p_NumOfDeletedLID);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_Database_Compare_rW(const int meta_handle, const wchar_t *PathName, int *p_NumOfNewAddLID, int *p_NumOfModifiedLID, int *p_NumOfDeletedLID);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_Get_Database_Compare_Result_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_Get_Database_Compare_Result(LID_Info *p_ArrayOfNewAddLID, const int NumOfNewAddLID, LID_Info *p_ArrayOfModifiedLID, const int NumOfModifiedLID, LID_Info *p_ArrayOfDeletedLID, const int NumOfDeletedLID);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_Get_Database_Compare_Result_r(const int meta_handle, LID_Info *p_ArrayOfNewAddLID, const int NumOfNewAddLID, LID_Info *p_ArrayOfModifiedLID, const int NumOfModifiedLID, LID_Info *p_ArrayOfDeletedLID, const int NumOfDeletedLID);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_Check_FAT_FreeSpace_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_Check_FAT_FreeSpace(const CB_META_NVRAM_GET_DISK_INFO_CNF  cb, short *token, void *usrData);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_Check_FAT_FreeSpace_r(const int meta_handle, const CB_META_NVRAM_GET_DISK_INFO_CNF  cb, short *token, void *usrData);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_Enable_ForceUpgrade_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_Enable_ForceUpgrade(void);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_Enable_ForceUpgrade_r(const int meta_handle);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SWC_Disable_ForceUpgrade_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SWC_Disable_ForceUpgrade(void);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SWC_Disable_ForceUpgrade_r(const int meta_handle);

// AGC path loss
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_agcPathLoss_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_agcPathLoss_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_agcPathLoss_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_agcPathLoss_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_agcPathLoss(const l1cal_agcPathLoss_T *loss, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_agcPathLoss_r(const int meta_handle, const l1cal_agcPathLoss_T *loss, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_agcPathLoss_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_agcPathLoss(l1cal_agcPathLoss_T *loss, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_agcPathLoss_r(const int meta_handle, l1cal_agcPathLoss_T *loss, const char *buf, const int buf_len);
// AGC path loss (middle/low mode)
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_lnaPathLoss_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_lnaPathLoss_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_lnaPathLoss_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_lnaPathLoss_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_lnaPathLoss(const l1cal_lnaPathLoss_T *loss, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_lnaPathLoss_r(const int meta_handle, const l1cal_lnaPathLoss_T *loss, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_lnaPathLoss_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_lnaPathLoss(l1cal_lnaPathLoss_T *loss, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_lnaPathLoss_r(const int meta_handle, l1cal_lnaPathLoss_T *loss, const char *buf, const int buf_len);
// rampTable
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_rampTable_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_rampTable_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_rampTable(const l1cal_rampTable_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_rampTable_r(const int meta_handle, const l1cal_rampTable_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_rampTable(l1cal_rampTable_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_rampTable_r(const int meta_handle, l1cal_rampTable_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_rampTable_Len_Ex(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_rampTable_Len_Ex_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_rampTable_Ex(const l1cal_rampTable_T_Ex *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_rampTable_Ex_r(const int meta_handle, const l1cal_rampTable_T_Ex *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_rampTable_Ex(l1cal_rampTable_T_Ex *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_rampTable_Ex_r(const int meta_handle, l1cal_rampTable_T_Ex *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_rampTable_Len_Ex2(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_rampTable_Len_Ex2_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_rampTable_Ex2(const l1cal_rampTable_T_Ex2 *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_rampTable_Ex2_r(const int meta_handle, const l1cal_rampTable_T_Ex2 *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_rampTable_Ex2(l1cal_rampTable_T_Ex2 *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_rampTable_Ex2_r(const int meta_handle, l1cal_rampTable_T_Ex2 *tbl, const char *buf, const int buf_len);
// GGE temperature ADC
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_temperatureADC_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_temperatureADC(const l1cal_temperatureADC_T *dac, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_temperatureADC_r(const int meta_handle, const l1cal_temperatureADC_T *dac, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_temperatureADC_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_temperatureADC(l1cal_temperatureADC_T *dac, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_temperatureADC_r(const int meta_handle, l1cal_temperatureADC_T *dac, const char *buf, const int buf_len);

// gain rf table : NVRAM_EF_L1_GAINRF_LID
typedef struct
{
    unsigned char m_ucNumOfGainRf;
    short         gain_rf[FrequencyBandCount][MAX_GAIN_RF_NUM];
} l1cal_gainrf_T;
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_gainRf_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_gainRf(const l1cal_gainrf_T *gainrf, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_gainRf_r(const int meta_handle, const l1cal_gainrf_T *gainrf, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_gainRf_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_gainRf(l1cal_gainrf_T *gainrf, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_gainRf_r(const int meta_handle, l1cal_gainrf_T *gainrf, const char *buf, const int buf_len);
// interRampData
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_interRampData_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_interRampData_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_interRampData_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_interRampData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_interRampData(const l1cal_interRampData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_interRampData_r(const int meta_handle, const l1cal_interRampData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_interRampData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_interRampData(l1cal_interRampData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_interRampData_r(const int meta_handle, l1cal_interRampData_T *tbl, const char *buf, const int buf_len);
// crystalAfcData
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_crystalAfcData_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_crystalAfcData_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_crystalAfcData_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_crystalAfcData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_crystalAfcData(const l1cal_crystalAfcData_T *xo_afc, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_crystalAfcData_r(const int meta_handle, const l1cal_crystalAfcData_T *xo_afc, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_crystalAfcData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_crystalAfcData(l1cal_crystalAfcData_T *xo_afc, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_crystalAfcData_r(const int meta_handle, l1cal_crystalAfcData_T *xo_afc, const char *buf, const int buf_len);
// IMEISV
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Calculate_IMEI_CD_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Calculate_IMEI_CD(const char *imei, unsigned short *p_cd);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Calculate_IMEI_CD_r(const int meta_handle, const char *imei, unsigned short *p_cd);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_IMEISV_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_IMEISV_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_IMEISV_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_IMEISV_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_IMEISV(const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_IMEISV_r(const int meta_handle, const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_IMEISV_NoCheck_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_IMEISV_NoCheck(const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_IMEISV_NoCheck_r(const int meta_handle, const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_IMEISV_ex_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_IMEISV_ex(const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len, bool DoCheckSum);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_IMEISV_ex_r(const int meta_handle, const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len, bool DoCheckSum);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_IMEISV_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_IMEISV(IMEISV_struct_T  *p_imeisv, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_IMEISV_r(const int meta_handle, IMEISV_struct_T  *p_imeisv, const char *buf, const int buf_len);
// RF Module Configuration
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_RFSpecialCoef_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_RFSpecialCoef_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_RFSpecialCoef_Len_r(const int meta_handle, int *len);
// Skyworks
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_SKY74045_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_SKY74045_RFSpecialCoef(const RF_SKY74045_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_SKY74045_RFSpecialCoef_r(const int meta_handle, const RF_SKY74045_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_SKY74045_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_SKY74045_RFSpecialCoef(RF_SKY74045_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_SKY74045_RFSpecialCoef_r(const int meta_handle, RF_SKY74045_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_SKY74117_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_SKY74117_RFSpecialCoef(const RF_SKY74117_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_SKY74117_RFSpecialCoef_r(const int meta_handle, const RF_SKY74117_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_SKY74117_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_SKY74117_RFSpecialCoef(RF_SKY74117_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_SKY74117_RFSpecialCoef_r(const int meta_handle, RF_SKY74117_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
// MT6139B
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_MT6139B_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_MT6139B_RFSpecialCoef(const RF_MT6139B_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_MT6139B_RFSpecialCoef_r(const int meta_handle, const RF_MT6139B_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_MT6139B_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_MT6139B_RFSpecialCoef(RF_MT6139B_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_MT6139B_RFSpecialCoef_r(const int meta_handle, RF_MT6139B_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
// MT6140
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_MT6140tx_PaVbias_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_MT6140tx_PaVbias(const mt6140tx *pavbias, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_MT6140tx_PaVbias_r(const int meta_handle, const mt6140tx *pavbias, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_MT6140tx_PaVbias_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_MT6140tx_PaVbias(mt6140tx *pavbias, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_MT6140tx_PaVbias_r(const int meta_handle, mt6140tx *pavbias, const char *buf, const int buf_len);
// Renesas Bright5P
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_BRIGHT5P_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_BRIGHT5P_RFSpecialCoef(const RF_BRIGHT5P_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_BRIGHT5P_RFSpecialCoef_r(const int meta_handle, const RF_BRIGHT5P_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_BRIGHT5P_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_BRIGHT5P_RFSpecialCoef(RF_BRIGHT5P_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_BRIGHT5P_RFSpecialCoef_r(const int meta_handle, RF_BRIGHT5P_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
// EPSK interRampData
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_EPSK_interRampData_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_EPSK_interRampData_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_EPSK_interRampData_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_EPSK_interRampData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_EPSK_interRampData(const l1cal_EPSK_interRampData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_EPSK_interRampData_r(const int meta_handle, const l1cal_EPSK_interRampData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_EPSK_interRampData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_EPSK_interRampData(l1cal_EPSK_interRampData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_EPSK_interRampData_r(const int meta_handle, l1cal_EPSK_interRampData_T *tbl, const char *buf, const int buf_len);
// TX power rollback table
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_TX_Rollback_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_TX_Rollback_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_TX_Rollback_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_TX_Rollback_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_TX_Rollback(const l1cal_tx_power_rollback_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_TX_Rollback_r(const int meta_handle, const l1cal_tx_power_rollback_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_TX_Rollback_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_TX_Rollback(l1cal_tx_power_rollback_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_TX_Rollback_r(const int meta_handle, l1cal_tx_power_rollback_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_ClosedLoopTXPC_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_ClosedLoopTXPC_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_ClosedLoopTXPC_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_ClosedLoopTXPC_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_ClosedLoopTXPC(const l1cal_txpc_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_ClosedLoopTXPC_r(const int meta_handle, const l1cal_txpc_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_ClosedLoopTXPC_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_ClosedLoopTXPC(l1cal_txpc_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_ClosedLoopTXPC_r(const int meta_handle, l1cal_txpc_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_AvgW_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_AvgW_RFSpecialCoef(const RF_AvgW_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_AvgW_RFSpecialCoef_r(const int meta_handle, const RF_AvgW_Coef_T *rf_mod_coef, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_AvgW_RFSpecialCoef_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_AvgW_RFSpecialCoef(RF_AvgW_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_AvgW_RFSpecialCoef_r(const int meta_handle, RF_AvgW_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Compose_tempdacData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Compose_tempdacData(const ul1cal_tempdacData_T  *dac, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Compose_tempdacData_r(const int meta_handle, const ul1cal_tempdacData_T  *dac, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Decompose_tempdacData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Decompose_tempdacData(ul1cal_tempdacData_T  *dac, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Decompose_tempdacData_r(const int meta_handle, ul1cal_tempdacData_T  *dac, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Compose_pathlossData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Compose_pathlossData(const ul1cal_pathlossData_T  *pathloss, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Compose_pathlossData_r(const int meta_handle, const ul1cal_pathlossData_T  *pathloss, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Decompose_pathlossData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Decompose_pathlossData(ul1cal_pathlossData_T  *pathloss, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Decompose_pathlossData_r(const int meta_handle, ul1cal_pathlossData_T  *pathloss, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Compose_txdacData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Compose_txdacData(const ul1cal_txdacData_T  *txdac, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Compose_txdacData_r(const int meta_handle, const ul1cal_txdacData_T  *txdac, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Decompose_txdacData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Decompose_txdacData(ul1cal_txdacData_T  *txdac, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Decompose_txdacData_r(const int meta_handle, ul1cal_txdacData_T  *txdac, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Compose_txdacData_B_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Compose_txdacData_B(const ul1cal_txdacData_T_B *txdac, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Compose_txdacData_B_r(const int meta_handle, const ul1cal_txdacData_T_B *txdac, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Decompose_txdacData_B_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Decompose_txdacData_B(ul1cal_txdacData_T_B  *txdac, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Decompose_txdacData_B_r(const int meta_handle, ul1cal_txdacData_T_B  *txdac, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Compose_txPaOctLevData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Compose_txPaOctLevData(const ul1cal_txPaOctLevData_T *paoctlevdata, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Compose_txPaOctLevData_r(const int meta_handle, const ul1cal_txPaOctLevData_T *paoctlevdata, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Decompose_txPaOctLevData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Decompose_txPaOctLevData(ul1cal_txPaOctLevData_T *paoctlevdata, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Decompose_txPaOctLevData_r(const int meta_handle, ul1cal_txPaOctLevData_T *paoctlevdata, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Compose_pathlossRxdData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Compose_pathlossRxdData(const ul1cal_pathlossRxdData_T  *pathloss, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Compose_pathlossRxdData_r(const int meta_handle, const ul1cal_pathlossRxdData_T  *pathloss, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Decompose_pathlossRxdData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Decompose_pathlossRxdData(ul1cal_pathlossRxdData_T  *pathloss, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Decompose_pathlossRxdData_r(const int meta_handle, ul1cal_pathlossRxdData_T  *pathloss, const char *buf, const int buf_len);
/* PA drift compensation data */
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Compose_txPaDriftCompData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Compose_txPaDriftCompData(const ul1Cal_txPaDriftCompData_T *txPaDriftCompData, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Compose_txPaDriftCompData_r(const int meta_handle, const ul1Cal_txPaDriftCompData_T *txPaDriftCompData, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Decompose_txPaDriftCompData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Decompose_txPaDriftCompData(ul1Cal_txPaDriftCompData_T *txPaDriftCompData, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Decompose_txPaDriftCompData_r(const int meta_handle, ul1Cal_txPaDriftCompData_T *txPaDriftCompData, const char *buf, const int buf_len);
/*20130425 for PRACH TX Temp. Comp. */
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Compose_txPRACHTempCompData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Compose_txPRACHTempCompData(const ul1cal_txPrachTmCompData_T *txPrachTmCompData, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Compose_txPRACHTempCompData_r(const int meta_handle, const ul1cal_txPrachTmCompData_T *txPrachTmCompData, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_3G_Decompose_txPRACHTempCompData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_3G_Decompose_txPRACHTempCompData(ul1cal_txPrachTmCompData_T *txPrachTmCompData, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_3G_Decompose_txPRACHTempCompData_r(const int meta_handle, ul1cal_txPrachTmCompData_T *txPrachTmCompData, const char *buf, const int buf_len);
// sBBTxParameters
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_BBTXParameters_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_BBTXParameters_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_BBTXParameters_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_BBTXParameters_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_BBTXParameters(const BBTXParameters_T *bbtx, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_BBTXParameters_r(const int meta_handle, const BBTXParameters_T *bbtx, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_BBTXParameters_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_BBTXParameters(BBTXParameters_T *bbtx, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_BBTXParameters_r(const int meta_handle, BBTXParameters_T *bbtx, const char *buf, const int buf_len);
// ad6546tx
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_ad6546tx_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_ad6546tx(const ad6546tx *adtx, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_ad6546tx_r(const int meta_handle, const ad6546tx *adtx, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_ad6546tx_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_ad6546tx(ad6546tx *adtx, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_ad6546tx_r(const int meta_handle, ad6546tx *adtx, const char *buf, const int buf_len);
// PORT setting
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_PortSetting_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_PortSetting_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_PortSetting_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_PortSetting_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_PortSetting(const port_setting_struct *port_setting, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_PortSetting_r(const int meta_handle, const port_setting_struct *port_setting, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_PortSetting_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_PortSetting(port_setting_struct *port_setting, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_PortSetting_r(const int meta_handle, port_setting_struct *port_setting, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_PortSetting_ex_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_PortSetting_ex(const port_setting_struct *port_setting, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_PortSetting_ex_r(const int meta_handle, const port_setting_struct *port_setting, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_PortSetting_ex_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_PortSetting_ex(port_setting_struct *port_setting, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_PortSetting_ex_r(const int meta_handle, port_setting_struct *port_setting, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_GetAutoTestiFlagEnumValue_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_GetAutoTestiFlagEnumValue(int *value);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_GetAutoTestiFlagEnumValue_r(const int meta_handle, int *value);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_SetAutoTestiFlag_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_SetAutoTestiFlag(void);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_SetAutoTestiFlag_r(const int meta_handle);
//---------------------------------------------------------------------------//
//  ASTRONAUT: NVRAM                                                         //
//---------------------------------------------------------------------------//
#if defined(__META_DLL_TD_A__)
#define TD_A_CAL_TEMP_SECTION 8
#define TD_A_CAL_UARFCN_SECTION 15
#define META_TD_A_CAL_LNA_MODE_NUM 3
#define META_TD_A_CAL_PA_MODE_NUM 3
#define META_TD_A_CAL_PA_DATA_NUM 4
#define META_TD_A_CAL_HYSTERESIS_NUM 2
#define META_TD_A_CAL_HYSTERESIS_POINTS 2
typedef struct
{
    unsigned short  tempdacData[TD_A_CAL_TEMP_SECTION];
} a_tl1cal_tempdacData_T;
typedef struct
{
    unsigned short initDac;
    unsigned short slope;
} a_tl1cal_afcData_T;
typedef struct
{
    unsigned int capId;
} a_tl1cal_capData_T;
typedef struct
{
    unsigned short freqTable[TD_A_CAL_UARFCN_SECTION];
    short  compByFreq[META_TD_A_CAL_LNA_MODE_NUM][TD_A_CAL_UARFCN_SECTION];
    short  compByTemp[META_TD_A_CAL_LNA_MODE_NUM][TD_A_CAL_TEMP_SECTION];
} a_tl1cal_pathlossData_T;
typedef struct
{
    unsigned short paData[META_TD_A_CAL_PA_MODE_NUM][META_TD_A_CAL_PA_DATA_NUM];
    short          paPower[META_TD_A_CAL_PA_MODE_NUM][META_TD_A_CAL_PA_DATA_NUM];
    unsigned short freqTable[TD_A_CAL_UARFCN_SECTION];
    short          compByFreq[META_TD_A_CAL_PA_MODE_NUM][TD_A_CAL_UARFCN_SECTION];
    short          compByTemp[META_TD_A_CAL_PA_MODE_NUM][TD_A_CAL_TEMP_SECTION];
    unsigned short paSwitch[META_TD_A_CAL_HYSTERESIS_NUM][META_TD_A_CAL_HYSTERESIS_POINTS];
    short          maxPaPower;
    unsigned short maxPaData;
} a_tl1cal_txdacData_T;
typedef struct
{
    short          pdCompMidChannel[3];
    short          pdCompByFreq[15];
} a_tl1cal_txPdData_T;
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_TD_A_TempADC_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_TD_A_TempADC_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_TD_A_TempADC_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_TD_A_TempADC_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_TD_A_TempADC(const a_tl1cal_tempdacData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_TD_A_TempADC_r(const int meta_handle, const a_tl1cal_tempdacData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_TD_A_TempADC_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_TempADC(a_tl1cal_tempdacData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_TempADC_r(const int meta_handle, a_tl1cal_tempdacData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_TD_A_AFCData_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_TD_A_AFCData_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_TD_A_AFCData_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_TD_A_AFCData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_TD_A_AFCData(const a_tl1cal_afcData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_TD_A_AFCData_r(const int meta_handle, const a_tl1cal_afcData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_TD_A_AFCData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_AFCData(a_tl1cal_afcData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_AFCData_r(const int meta_handle, a_tl1cal_afcData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_TD_A_PathLossData_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_TD_A_PathLossData_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_TD_A_PathLossData_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_TD_A_PathLossData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_TD_A_PathLossData(const a_tl1cal_pathlossData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_TD_A_PathLossData_r(const int meta_handle, const a_tl1cal_pathlossData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_TD_A_PathLossData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_PathLossData(a_tl1cal_pathlossData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_PathLossData_r(const int meta_handle, a_tl1cal_pathlossData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_TD_A_TxDacData_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_TD_A_TxDacData_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_TD_A_TxDacData_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_TD_A_TxDacData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_TD_A_TxDacData(const a_tl1cal_txdacData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_TD_A_TxDacData_r(const int meta_handle, const a_tl1cal_txdacData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_TD_A_TxDacData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_TxDacData(a_tl1cal_txdacData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_TxDacData_r(const int meta_handle, a_tl1cal_txdacData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_TD_A_TxPdData_Len_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_TD_A_TxPdData_Len(int *len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_TD_A_TxPdData_Len_r(const int meta_handle, int *len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Compose_TD_A_TxPdData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Compose_TD_A_TxPdData(const a_tl1cal_txPdData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Compose_TD_A_TxPdData_r(const int meta_handle, const a_tl1cal_txPdData_T *tbl, char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 * \sa non-reentrant version of META_NVRAM_Decompose_TD_A_TxPdData_r
 */
NON_REENTRANT_FUNC META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_TxPdData(a_tl1cal_txPdData_T *tbl, const char *buf, const int buf_len);
/**
 * \ingroup NVRAM
 */
META_RESULT  __stdcall META_NVRAM_Decompose_TD_A_TxPdData_r(const int meta_handle, a_tl1cal_txPdData_T *tbl, const char *buf, const int buf_len);
#endif // end of #if defined(__META_DLL_TD_A__)

//--------------------------------------------------------------------------//
//  BaseBand Testing                                                        //
//--------------------------------------------------------------------------//

//-----------------------------------------------------//
//  BaseBand Testing: data structure definition        //
//-----------------------------------------------------//
typedef struct
{
    unsigned int    addr;       ///< The address of register that is to be read.
} RegRead_Req;

typedef struct
{
    unsigned short  value;      ///< The read back value
    unsigned char   status;     ///< 0: success, others: read register fail.
} RegRead_Cnf;

typedef struct
{
    unsigned int    addr;       ///< The address of register that is to be written.
    unsigned short  value;      ///< The value that is to be written.
} RegWrite_Req;

typedef struct
{
    unsigned char   status;     ///< 0: success, others: write register fail.
} RegWrite_Cnf;

typedef struct
{
    unsigned char   channel;    ///< ADC channel number.
    unsigned short  Meacount;   ///< Number of measure times.
} ADCMeaData_Req;

typedef struct
{
    unsigned int    value;      ///< ADC value, it a sum value of each measurement data.
    int                drv_status; /// SP META use this status
    unsigned char   status;     ///< 0: success, others: get ADC measurement fail.
} ADCMeaData_Cnf;

//-----------------------------------------------------//
//  BaseBand Testing: callback function definition     //
//-----------------------------------------------------//
typedef void (__stdcall *META_BB_READREG_CNF)(const RegRead_Cnf *result, const short token, void *usrData);
typedef void (__stdcall *META_BB_WRITEREG_CNF)(const RegWrite_Cnf *result, const short token, void *usrData);
typedef void (__stdcall *META_BB_ADCGETMEADATA_CNF)(const ADCMeaData_Cnf *result, const short token, void *usrData);

//-----------------------------------------------------//
//  BaseBand Testing: exported function definition     //
//-----------------------------------------------------//
/**
  * \ingroup fpOnly
  * \sa non-reentrant version of META_BB_RegRead_r
  */
META_RESULT  __stdcall META_BB_RegRead(const RegRead_Req *req, const META_BB_READREG_CNF cb, short *token, void *usrData);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_RegRead_r(const int meta_handle, const RegRead_Req *req, const META_BB_READREG_CNF cb, short *token, void *usrData);
/**
  * \ingroup fpOnly
  * \sa non-reentrant version of META_BB_RegWrite
  */
META_RESULT  __stdcall META_BB_RegWrite(const RegWrite_Req *req, const META_BB_WRITEREG_CNF cb, short *token, void *usrData);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_RegWrite_r(const int meta_handle, const RegWrite_Req *req, const META_BB_WRITEREG_CNF cb, short *token, void *usrData);
/**
  * \ingroup fpOnly
  * \sa non-reentrant version of META_PMIC_RegRead_r
  */
META_RESULT  __stdcall META_PMIC_RegRead(unsigned int ms_timeout, const RegRead_Req *req, RegRead_Cnf *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_PMIC_RegRead_r(const int meta_handle, unsigned int ms_timeout, const RegRead_Req *req, RegRead_Cnf *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_PMIC_RegWrite(unsigned int ms_timeout, const RegWrite_Req *req, RegWrite_Cnf *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_PMIC_RegWrite_r(const int meta_handle, unsigned int ms_timeout, const RegWrite_Req *req, RegWrite_Cnf *cnf);
/**
  * \ingroup fpOnly
  * \sa non-reentrant version of META_BB_ADCGetMeaSumData_r
  */
META_RESULT  __stdcall META_BB_ADCGetMeaSumData(const ADCMeaData_Req *req, const META_BB_ADCGETMEADATA_CNF cb, short *token, void *usrData);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_ADCGetMeaSumData_r(const int meta_handle, const ADCMeaData_Req *req, const META_BB_ADCGETMEADATA_CNF cb, short *token, void *usrData);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_ADCGetMeaSumData_Ex(const unsigned int ms_timeout, const ADCMeaData_Req *req, ADCMeaData_Cnf *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_ADCGetMeaSumData_Ex_r(const int meta_handle, const unsigned int ms_timeout, const ADCMeaData_Req *req, ADCMeaData_Cnf *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_RegRead_Ex(unsigned int ms_timeout, const RegRead_Req *req, RegRead_Cnf *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_RegRead_Ex_r(const int meta_handle, unsigned int ms_timeout, const RegRead_Req *req, RegRead_Cnf *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_RegWrite_Ex(unsigned int ms_timeout, const RegWrite_Req *req, RegWrite_Cnf *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_BB_RegWrite_Ex_r(const int meta_handle, unsigned int ms_timeout, const RegWrite_Req *req, RegWrite_Cnf *cnf);
//----------------------------------------------------//
//                     RTC control                    //
//----------------------------------------------------//
#ifdef _WIN32
//--------------------------------------------------------------------------//
//  FAT Access                                                              //
//--------------------------------------------------------------------------//

//-----------------------------------------------------//
//  FAT Access: data structure definition              //
//-----------------------------------------------------//

typedef enum
{
    FAT_FIND_FILE = 0,
    FAT_FIND_FILE_RECURSIVE,
    FAT_FIND_DIR_RECURSIVE
} FAT_FIND_MODE;

typedef enum
{
    FAT12 = 0,
    FAT16,
    FAT32
} FAT_TYPE;

typedef struct
{
    FAT_TYPE        Type;
    unsigned int    SectorsPerCluster;
    unsigned int    TotalSize;
    unsigned int    FreeSpace;
} FAT_DiskInfo_T;

typedef struct
{
    FAT_TYPE        Type;
    unsigned int    SectorsPerCluster;
    unsigned int    TotalSize_high;
    unsigned int    FreeSpace_high;
    unsigned int    TotalSize_low;
    unsigned int    FreeSpace_low;
} FAT_DiskInfo_EX_T;

typedef struct
{
    char m_cDriveLetter;   ///< Target FAT disk drive letter such as: 'C'
    char *m_pcfilepath;    ///< File path of the file we intend to write into target FAT

} FAT_FILE_INFO_REQ_T;

typedef struct
{
    FAT_FILE_INFO_REQ_T req;
    /// target side file path to check whether existing file presents
    const char *targetFilePath;
} FAT_FILE_INFO_REQ_EX_T;

typedef struct
{
    WCHAR m_wDriveLetter;   ///< Target FAT disk drive letter such as: 'C'
    WCHAR *m_pwcFilePath;   ///< File path of the file we intend to write into target FAT
} FAT_UTF_FILE_INFO_REQ_T;

typedef struct
{
    FAT_UTF_FILE_INFO_REQ_T req;
    /// target side file path to check whether existing file presents
    const WCHAR *pwcTargetFilePath;
} FAT_UTF_FILE_INFO_REQ_EX_T;

//-----------------------------------------------------//
//  FAT Access: exported function definition           //
//-----------------------------------------------------//
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Close(int *fs_handle, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Close_r(const int meta_handle, int *fs_handle, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_GetFileSize(const int fs_handle, int *filesize, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_GetFileSize_r(const int meta_handle, const int fs_handle, int *filesize, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Read(const int fs_handle, char *buf, const int buf_len, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Read_r(const int meta_handle, const int fs_handle, char *buf, const int buf_len, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Write(const int fs_handle, const char *buf, const int buf_len, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Write_r(const int meta_handle, const int fs_handle, const char *buf, const int buf_len, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Read_To_File(const int fs_handle, const char *local_filepath, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Read_To_File_r(const int meta_handle, const int fs_handle, const char *local_filepath, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Write_By_File(const int fs_handle, const char *local_filepath, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Write_By_File_r(const int meta_handle, const int fs_handle, const char *local_filepath, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Delete(const char *fat_filepath, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Delete_r(const int meta_handle, const char *fat_filepath, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Move(const char *fat_filepath, const char *new_fat_filepath, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Move_r(const int meta_handle, const char *fat_filepath, const char *new_fat_filepath, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Find_Start(const char *fat_base_dir, const char *fat_find_pattern, FAT_FIND_MODE     find_mode, int *p_find_handle, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Find_Start_r(const int meta_handle, const char *fat_base_dir, const char *fat_find_pattern, FAT_FIND_MODE    find_mode, int *p_find_handle, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Find_Head(int find_handle);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Find_Prev(int find_handle);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Find_Next(int find_handle);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Find_GetFileInfo(int find_handle, char *p_filepath, const int filepath_len, int *p_filesize);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Find_Close(int *p_find_handle);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_GetDiskInfo(const char DriveLetter, FAT_DiskInfo_T  *p_DiskInfo, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_GetDiskInfo_r(const int meta_handle, const char DriveLetter, FAT_DiskInfo_T  *p_DiskInfo, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_GetDiskInfo_Ex(const char DriveLetter, FAT_DiskInfo_EX_T  *p_DiskInfo, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_GetDiskInfo_Ex_r(const int meta_handle, const char DriveLetter, FAT_DiskInfo_EX_T  *p_DiskInfo, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_RemoveDir(const char *fat_dirpath);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_RemoveDir_r(const int meta_handle, const char *fat_dirpath);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_FAT_CheckEnoughSpace(FAT_FILE_INFO_REQ_T *req);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_FAT_CheckEnoughSpace_r(const int meta_handle, FAT_FILE_INFO_REQ_T *req);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_FAT_CheckEnoughSpaceEx(FAT_FILE_INFO_REQ_EX_T *req_ex);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_FAT_CheckEnoughSpaceEx_r(const int meta_handle, FAT_FILE_INFO_REQ_EX_T *req_ex);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Read_To_File_Ex(const int fs_handle, const char *filepath,
                                                CALLBACK_META_FAT_PROGRESS  cb_progress,
                                                void *cb_progress_arg, short *p_token,
                                                int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Read_To_File_Ex_r(const int meta_handle, const int fs_handle,
                                                  const char *filepath,
                                                  CALLBACK_META_FAT_PROGRESS  cb_progress,
                                                  void *cb_progress_arg, short *p_token,
                                                  int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Write_By_File_Ex(const int fs_handle,
                                                 const char *filepath,
                                                 CALLBACK_META_FAT_PROGRESS  cb_progress,
                                                 void *cb_progress_arg,
                                                 short *p_token,
                                                 int *p_stopfalg);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_Write_By_File_Ex_r(const int meta_handle,
                                                   const int fs_handle,
                                                   const char *filepath,
                                                   CALLBACK_META_FAT_PROGRESS  cb_progress,
                                                   void *cb_progress_arg,
                                                   short *p_token,
                                                   int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_CopyDirFromTarget(const char *dstDir, unsigned int dstDirLength, const char *srcDir, unsigned int srcDirLength, CALLBACK_META_FAT_PROGRESS  cb_progress, void *cb_progress_arg, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_CopyDirFromTarget_r(const int meta_handle, const char *dstDir, unsigned int dstDirLength, const char *srcDir, unsigned int srcDirLength, CALLBACK_META_FAT_PROGRESS  cb_progress, void *cb_progress_arg, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_CopyDirFromPc(const char *dstDir, unsigned int dstDirLength, const char *srcDir, unsigned int srcDirLength, CALLBACK_META_FAT_PROGRESS  cb_progress, void *cb_progress_arg, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_CopyDirFromPc_r(const int meta_handle, const char *dstDir, unsigned int dstDirLength, const char *srcDir, unsigned int srcDirLength, CALLBACK_META_FAT_PROGRESS cb_progress, void *cb_progress_arg, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_RemoveDirEx(const char *fat_dirpath, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_RemoveDirEx_r(const int meta_handle, const char *fat_dirpath, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_DeleteEx(const char *fat_filepath, short *p_token, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_DeleteEx_r(const int meta_handle, const char *fat_filepath, short *p_token, int *p_stopflag);
/**
 * \ingroup fpOnly
 * \brief the non-reentrant version of META_FAT_GetDriveType_r
 */
META_RESULT  __stdcall META_FAT_GetDriveType(unsigned int ms_timeout, const char DriveLetter, int *p_DriveType);
/**
 * \ingroup fpOnly
 * \details get the FS drive type by given drive letter
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param DriveLetter the drive letter to be checked (MBCS)
 * \param p_DriveType the drive type NOR_DRIVE = 1,
 * NAND_DRIVE=2,
 * CARD_DRIVE = 3,
 * EXTERNAL_DRIVE = 4
 */
META_RESULT  __stdcall META_FAT_GetDriveType_r(const int meta_handle, unsigned int ms_timeout, const char DriveLetter, int *p_DriveType);

//-----------------------------------------------------------------------------
// FAT UTF(Unicode) API
//-----------------------------------------------------------------------------
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Close(int *fs_handle, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Close_r(const int meta_handle, int *fs_handle, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_GetFileSize(const int fs_handle, int *filesize, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_GetFileSize_r(const int meta_handle, const int fs_handle, int *filesize, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Read(const int fs_handle, char *buf, const int buf_len, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Read_r(const int meta_handle, const int fs_handle, char *buf, const int buf_len, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Write(const int fs_handle, const char *buf, const int buf_len, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Write_r(const int meta_handle, const int fs_handle, const char *buf, const int buf_len, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Read_To_File(const int fs_handle, const WCHAR *local_filepath, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Read_To_File_r(const int meta_handle, const int fs_handle, const WCHAR *local_filepath, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Write_By_File(const int fs_handle, const WCHAR *local_filepath, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Write_By_File_r(const int meta_handle, const int fs_handle, const WCHAR *local_filepath, CALLBACK_META_FAT_PROGRESS  cb_progress, void  *cb_progress_arg, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Delete(const WCHAR *fat_filepath, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Delete_r(const int meta_handle, const WCHAR *fat_filepath, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Move(const WCHAR *fat_filepath, const WCHAR *new_fat_filepath, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Move_r(const int meta_handle, const WCHAR *fat_filepath, const WCHAR *new_fat_filepath, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Find_Start(const WCHAR *fat_base_dir, const WCHAR *fat_find_pattern, FAT_FIND_MODE find_mode, int *p_find_handle, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Find_Start_r(const int meta_handle, const WCHAR *fat_base_dir, const WCHAR *fat_find_pattern, FAT_FIND_MODE find_mode, int *p_find_handle, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Find_Head(int find_handle);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Find_Prev(int find_handle);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Find_Next(int find_handle);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Find_GetFileInfo(int find_handle, WCHAR *p_filepath, const int filepath_len, int *p_filesize);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Find_Close(int *p_find_handle);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_GetDiskInfo(const WCHAR DriveLetter, FAT_DiskInfo_T  *p_DiskInfo, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_GetDiskInfo_r(const int meta_handle, const WCHAR DriveLetter, FAT_DiskInfo_T  *p_DiskInfo, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_GetDiskInfo_Ex(const WCHAR DriveLetter, FAT_DiskInfo_EX_T  *p_DiskInfo, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_GetDiskInfo_Ex_r(const int meta_handle, const WCHAR DriveLetter, FAT_DiskInfo_EX_T  *p_DiskInfo, short *p_token);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_RemoveDir(const WCHAR *fat_dirpath);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_RemoveDir_r(const int meta_handle, const WCHAR *fat_dirpath);
/**
  * \ingroup fpOnly
  */

META_RESULT __stdcall META_FAT_UTF_CheckEnoughSpace(FAT_FILE_INFO_REQ_T *req);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_FAT_UTF_CheckEnoughSpace_r(const int meta_handle, FAT_UTF_FILE_INFO_REQ_T *req);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_FAT_UTF_CheckEnoughSpaceEx(FAT_FILE_INFO_REQ_EX_T *req_ex);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_FAT_UTF_CheckEnoughSpaceEx_r(const int meta_handle, FAT_UTF_FILE_INFO_REQ_EX_T *req_ex);

/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Read_To_File_Ex(const int fs_handle, const WCHAR *filepath,
                                                    CALLBACK_META_FAT_PROGRESS cb_progress,
                                                    void *cb_progress_arg, short *p_token,
                                                    int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Read_To_File_Ex_r(const int meta_handle, const int fs_handle,
                                                      const WCHAR *filepath,
                                                      CALLBACK_META_FAT_PROGRESS cb_progress,
                                                      void *cb_progress_arg, short *p_token,
                                                      int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Write_By_File_Ex(const int fs_handle,
                                                     const WCHAR *filepath,
                                                     CALLBACK_META_FAT_PROGRESS cb_progress,
                                                     void *cb_progress_arg,
                                                     short *p_token,
                                                     int *p_stopfalg);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_Write_By_File_Ex_r(const int meta_handle,
                                                       const int fs_handle,
                                                       const WCHAR *filepath,
                                                       CALLBACK_META_FAT_PROGRESS cb_progress,
                                                       void *cb_progress_arg,
                                                       short *p_token,
                                                       int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_CopyDirFromTarget(const WCHAR *dstDir, unsigned int dstDirLength, const WCHAR *srcDir, unsigned int srcDirLength, CALLBACK_META_FAT_PROGRESS  cb_progress, void *cb_progress_arg, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_CopyDirFromTarget_r(const int meta_handle, const WCHAR *dstDir, unsigned int dstDirLength, const WCHAR *srcDir, unsigned int srcDirLength, CALLBACK_META_FAT_PROGRESS  cb_progress, void *cb_progress_arg, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_CopyDirFromPc(const WCHAR *dstDir, unsigned int dstDirLength, const WCHAR *srcDir, unsigned int srcDirLength, CALLBACK_META_FAT_PROGRESS  cb_progress, void *cb_progress_arg, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_CopyDirFromPc_r(const int meta_handle, const WCHAR *dstDir, unsigned int dstDirLength, const WCHAR *srcDir, unsigned int srcDirLength, CALLBACK_META_FAT_PROGRESS cb_progress, void *cb_progress_arg, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_RemoveDirEx(const WCHAR *fat_dirpath, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_RemoveDirEx_r(const int meta_handle, const WCHAR *fat_dirpath, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_DeleteEx(const WCHAR *fat_filepath, short *p_token, int *p_stopflag);
/**
  * \ingroup fpOnly
  */
META_RESULT  __stdcall META_FAT_UTF_DeleteEx_r(const int meta_handle, const WCHAR *fat_filepath, short *p_token, int *p_stopflag);
/**
 * \ingroup fpOnly
 * \brief the non-reentrant version of META_FAT_UTF_GetDriveType_r
 */
META_RESULT  __stdcall META_FAT_UTF_GetDriveType(unsigned int ms_timeout, const WCHAR DriveLetter, int *p_DriveType);
/**
 * \ingroup fpOnly
 * \details get the FS drive type by given drive letter
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param DriveLetter the drive letter to be checked (unicode)
 * \param p_DriveType the drive type NOR_DRIVE = 1,
 * NAND_DRIVE=2,
 * CARD_DRIVE = 3,
 * EXTERNAL_DRIVE = 4
 */
META_RESULT  __stdcall META_FAT_UTF_GetDriveType_r(const int meta_handle, unsigned int ms_timeout, const WCHAR DriveLetter, int *p_DriveType);
#endif //#ifdef _WIN32

/**
  * \ingroup General
  * \sa non-reentrant version of META_Check_ULC_support_r
  */
META_RESULT  __stdcall META_Check_ULC_support(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_Check_ULC_support_r(const int meta_handle, unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_Check_SmartPhoneModem_support_r
  */
META_RESULT  __stdcall META_Check_SmartPhoneModem_support(unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_Check_SmartPhoneModem_support_r(const int meta_handle, unsigned int ms_timeout);

typedef struct
{
    bool  b_TargetAssertCheckFlag;
    bool  b_SetCurRecvMsgTimes;
    unsigned char m_u1CurRecvMsgTimes;  ///< valid when b_SetCurRecvMsgTimes = true
} META_UTIL_SET_ASSERT_CHECK_PARAs_REQ_T;

/**
  * \ingroup Utility
  * \sa non-reentrant version of META_Util_SetTargetAssertCheckParas_r
  */
META_RESULT  __stdcall META_Util_SetTargetAssertCheckParas(unsigned int ms_timeout, const META_UTIL_SET_ASSERT_CHECK_PARAs_REQ_T *req);

/**
  * \ingroup Utility
  * \details NOT USED NOW
  * \param meta_handle meta handle
  * \param ms_timeout time out (ms)
  * \param req the target version info for checking
  * \retval META_SUCCESS  The operation completed successfully
  * \retval Other error code  use META_GetErrorString to translate the meaning.
  */
META_RESULT  __stdcall META_Util_SetTargetAssertCheckParas_r(const int meta_handle, unsigned int ms_timeout, const META_UTIL_SET_ASSERT_CHECK_PARAs_REQ_T *req);

/**
  * \ingroup Utility
  * \sa non-reentrant version of META_Util_RebootToNormalMode_r
  */
META_RESULT __stdcall META_Util_RebootToNormalMode(unsigned int ms_timeout, unsigned short timeout);
/**
  * \ingroup Utility
  * \details reboot to normal mode
  * \param meta_handle meta handle
  * \param ms_timeout time out (ms)
  * \param timeout wait the timeout to reboot
  * \retval META_SUCCESS  The operation completed successfully
  * \retval Other error code  use META_GetErrorString to translate the meaning.
  */
META_RESULT __stdcall META_Util_RebootToNormalMode_r(const int meta_handle, unsigned int ms_timeout, unsigned short timeout);

/**
  * \ingroup Utility
  * \sa non-reentrant version of META_Util_QueryBTWiFiSingleAntennaCap_r
  */
META_RESULT __stdcall META_Util_QueryBTWiFiSingleAntennaCap(unsigned int ms_timeout, bool *bOn);
/**
  * \ingroup Utility
  * \details not supports
  */
META_RESULT __stdcall META_Util_QueryBTWiFiSingleAntennaCap_r(const int meta_handle, unsigned int ms_timeout, bool *bOn);

/**
  * \ingroup Utility
  * \sa non-reentrant version of META_Util_SetAntennaPathToBT_r
  */
META_RESULT __stdcall META_Util_SetAntennaPathToBT(const unsigned int ms_timeout);
/**
  * \ingroup Utility
  * \details not supports
  */
META_RESULT __stdcall META_Util_SetAntennaPathToBT_r(const int meta_handle, const unsigned int ms_timeout);

/**
  * \ingroup Utility
  * \sa non-reentrant version of META_Util_SetAntennaPathToWiFi_r
  */
META_RESULT __stdcall META_Util_SetAntennaPathToWiFi(const unsigned int ms_timeout);
/**
  * \ingroup Utility
  * \details not supports
  */
META_RESULT __stdcall META_Util_SetAntennaPathToWiFi_r(const int meta_handle, const unsigned int ms_timeout);

/**
  * \ingroup Utility
  * \sa non-reentrant version of META_Util_QueryTargetLimitedStateIndicator_r
  */
META_RESULT __stdcall META_Util_QueryTargetLimitedStateIndicator(const unsigned int ms_timeout, unsigned int *info);

/**
  * \ingroup Utility
  * \details query the limited state indicator of target
  * \param meta_handle meta handle
  * \param ms_timeout time out (ms)
  * \param info information of limited state indicator
  * \retval META_SUCCESS  The operation completed successfully
  * \retval Other error code  use META_GetErrorString to translate the meaning.
  */
META_RESULT __stdcall META_Util_QueryTargetLimitedStateIndicator_r(const int meta_handle, const unsigned int ms_timeout, unsigned int *info);

/**
  * \ingroup Utility
  * \sa non-reentrant version of META_Util_QueryDriveAvailableForFileSize_r
  */
META_RESULT __stdcall META_Util_QueryDriveAvailableForFileSize(unsigned int ms_timeout, unsigned int size, short *driveLetter);

/**
  * \ingroup Utility
  * \details query whether the target has driver avaiable for requested file
  * \param meta_handle meta handle
  * \param ms_timeout time out (ms)
  * \param size requested file size
  * \param driveLetter returned drive letter (<0: not found)
  * \retval META_SUCCESS  The operation completed successfully
  * \retval Other error code  use META_GetErrorString to translate the meaning.
  */
META_RESULT __stdcall META_Util_QueryDriveAvailableForFileSize_r(const int meta_handle, unsigned int ms_timeout, unsigned int size, short *driveLetter);

/**
 * \ingroup Utility
 * \sa non-reentrant version of META_Util_QueryAdcModuleSupport_r
 */
META_RESULT __stdcall META_Util_QueryAdcModuleSupport(unsigned int ms_timeout, unsigned char *support);
/**
 * \ingroup Utility
 * \details query the ADC module support
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param support 1:suport 0:not support
 */
META_RESULT __stdcall META_Util_QueryAdcModuleSupport_r(const int meta_handle, unsigned int ms_timeout, unsigned char *support);
/**
 * \ingroup Utility
 * \sa non-reentrant version of META_Util_QueryRtcModuleSupport_r
 */
META_RESULT __stdcall META_Util_QueryRtcModuleSupport(unsigned int ms_timeout, unsigned char *support);
/**
 * \ingroup Utility
 * \details query the RTC module support
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param support 1:suport 0:not support
 */
META_RESULT __stdcall META_Util_QueryRtcModuleSupport_r(const int meta_handle, unsigned int ms_timeout, unsigned char *support);
/**
 * \ingroup Utility
 * \sa non-reentrant version of META_Util_EnableTstMetaTraceMode_r
 */
META_RESULT __stdcall META_Util_EnableTstMetaTraceMode(const unsigned int ms_timeout, const unsigned char trace_mode);
/**
 * \ingroup Utility
 * \details enable META mode trace
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param trace_mode 0: disable 1: catcher relay 2: file dump
 */
META_RESULT __stdcall META_Util_EnableTstMetaTraceMode_r(const int meta_handle, const unsigned int ms_timeout, const unsigned char trace_mode);
/**
 * \ingroup Utility
 * \sa non-reentrant version of META_Util_QueryTstMetaTraceMode_r
 */
META_RESULT __stdcall META_Util_QueryTstMetaTraceMode(const unsigned int ms_timeout, unsigned char *trace_mode);
/**
 * \ingroup Utility
 * \details query status of META mode trace
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param trace_mode 0: disable 1: catcher relay 2: file dump
 */
META_RESULT __stdcall META_Util_QueryTstMetaTraceMode_r(const int meta_handle, const unsigned int ms_timeout, unsigned char *trace_mode);
//----------------------------------------------------------------------//
//       META MDLogging: exported functions for modem logging
//----------------------------------------------------------------------//
/**
 * \ingroup MDLogging
 * \sa non-reentrant version of META_MDLogging_SetModemLogFilterToTarget_r
 */
META_RESULT __stdcall META_MDLogging_SetFilterToTarget(const char *filter_file_path);
/**
 * \ingroup MDLogging
 * \details set the modem log filter to target
 * \param meta_handle meta handle
 * \param filter_file_path the path of the modem log filter
 * \retval META_SUCCESS  success in transmitting the modem log filter to target
 * \retval Other error code  use META_GetErrorString to translate the meaning.
 */
META_RESULT __stdcall META_MDLogging_SetFilterToTarget_r(const int meta_handle, const char *filter_file_path);
#ifdef _WIN32
/**
 * \ingroup MDLogging
 * \sa non-reentrant version of META_MDLogging_SetModemLogFilterToTarget_Unicode_r
 */
META_RESULT __stdcall META_MDLogging_SetFilterToTarget_Unicode(WCHAR *filter_file_path);
/**
 * \ingroup MDLogging
 * \details set the modem log filter to target
 * \param meta_handle meta handle
 * \param filter_file_path the path of the modem log filter
 * \retval META_SUCCESS  success in transmitting the modem log filter to target
 * \retval Other error code  use META_GetErrorString to translate the meaning.
 */
META_RESULT __stdcall META_MDLogging_SetFilterToTarget_Unicode_r(const int meta_handle, WCHAR *filter_file_path);
#endif // #ifdef _WIN32

/**
  * \ingroup MDLogging
  * \sa non-reentrant version of META_MDLogging_GetMetaDefaultFilterFile_rW
  */
META_RESULT  __stdcall META_MDLogging_GetMetaDefaultFilterFile_r(const int meta_handle, const char *db_path, char *p_output_filter_folder);

/**
  * \ingroup MDLogging
  * \details get the meat default filter file from target
  * \param meta_handle meta handle
  * \param db_path the path of the meta data base.
  * \param p_output_filter_folder the output filter folder path.
  * \retval META_SUCCESS  The operation completed successfully
  * \retval Other error code  use META_GetErrorString to translate the meaning.
  */
META_RESULT  __stdcall META_MDLogging_GetMetaDefaultFilterFile_rW(const int meta_handle, const wchar_t *db_path, char *p_output_filter_folder);

/**
  * \ingroup MDLogging
  * \sa non-reentrant version of META_MDlogging_GetMemoryDumpFile_rW
  */
META_RESULT  __stdcall META_MDlogging_GetMemoryDumpFile_r(const int meta_handle, const char *db_path, char *p_output_file);

/**
  * \ingroup MDLogging
  * \details get the memory dump file from target
  * \param meta_handle meta handle
  * \param db_path the path of the meta data base.
  * \param p_output_file the output file path.
  * \retval META_SUCCESS  The operation completed successfully
  * \retval Other error code  use META_GetErrorString to translate the meaning.
  */
META_RESULT  __stdcall META_MDlogging_GetMemoryDumpFile_rW(const int meta_handle, const wchar_t *db_path, const wchar_t *p_output_file);

//----------------------------------------------------------------------//
//       META Misc: backup and restore calibration Data
//----------------------------------------------------------------------//
typedef void (__stdcall *CALLBACK_MISC_PROGRESS)(unsigned char m_u1TotalNum, unsigned char m_u1BackupNum, void *usr_arg);
typedef void (__stdcall *CALLBACK_MISC_IMEI_PROGRESS)(const int imei_max_num, const char **errMsg, const char **imei, void *usr_arg);
typedef void (__stdcall *CALLBACK_MISC_MACADDR_PROGRESS)(const char *message, const char *mac_addr, void *usr_arg);

typedef enum
{
    META_STORAGE_TYPE_FAT = 0,
    META_STORAGE_TYPE_OTP,
    META_STORAGE_TYPE_SECRO,
    META_STORAGE_TYPE_END
} META_IMEI_LOC_enum;

typedef struct
{
    char                    *m_pIniFilePath;
    char                    *m_pBackupFolderPath; // Let customer choose the backup folder
    //Note: it should be different by meta_handle!
    CALLBACK_MISC_PROGRESS  cb_progress;
    void                    *cb_progress_arg;
} MISC_BACKUP_REQ_T;

typedef struct
{
    const wchar_t          *m_pIniFilePath;
    const wchar_t          *m_pBackupFolderPath; // Let customer choose the backup folder
    //Note: it should be different by meta_handle!
    CALLBACK_MISC_PROGRESS  cb_progress;
    void                   *cb_progress_arg;
} MISC_BACKUP_REQ_TW;

typedef struct
{
    char                    *m_pIniFilePath;
    char                    *m_pBackupFolderPath; // the folder which store the backup data
    CALLBACK_MISC_PROGRESS   cb_progress;
    void                     *cb_progress_arg;

} MISC_RESTORE_REQ_T;

typedef struct
{
    const wchar_t           *m_pIniFilePath;
    const wchar_t           *m_pBackupFolderPath; // the folder which store the backup data
    CALLBACK_MISC_PROGRESS   cb_progress;
    void                    *cb_progress_arg;

} MISC_RESTORE_REQ_TW;

typedef struct
{
    /// restore request
    MISC_RESTORE_REQ_T              restoreRequest;
    /// file transfer progress callback function
    CALLBACK_META_FAT_PROGRESS      cb_filetransfer_progress;
    /// user argument for file transfer progress callback
    void                           *filetransfer_arg;
} MISC_RESTORE_REQ_EX_T;

typedef struct
{
    /// restore request
    MISC_RESTORE_REQ_TW            restoreRequest;
    /// file transfer progress callback function
    CALLBACK_META_FAT_PROGRESS      cb_filetransfer_progress;
    /// user argument for file transfer progress callback
    void                           *filetransfer_arg;
} MISC_RESTORE_REQ_EX_TW;

typedef struct
{
    char                 m_strBackupFolder[MAX_PATH];
    bool                 m_bISNewLoad;
    META_IMEI_LOC_enum   m_enumImeiLoc; // only valid when m_bISNewLoad = true;
    unsigned  char       m_ImeiData[10]; // only valid when m_bISNewLoad = true
    int                  m_i4ComPort;
    int                  m_i4BackupFileNum;

} BACKUP_RESULT_T;

typedef struct
{

    char                    m_strRestoreFromFolder[MAX_PATH];
    bool                    m_bISNewLoad;
    META_IMEI_LOC_enum      m_enumImeiLoc; // only valid when m_bISNewLoad = true;
    unsigned char           m_ImeiData[10]; // only valid when m_bISNewLoad = true;
    int                     m_i4ComPort;
    int                     m_i4BackupFileNum;


} RESTORE_RESULT_T;

typedef struct
{
    char                    *m_pIniFilePath; // the INI file path
    CALLBACK_MISC_PROGRESS   cb_progress;
    void                     *cb_progress_arg;

} MISC_UPLOAD_REQ_T;

typedef struct
{
    const wchar_t           *m_pIniFilePath; // the INI file path
    CALLBACK_MISC_PROGRESS   cb_progress;
    void                    *cb_progress_arg;
} MISC_UPLOAD_REQ_TW;

typedef struct
{
    char                    *m_pIniFilePath; // the INI file path
    CALLBACK_MISC_PROGRESS   cb_progress;
    void                     *cb_progress_arg;
    CALLBACK_MISC_IMEI_PROGRESS   cb_imei_progress;
    void                     *cb_imei_progress_arg;
} MISC_UPLOAD_REQ_EX_T;

typedef struct
{
    const wchar_t              *m_pIniFilePath; // the INI file path
    CALLBACK_MISC_PROGRESS      cb_progress;
    void                       *cb_progress_arg;
    CALLBACK_MISC_IMEI_PROGRESS cb_imei_progress;
    void                       *cb_imei_progress_arg;
} MISC_UPLOAD_REQ_EX_TW;

typedef struct
{
    MISC_UPLOAD_REQ_EX_T            uploadRequest;
    CALLBACK_META_FAT_PROGRESS      cb_filetransfer_progress;
    void                           *filetransfer_arg;
    CALLBACK_MISC_MACADDR_PROGRESS  cb_macaddr_progress;
    void                           *macaddr_arg;
} MISC_UPLOAD_REQ_EX2_T;

typedef struct
{
    MISC_UPLOAD_REQ_EX_TW          uploadRequest;
    CALLBACK_META_FAT_PROGRESS      cb_filetransfer_progress;
    void                           *filetransfer_arg;
    CALLBACK_MISC_MACADDR_PROGRESS  cb_macaddr_progress;
    void                           *macaddr_arg;
} MISC_UPLOAD_REQ_EX2_TW;

typedef struct
{
    unsigned short record_index;  /**< \brief [IN]  the index of imei record, if want to read record1 must be set 1 */
    char           imei[16];      /**< \brief [OUT] the value of IMEI */
    unsigned char  svn;           /**< \brief [OUT] the svn of IMEI */
} META_GET_IMEI_T;

typedef struct
{
    unsigned short record_index;  /**< \brief [IN]  the index of barcode record, if want to read record1 must be set 1 */
    unsigned int   bufferLength;  /**< \brief [IN]  the length of barcode buffer */
    char          *buffer;        /**< \brief [OUT] the buffer of barcode */
} META_GET_BARCODE_T;

/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetIMEILocation_r
  */
META_RESULT __stdcall META_MISC_GetIMEILocation(const unsigned int ms_timeout, META_IMEI_LOC_enum *storagetype);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetIMEILocation_r(const int meta_handle, const unsigned int ms_timeout, META_IMEI_LOC_enum *storagetype);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_QueryNVRAMFolderAmount_r
  */
META_RESULT __stdcall META_MISC_QueryNVRAMFolderAmount(const unsigned int ms_timeout, unsigned char *folder_amount);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_QueryNVRAMFolderAmount_r(const int meta_handle, const unsigned int ms_timeout, unsigned char *folder_amount);
/**
 * \ingroup General
 * \sa non-reentrant version of META_MISC_CheckSIM1Inserted_r
 */
META_RESULT __stdcall META_MISC_CheckSIM1Inserted(const unsigned int ms_timeout, unsigned char *inserted);
/**
 * \ingroup General
 * \details check the SIM1 HW status via SIM module
 * \param [in] meta_handle context handle to specific DUT
 * \param [in] ms_timeout API transaction timeout value in milliseconds
 * \param [out] inserted 1: inserted 0: not inserted
 */
META_RESULT __stdcall META_MISC_CheckSIM1Inserted_r(const int meta_handle, const unsigned int ms_timeout, unsigned char *inserted);

/**
 * \ingroup General
 * \sa non-reentrant version of META_MISC_CheckSIM2Inserted_r
 */
META_RESULT __stdcall META_MISC_CheckSIM2Inserted(const unsigned int ms_timeout, unsigned char *inserted);
/**
 * \ingroup General
 * \details check the SIM2 HW status via SIM module
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param inserted 1: inserted 0: not inserted
 */

META_RESULT __stdcall META_MISC_CheckSIM2Inserted_r(const int meta_handle, const unsigned int ms_timeout, unsigned char *inserted);

/**
 * \ingroup General
 * \sa non-reentrant version of META_MISC_CheckGeminiPlusSIMInserted_r
 */
META_RESULT __stdcall META_MISC_CheckGeminiPlusSIMInserted(const unsigned int ms_timeout, unsigned char sim_module_index, unsigned char *inserted);
/**
 * \ingroup General
 * \details check the SIM HW status via SIM module
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param sim_module_index index of SIM module
 * \param inserted 1: inserted 0: not inserted
 */
META_RESULT __stdcall META_MISC_CheckGeminiPlusSIMInserted_r(const int meta_handle, const unsigned int ms_timeout, unsigned char sim_module_index, unsigned char *inserted);

/**
 * \ingroup General
 * \sa non-reentrant version of META_MISC_SimHwTest_r
 */
META_RESULT __stdcall META_MISC_SimHwTest(const unsigned int ms_timeout, unsigned char simModuleId, int *status);
/**
 * \ingroup General
 * \details check the SIM HW status via SIM driver
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param simModuleId index of SIM driver module (0: sim1, 1: sim2...)
 * \param status the status of HW test (0: OK, otherwise: error code for SIM driver)
 */
META_RESULT __stdcall META_MISC_SimHwTest_r(const int meta_handle, const unsigned int ms_timeout, unsigned char simModuleId, int *status);
#define MUIC_MODE_CHARGE_ON     0
#define MUIC_MODE_CHARGE_OFF    1
#define MUIC_MODE_USB_500       2
#define MUIC_MODE_ISET_PROGRAM  3
#define MUIC_MODE_USB_100       4
#define MUIC_MODE_TEST_MODE     5
#define MUIC_MODE_USB_100_2     6
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_SetMuicChargerMode_r
  */
META_RESULT __stdcall META_MISC_SetMuicChargerMode(const unsigned int ms_timeout, const unsigned char *req_mode);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_SetMuicChargerMode_r(const int meta_handle, const unsigned int ms_timeout, const unsigned char *req_mode);


typedef struct
{
    const char          *LID;   /**< The name of logical data item ID */
    unsigned short      u2RID;  /**< Record ID (the first record is 1) */
} META_MISC_CAL_DATA_INTEGRITY_ENTRY;

typedef struct
{

    bool                bAllPass;  /**< true: check pass, false: no items or check fail */
    unsigned short      u2LastLID;  /**< valid when bAllPass == false */
    unsigned short      u2LastRID;  /**< valid when bAllPass == false */
} META_MISC_CAL_DATA_INTEGRITY_CHECK_CNF_T;

/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_StartRec_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_StartRec(const unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_StartRec_r(const int meta_handle, const unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_StopRec_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_StopRec(const unsigned int ms_timeout, int *rec_num);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_StopRec_r(const int meta_handle, const unsigned int ms_timeout, int *rec_num);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_AddOne_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_AddOne(const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_AddOne_r(const int meta_handle, const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_AddOne_Ex_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_AddOne_Ex(const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_AddOne_Ex_r(const int meta_handle, const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_DelOne_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_DelOne(const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_DelOne_r(const int meta_handle, const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_DelOne_Ex_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_DelOne_Ex(const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_DelOne_Ex_r(const int meta_handle, const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_DelAll_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_DelAll(const unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_DelAll_r(const int meta_handle, const unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_DelAll_Ex_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_DelAll_Ex(const unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_DelAll_Ex_r(const int meta_handle, const unsigned int ms_timeout);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_CheckOne_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_CheckOne(const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_CheckOne_r(const int meta_handle, const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_ENTRY *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_CalDataIntegrity_CheckAll_r
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_CheckAll(const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_CHECK_CNF_T *cnf);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_CalDataIntegrity_CheckAll_r(const int meta_handle, const unsigned int ms_timeout, META_MISC_CAL_DATA_INTEGRITY_CHECK_CNF_T *cnf);

#define META_MISC_SUPPORTED_MAX_ADC_CHN_NUM 20

typedef struct
{
    bool bADCStoredInEfuse;  /**< true: ADC is stored in EFUSE, not in NVRAM data. */
    int  i4ADCChnNum;  /**< specify the adc channel number supported by this phone */
    int  i4ADCSlope[META_MISC_SUPPORTED_MAX_ADC_CHN_NUM]; /**< [0 ~ iADCChnNum-1] is valid when bADCStoredInEfuse = true */
    int  i4ADCOffset[META_MISC_SUPPORTED_MAX_ADC_CHN_NUM];/**< [0 ~ iADCChnNum-1] is valid when bADCStoredInEfuse = true */
} META_MISC_GET_ADC_FROM_EFUSE_CNF_T;

/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetADCFromEFuse_r
  */
META_RESULT __stdcall META_MISC_GetADCFromEFuse(const unsigned int ms_timeout, META_MISC_GET_ADC_FROM_EFUSE_CNF_T *cnf);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetADCFromEFuse_r(const int meta_handle, const unsigned int ms_timeout, META_MISC_GET_ADC_FROM_EFUSE_CNF_T *cnf);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetCalFlagEnum_r
  */
META_RESULT __stdcall META_MISC_GetCalFlagEnum(const unsigned int ms_timeout, unsigned short *u2EnumVal);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetCalFlagEnum_r(const int meta_handle, const unsigned int ms_timeout, unsigned short *u2EnumVal);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetRfCalEnvEnum_r
  */
META_RESULT __stdcall META_MISC_GetRfCalEnvEnum(const unsigned int ms_timeout, unsigned short *u2EnumVal);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetRfCalEnvEnum_r(const int meta_handle, const unsigned int ms_timeout, unsigned short *u2EnumVal);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetRfCalLossSettingEnum_r
  */
META_RESULT __stdcall META_MISC_GetRfCalLossSettingEnum(const unsigned int ms_timeout, unsigned short *u2EnumVal);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetRfCalLossSettingEnum_r(const int meta_handle, const unsigned int ms_timeout, unsigned short *u2EnumVal);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetRfTestPowerResultEnum_r
  */
META_RESULT __stdcall META_MISC_GetRfTestPowerResultEnum(const unsigned int ms_timeout, unsigned short *u2EnumVal);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetRfTestPowerResultEnum_r(const int meta_handle, const unsigned int ms_timeout, unsigned short *u2EnumVal);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetADCMaxChannel_r
  */
META_RESULT __stdcall META_MISC_GetADCMaxChannel(const unsigned int ms_timeout, unsigned char *u1Val);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetADCMaxChannel_r(const int meta_handle, const unsigned int ms_timeout, unsigned char *u1Val);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetTADCChannelIndex_r
  */
META_RESULT __stdcall META_MISC_GetTADCChannelIndex(const unsigned int ms_timeout, unsigned char *u1Val);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetTADCChannelIndex_r(const int meta_handle, const unsigned int ms_timeout, unsigned char *u1Val);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetRID_r
  */
META_RESULT __stdcall META_MISC_GetRID(const unsigned int ms_timeout, unsigned char *u1Rid, const unsigned int ui_RidLen);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetRID_r(const int meta_handle, const unsigned int ms_timeout, unsigned char *u1Rid, const unsigned int ui_RidLen);

/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetIMEIValue_r
  */
META_RESULT __stdcall META_MISC_GetIMEIValue(const unsigned int ms_timeout, META_GET_IMEI_T *req);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetIMEIValue_r(const int meta_handle, const unsigned int ms_timeout, META_GET_IMEI_T *req);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetBarCodeValue_r
  */
META_RESULT __stdcall META_MISC_GetBarCodeValue(const unsigned int ms_timeout, META_GET_BARCODE_T *req);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetBarCodeValue_r(const int meta_handle, const unsigned int ms_timeout, META_GET_BARCODE_T *req);

/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BackupCalibrationData(const MISC_BACKUP_REQ_T *req, int *p_backupstop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BackupCalibrationData_r(const int meta_handle, const MISC_BACKUP_REQ_T *req, int *p_backupstop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BackupCalibrationData_rW(const int meta_handle, const MISC_BACKUP_REQ_TW *req, int *p_backupstop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_RestoreCalibrationData(const MISC_RESTORE_REQ_T *req, int *p_restorestop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_RestoreCalibrationData_r(const int meta_handle, const MISC_RESTORE_REQ_T *req, int *p_restorestop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_RestoreCalibrationData_rW(const int meta_handle, const MISC_RESTORE_REQ_TW *req, int *p_restorestop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_RestoreCalibrationDataEx(const MISC_RESTORE_REQ_EX_T *req, int *p_restorestop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_RestoreCalibrationDataEx_r(const int meta_handle, const MISC_RESTORE_REQ_EX_T *req, int *p_restorestop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_RestoreCalibrationDataEx_rW(const int meta_handle, const MISC_RESTORE_REQ_EX_TW *req, int *p_restorestop);

typedef struct
{
    /// full path to the file
    const char   *fullPath;
    /// file size (0: means not-avaialble in the context)
    int           fileSize;
    /// LID name or enum value
    const char   *lidOrEnum;
    /// type of the NVRAM file (0: normal, 1: imei, 2: SML)
    unsigned char fileType;
} META_MISC_RestoreFileNotFoundInBackupResult_T;
typedef struct
{
    /// file prefix of the NVRAM item
    const char    *filePrefix;
    /// verno of the NVRAM item
    const char    *versionNumber;
    /// enum value
    unsigned short enumValue;
    /// type of the NVRAM file (0: normal, 1: imei, 2: SML)
    unsigned char  fileType;
    /// file size (0: means not-avaialble in the context)
    unsigned int   fileSize;
} META_MISC_BackupFileNotFoundInNvram_T;
typedef META_MISC_BackupFileNotFoundInNvram_T META_MISC_RestoreTargetNotFoundInNvram_T;
typedef struct
{
    /// key name
    const char *keyName;
    /// value string
    const char *value;
} META_MISC_BackupMoreFileNotFoundInNvram_T;
typedef struct
{
    /// where we download from the target side
    const char *backupPath;
    unsigned int    fileSize;
    /// 1: nvram sec, 2: target sec
    unsigned char   fileSection;
    /// where we store the files in PC side
    const wchar_t *localPath;
    bool            hasLidInfo;
    /// meaningful when m_bHasLID == true;
    const char *lidInfo;
    /// -1: not exist 0: general LID, 1: IMEI, 2: SML
    char            lidType;
    /// store the target file path we will restore!
    const char *restorePath;
} META_MISC_BackupFileResultEntry_T;
typedef struct
{
    META_MISC_BackupFileResultEntry_T               backupResult;
    META_MISC_RestoreFileNotFoundInBackupResult_T   restoreFileInfo;
} META_MISC_BackupFileRestoreTargetSizeMismatch_T;
typedef union
{
    META_MISC_RestoreFileNotFoundInBackupResult_T   restoreFileNotFoundInBackupResultInfo;
    META_MISC_BackupFileNotFoundInNvram_T           backupFileNotFoundInNvramInfo;
    META_MISC_RestoreTargetNotFoundInNvram_T        restoreTargetNotFoundInNvramInfo;
    META_MISC_BackupMoreFileNotFoundInNvram_T       backupMoreFileNotFoundInNvramInfo;
    META_MISC_BackupFileRestoreTargetSizeMismatch_T backupFileRestoreTargetSizeMismatchInfo;
    DWORD                                           systemErrorCode;
} META_MISC_BKRSCustomizedInformation;
typedef struct
{
    META_RESULT errorCode;
    const char *message;
    int messageLength;
    META_MISC_BKRSCustomizedInformation info;
} META_MISC_BKRSCustomizedCallbackParameter;
/**
  * \ingroup fpOnly
  */
typedef int (__stdcall *CALLBACK_BKRS_ERROR_HANDLER)(const META_MISC_BKRSCustomizedCallbackParameter *param, void *userArg);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_MISC_SetBackupRestoreErrorCallback(CALLBACK_BKRS_ERROR_HANDLER cb, void *user_arg);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_MISC_SetBackupRestoreErrorCallback_r(const int meta_handle, CALLBACK_BKRS_ERROR_HANDLER cb, void *user_arg);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_DeleteAllFilesInBackupFolder(const char *pBackupFolderPath);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_DeleteAllFilesInBackupFolder_r(const int meta_handle, const char *pBackupFolderPath);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_DeleteAllFilesInBackupFolder_rW(const int meta_handle, const wchar_t *pBackupFolderPath);

/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_GetRestoreResultInfo_r(const int meta_handle, const char *backup_folder, RESTORE_RESULT_T *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_GetRestoreResultInfo_rW(const int meta_handle, const wchar_t *backup_folder, RESTORE_RESULT_T *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_GetRestoreResultInfo(const char *backup_folder, RESTORE_RESULT_T *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_GetBackupResultInfo(const char *backup_folder, BACKUP_RESULT_T *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_GetBackupResultInfo_r(const int meta_handle, const char *backup_folder, BACKUP_RESULT_T *cnf);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_GetBackupResultInfo_rW(const int meta_handle, const wchar_t *backup_folder, BACKUP_RESULT_T *cnf);

// be used in old load when IMEI and SML NVRAM files can not be accessed by File System APIs!
// i.e., IMEI and SML NVRAM files will not be backuped and restored!
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BasicBackupCalibrationData_r(const int meta_handle, const MISC_BACKUP_REQ_T *req, int *p_backupstop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BasicBackupCalibrationData_rW(const int meta_handle, const MISC_BACKUP_REQ_TW *req, int *p_backupstop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BasicBackupCalibrationData(const MISC_BACKUP_REQ_T *req, int *p_backupstop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BasicRestoreCalibrationData_r(const int meta_handle, const MISC_RESTORE_REQ_T *req, int *p_restorestop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BasicRestoreCalibrationData_rW(const int meta_handle, const MISC_RESTORE_REQ_TW *req, int *p_restorestop);
/**
  * \ingroup fpOnly
  */
META_RESULT __stdcall META_BasicRestoreCalibrationData(const MISC_RESTORE_REQ_T *req, int *p_restorestop);

/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget(MISC_UPLOAD_REQ_T *req, int *p_uploadstop);
/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget_r(const int meta_handle, MISC_UPLOAD_REQ_T *req, int *p_uploadstop);
/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget_rW(const int meta_handle, MISC_UPLOAD_REQ_TW *req, int *p_uploadstop);
/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget_Ex(MISC_UPLOAD_REQ_EX_T *req, int *p_uploadstop);
/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget_Ex_r(const int meta_handle, MISC_UPLOAD_REQ_EX_T *req, int *p_uploadstop);
/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget_Ex_rW(const int meta_handle, MISC_UPLOAD_REQ_EX_TW *req, int *p_uploadstop);
/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget_Ex2(MISC_UPLOAD_REQ_EX2_T *req, int *p_uploadstop);
/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget_Ex2_r(const int meta_handle, MISC_UPLOAD_REQ_EX2_T *req, int *p_uploadstop);
/**
   * \ingroup NoDefYet
  */
META_RESULT __stdcall META_UploadFilesToTarget_Ex2_rW(const int meta_handle, MISC_UPLOAD_REQ_EX2_TW *req, int *p_uploadstop);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_GetMmiCacheEnumIndex_r
  */
META_RESULT __stdcall META_MISC_GetMmiCacheEnumIndex(const unsigned int ms_timeout, unsigned short enum_value, unsigned short *index);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_GetMmiCacheEnumIndex_r(const int meta_handle, const unsigned int ms_timeout, unsigned short enum_value, unsigned short *index);
typedef struct
{
    unsigned char sec;    /**< seconds after the minute   - [0,59] */
    unsigned char min;    /**< minutes after the hour     - [0,59] */
    unsigned char hour;   /**< hours after the midnight   - [0,23] */
    unsigned char day;    /**< day of the month           - [1,31] */
    unsigned char mon;    /**< months                         - [1,12] */
    unsigned char wday;   /**< days in a week                 - [1,7]; not correct information, so don't care. */
    unsigned char year;   /**< years                      - [0,127] */
} META_RCT_INFO_T;

#define META_ERS_FILE_NAME_WCHAR_CNT  100

typedef struct
{
    WCHAR            wQueryKey[META_ERS_FILE_NAME_WCHAR_CNT];//ers_filename[META_ERS_FILE_NAME_WCHAR_CNT];
    META_RCT_INFO_T  ers_ctime;
} META_ERS_INFO_T;

/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_EX_GetErsCount_r
  */
META_RESULT __stdcall META_MISC_EX_GetErsCount(const unsigned int ms_timeout,  int *pCnt);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_GetErsCount_r(const int meta_handle, const unsigned int ms_timeout, int *pCnt);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_EX_GetErsDataInfoByIndex_r
  */
META_RESULT __stdcall META_MISC_EX_GetErsDataInfoByIndex(const unsigned int ms_timeout,  const int index, META_ERS_INFO_T *pCnf);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_GetErsDataInfoByIndex_r(const int meta_handle, const unsigned int ms_timeout, const int index, META_ERS_INFO_T *pCnf);

/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_GetErsSize(const unsigned int ms_timeout, unsigned int *pSize);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_GetErsSize_r(const int meta_handle, const unsigned int ms_timeout, unsigned int *pSize);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_GetErsData(const unsigned int ms_timeout, WCHAR *wfilepath, const unsigned int ers_data_buf_size, unsigned char *ers_data_buffer);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_GetErsData_r(const int meta_handle, const unsigned int ms_timeout, WCHAR *wfilepath, const unsigned int ers_data_buf_size, unsigned char *ers_data_buffer);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_EX_InitBPAreaFromNVRAM_r
  */
META_RESULT __stdcall META_MISC_EX_InitBPAreaFromNVRAM(const unsigned int ms_timeout);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_InitBPAreaFromNVRAM_r(const int meta_handle, const unsigned int ms_timeout);
typedef enum
{
    META_BP_AREA_STATUS_OK = 0,
    META_BP_AREA_STATUS_EMPTY = 1,
    META_BP_AREA_STATUS_BROKEN = 2,
    META_BP_AREA_STATUS_NO_SYNC = 3,
    META_BP_AREA_STATUS_UNKNOWN = 4
} META_BP_AREA_STATUS_E;
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_EX_VerifyBPArea_r
  */
META_RESULT __stdcall META_MISC_EX_VerifyBPArea(const unsigned int ms_timeout, bool *bFastVerify, META_BP_AREA_STATUS_E *cnf);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_VerifyBPArea_r(const int meta_handle, const unsigned int ms_timeout, bool *bFastVerify, META_BP_AREA_STATUS_E *cnf);
/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_EX_BackupCalibrationToStorage_r
  */
META_RESULT __stdcall META_MISC_EX_BackupCalibrationToStorage(const unsigned int ms_timeout, unsigned int storage_mode, unsigned int *status);
/**
  * \ingroup General
  */
META_RESULT __stdcall META_MISC_EX_BackupCalibrationToStorage_r(const int meta_handle, const unsigned int ms_timeout, unsigned int storage_mode, unsigned int *status);
typedef enum
{
    SET_DL_FLAG = 0,      ///< set brom download flag
    CLR_DL_FLAG = 1,      ///< clear download flag
    SET_BL_DL_FLAG = 2  ///< set bootloader download flag
} SYSTEM_EX_CMD;

/**
  * \ingroup General
  * \sa non-reentrant version of META_MISC_EX_SetCommandToSystem_r
  */
META_RESULT  __stdcall META_MISC_EX_SetCommandToSystem(unsigned int ms_timeout, const SYSTEM_EX_CMD command);
/**
  * \ingroup General
  */
META_RESULT  __stdcall META_MISC_EX_SetCommandToSystem_r(const int meta_handle, unsigned int ms_timeout, const SYSTEM_EX_CMD command);

typedef struct
{
    char            imei[16];
    unsigned short  record_index;
    unsigned char   svn;
} META_SET_IMEI_T;
typedef struct
{
    unsigned char wifi_mac[6];
} META_SET_WIFI_T;

/**
 * \ingroup General
 * \details Set IMEI Value API for internal flashtool usage
 * \param req IMEI record setting
 * \param record_index the index of RID
 */
META_RESULT __stdcall META_MISC_SetIMEIValue_r(const int meta_handle, const unsigned int ms_timeout, META_SET_IMEI_T *req, unsigned short *record_index);
/**
 * \ingroup General
 * \sa non-reentrant version of META_MISC_SetIMEIValue_r
 */
META_RESULT __stdcall META_MISC_SetIMEIValue(const unsigned int ms_timeout, META_SET_IMEI_T *req, unsigned short *record_index);



/**
* \ingroup General
* \details Set WiFi MAC Value API for internal flashtool usage
* \param req Wifi MAC Addresss etting
* \param status the status code
* \endinternal
*/
META_RESULT __stdcall META_MISC_SetWifiMacAddr_r(const int meta_handle, const unsigned int ms_timeout, META_SET_WIFI_T *req, unsigned int *status);
/**
 * \ingroup General
 * \sa non-reentrant version of META_MISC_SetWifiMacAddr_r
 */
META_RESULT __stdcall META_MISC_SetWifiMacAddr(const unsigned int ms_timeout, META_SET_WIFI_T *req, unsigned int *status);

/*********************
 * Ram Disk dump API *
 *********************/
/**
 * \ingroup General
 * \sa non-reentrant version of META_MISC_EX_CheckRamDiskExist_r
 */
META_RESULT  __stdcall  META_MISC_EX_CheckRamDiskExist(const int timeout, char *cExist);
/**
 * \ingroup General
 * \details Check ram disk existing or not.
 * \param[in] meta_handle meta handler
 * \param [in] timeout time out (ms)
 * \param [out] cExist 0: ramdisk is not existing. 1: ramdisk is existing.
 * \retval META_SUCCESS ram disk is existing
 * \retval META_FAILED  ram disk is not existing
 **/
META_RESULT __stdcall  META_MISC_EX_CheckRamDiskExist_r(const int meta_handle, const int timeout, char *cExist);
/**
 * \ingroup General
 * \sa non-reentrant version of META_MISC_EX_RamDisk_GetSize_r
 */
META_RESULT __stdcall  META_MISC_EX_RamDisk_GetSize(const int timeout, unsigned int *i4Size);
/**
 * \ingroup General
 * \brief Get ram disk size.
 * \param [in] meta_handle meta handler
 * \param [in] timeout time out (ms)
 * \param [out] i4Size ram disk size
 * \retval META_SUCCESS ram disk size getting successed
 * \retval META_FAILED ram disk size getting failed
 **/
META_RESULT  __stdcall  META_MISC_EX_RamDisk_GetSize_r(const int meta_handle, const int timeout, unsigned int *i4Size);
/**
 * \ingroup General
 * \sa non-reentrant version of META_Customer_Func_r
 */
META_RESULT __stdcall META_Customer_Func(int ms_timeout, const unsigned char *data_in, const int data_in_len, unsigned char *data_out, int *data_out_len);
/**
 * \ingroup General
 * \details the virtual channel for customized test commands
 * \param meta_handle meta handle
 * \param ms_timeout time out in ms
 * \param data_in virtual channel data (input: to target side)
 * \param data_in_len length of input data
 * \param data_out virtual channel data (output: to host side)
 * \param data_out_len length of output data
 */
META_RESULT __stdcall META_Customer_Func_r(int meta_handle, int ms_timeout, const unsigned char *data_in, const int data_in_len, unsigned char *data_out, int *data_out_len);
#ifdef _WIN32
//--------------------------------------------------------------------------//
//  META Audio / Speech APIs
//--------------------------------------------------------------------------//
#include "meta_dll_audio.h"
//--------------------------------------------------------------------------//
//  META Multi-Media APIs
//--------------------------------------------------------------------------//
#include "meta_dll_mm.h"
//--------------------------------------------------------------------------//
//  META Connecitivty APIs
//--------------------------------------------------------------------------//
//#include "meta_dll_connectivity.h"
#endif // #ifdef _WIN32

//--------------------------------------------------------------------------//
//  META Virtual Channel APIs
//--------------------------------------------------------------------------//
/**
  * \ingroup C2K
  */
META_RESULT __stdcall META_VC_SendData_r(int meta_handle, int vc_idx, char *buf, unsigned int len);
/**
  * \ingroup C2K
  */
META_RESULT __stdcall META_VC_RegisterReceiveHandler_r(int meta_handle, int vc_idx, MetaVCRxMsgHandler_CB  cb, void *para);

typedef void (*MetaCrfRxMsgHandler_CB)(const unsigned char *frameBuffer, unsigned int length, void *arg);
/* set dump trace file */
/**
  * \ingroup MDLogging
  * \sa non-reentrant version of META_SetModemLogDumpFilePath_rW
  */
bool __stdcall META_SetModemLogDumpFilePath_r(const int meta_handle, char *p_dump_file_path);

/**
  * \ingroup MDLogging
  * \details set the modem log dump file path
  * \param meta_handle meta handle
  * \param p_dump_file_path the path of the modem dump file path
  * \retval true false
  */
bool __stdcall META_SetModemLogDumpFilePath_rW(const int meta_handle, const wchar_t *p_dump_file_path);

/**
  * \ingroup MDLogging
  * \sa non-reentrant version of META_SetModemLogDumpFileName_rW
  */
bool __stdcall META_SetModemLogDumpFileName_r(const int meta_handle, char *p_dump_file_name);

/**
  * \ingroup MDLogging
  * \details set the modem log dump file name
  * \param meta_handle meta handle
  * \param p_dump_file_name the name of the modem dump file name
  * \retval true false
  */
bool __stdcall META_SetModemLogDumpFileName_rW(const int meta_handle, const wchar_t *p_dump_file_name);

typedef void (__cdecl *LogObserver)(unsigned int level, const char *message);
/**
   * \ingroup General
  * \details register a kernel dll log observer by meta handle
  * \param meta_handle specify the meta handle, -1 refers to the system default logger
  * \param levelBitmap set observeration log levels, you can OR bitwise this parameter to monitor multiple levels(Verbos = 1, Info = 1 << 1, Debug = 1 << 2, Report  = 1 << 3, Statistic = 1 << 4, Warning  = 1 << 5, Error  = 1 << 6, Fatal  = 1 << 7)
  * \param observer the observation callback function
  * \return return the registeration id, value -1 means registeration failed
  */
int __stdcall META_RegisterLogObserver_r(const int meta_handle, unsigned int levelBitmap, LogObserver observer);

/**
  * \ingroup General
  * \details unregister a kernel dll log observer
  * \param meta_handle specify the meta handle, -1 refer to the system default logger
  * \param observerId the targeted unregisteration observer
  * \return true false
  */
bool __stdcall META_UnRegisterLogObserver_r(const int meta_handle, int observerId);

/**
  * \ingroup General
  * \details set kernel dll logging level
  * \param meta_handle specify the meta handle, -1 refer to the system default logger
  * \param level logging level (Verbos = 1, Info = 1 << 1, Debug = 1 << 2, Report  = 1 << 3, Statistic = 1 << 4, Warning  = 1 << 5, Error  = 1 << 6, Fatal  = 1 << 7)
  * \return true false
  */
bool  __stdcall META_SetDebugLevel_r(const int meta_handle, const int level);

void __stdcall META_SetAPITimoutValue(unsigned long msMinTime, unsigned long msDebugTime);
typedef struct
{
    int req_id;
    int cnf_id;
    unsigned int cmdType;
    char *reqLocal;
    unsigned int reqLocalLength;
    char *reqPeer;
    unsigned int reqPeerLength;
} META_Engineering_Request_Struct_t;
typedef struct
{
    char *cnfLocal;
    unsigned int cnfLocalLength;
    char *cnfPeer;
    unsigned int cnfPeerLength;
} META_Engineering_Confirm_Struct_t;
/**
  * \ingroup NoDefYet
  */
META_RESULT __stdcall META_EngineeringFunction_r(const int metaHandle, const unsigned int msTimeout,
                                                 const META_Engineering_Request_Struct_t *req,
                                                 META_Engineering_Confirm_Struct_t *cnf);
typedef void (__stdcall *TYPE_EngineeringCallbackFunction_fp)(const int metaHandle, const unsigned short cnfId, const unsigned int cmdType, const short token, const char *cnfParamBuf, const int cnfParamBufLen, const char *cnfPduBuf, const int cnfPduBufLen, void *arg);
/**
  * \ingroup NoDefYet
  */
META_RESULT __stdcall META_EngineeringFunctionNonBlocking_r(const int metaHandle,
                                                            const META_Engineering_Request_Struct_t *req,
                                                            TYPE_EngineeringCallbackFunction_fp cb, void *arg, short *token);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_L4_SwitchMetaModeReady_r(const int meta_handle, unsigned int ms_waiting_time, unsigned int mode);

/* Proxy flow */
typedef struct
{
    int proxyClientType;
    META_Connect_Ex_Req req;
} META_ProxyConnect_Req;
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectCOMChannelWithMultiTargetThroughProxy_r(const int meta_handle, const META_ProxyConnect_Req *req);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectWithMultiModeTargetThroughProxy_r(const int meta_handle, const META_ProxyConnect_Req *req, const unsigned int requestLengthlength, int *p_bootstop, META_Connect_Report  *p_report);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectWithMultiModeXl1SimThroughProxy_r(const int meta_handle, const META_ProxyConnect_Req *proxy_req, const unsigned int requestLength, int *p_bootstop, META_Connect_Report  *p_report);
/**
  * \ingroup InitConn
  */
META_RESULT  __stdcall META_ConnectWithMultiModeTargetXl1Sim_r(const int meta_handle, const META_Connect_Ex_Req *req, const unsigned int requestLength, int *p_bootstop, META_Connect_Report *p_report);

/**
* SP META API
*/
//-----------------------------------------------------//
//  UTILITY--ENABLE WATCHDOG                           //
//-----------------------------------------------------//
#define GPIO_DEV_LED_MAINLCD 0
//#define GPIO_DEV_LED_SUBLCD 1

typedef struct
{
    unsigned char            lcd_light_level;
} LCDLevel_REQ;

typedef struct
{
    int            status;
} LCDLevel_CNF;

typedef struct
{
    int                onoff;
    char                    DIV;
    char                    DUTY;
} KeypadBK_REQ;

typedef struct
{
    int            status;
} KeypadBK_CNF;

typedef struct
{
    unsigned int LedNum;
    int  OFFON;
} NLED_REQ;

typedef struct
{
    int ret;
} NLED_CNF;

typedef struct
{
    int     Notused;
    unsigned char BackupTime[64];
} SetCleanBootFlag_REQ;

typedef struct
{
    int     drv_status;
} SetCleanBootFlag_CNF;

typedef struct
{
    unsigned short        interval;
} WatchDog_REQ;

typedef struct
{
    unsigned short        rtc_sec;
    unsigned short        rtc_min;
    unsigned short        rtc_hour;
    unsigned short        rtc_day;
    unsigned short        rtc_mon;
    unsigned short        rtc_wday;
    unsigned short        rtc_year;
    unsigned short        status;
} WatchDog_CNF;

//Set mobile log for meta mode
typedef struct
{
    int reserved;
} SAVE_MOBILE_LOG_REQ;

typedef struct
{
    int drv_status;
} SAVE_MOBILE_LOG_CNF;

typedef struct
{
    unsigned char sd_path[256];
} EXTERNAL_SD_CARD_PATH_CNF;

typedef struct
{
    unsigned int result;
} QUERY_WCNDRIVER_READY_CNF;

//
//switch usb/socket connect
typedef struct
{
    unsigned int flag;   //0: wifi to usb,  1: usb to wifi
} SWITCH_WIFI_USB_REQ;

typedef struct
{
    unsigned int result;
} SWITCH_WIFI_USB_CNF;

typedef struct
{
    unsigned long    time_duration;
} LCDFt_REQ;

typedef struct
{
    int status;
} LCDFt_CNF;

#ifndef OPEN_SYSTEM_SUPPORT

META_RESULT __stdcall SP_META_LcdColorTest(unsigned int ms_timeout, LCDFt_REQ *req, LCDFt_CNF *cnf);
META_RESULT __stdcall SP_META_LcdColorTest_r(const int meta_handle, unsigned int ms_timeout, LCDFt_REQ *req, LCDFt_CNF *cnf);
META_RESULT __stdcall SP_META_Switch_WiFiUSB_r(const int meta_handle, unsigned int  ms_timeout, SWITCH_WIFI_USB_REQ *pReq, SWITCH_WIFI_USB_CNF *pCnf);
META_RESULT __stdcall SP_META_Switch_WiFiUSB(unsigned int  ms_timeout, SWITCH_WIFI_USB_REQ *pReq, SWITCH_WIFI_USB_CNF *pCnf);

//query WCN driver ready
META_RESULT __stdcall SP_META_Query_WCNDriver_Ready_r(const int meta_handle, unsigned int  ms_timeout, QUERY_WCNDRIVER_READY_CNF *pCnf);
META_RESULT __stdcall SP_META_Query_WCNDriver_Ready(unsigned int  ms_timeout, QUERY_WCNDRIVER_READY_CNF *pCnf);
// Get Sim Card
META_RESULT __stdcall SP_META_GetSimCardNum(unsigned int ms_timeout, unsigned int *number);
META_RESULT __stdcall SP_META_GetSimCardNum_r(const int meta_handle, unsigned int ms_timeout, unsigned int *number);
META_RESULT __stdcall SP_META_GetExternalSDCardPath(unsigned int ms_timeout, EXTERNAL_SD_CARD_PATH_CNF *cnf);
META_RESULT __stdcall SP_META_GetExternalSDCardPath_r(const int meta_handle, unsigned int ms_timeout, EXTERNAL_SD_CARD_PATH_CNF *cnf);
META_RESULT __stdcall SP_META_SaveMobileLog(unsigned int ms_timeout, SAVE_MOBILE_LOG_REQ *req, SAVE_MOBILE_LOG_CNF *cnf);
META_RESULT __stdcall SP_META_SaveMobileLog_r(const int meta_handle, unsigned int ms_timeout, SAVE_MOBILE_LOG_REQ *req, SAVE_MOBILE_LOG_CNF *cnf);
#endif //OPEN_SYSTEM_SUPPORT

META_RESULT  __stdcall SP_META_Init(const META_Error_CallBack  cb);
META_RESULT  __stdcall SP_META_Init_r(const int meta_handle, const META_Error_CallBack  cb);
void  __stdcall SP_META_Deinit(void);
void  __stdcall SP_META_Deinit_r(int *p_meta_handle);
META_RESULT  __stdcall SP_META_WaitForTargetReady(unsigned int ms_waiting_time, unsigned int request_count);
META_RESULT  __stdcall SP_META_WaitForTargetReady_r(const int meta_handle, unsigned int ms_waiting_time, unsigned int request_count);
//-----------------------------------------------------//
//  WM META UnitTest
//-----------------------------------------------------//

typedef struct
{
    unsigned int    m_TestCaseID;
    const char     *m_pDescription;
} WM_META_UT_TestCaseID_T;

void __stdcall SP_META_QueryTestCase(WM_META_UT_TestCaseID_T  **ppTestCase, unsigned int  *pTestCaseCount);
void __stdcall SP_META_UnitTest(const unsigned int  *p_TestCaseID_Array, unsigned int  TestCaseCount);

//MODEM(DFO)
typedef struct
{
    unsigned char reserved;   //just reserved
} MODEM_QUERY_INFO_REQ;

typedef struct
{
    unsigned int modem_number;
    unsigned int modem_id;
} MODEM_QUERY_INFO_CNF;

META_RESULT __stdcall SP_META_MODEM_Query_Info(unsigned int  ms_timeout, MODEM_QUERY_INFO_REQ *pReq, MODEM_QUERY_INFO_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Query_Info_r(const int meta_handle, unsigned int  ms_timeout, MODEM_QUERY_INFO_REQ *pReq, MODEM_QUERY_INFO_CNF *pCnf);

typedef struct
{
    unsigned char reserved;   //just reserved
} MODEM_CAPABILITY_LIST_REQ;

typedef enum
{
    FT_MODEM_SRV_INVALID = 0,
    FT_MODEM_SRV_TST = 1,
    FT_MODEM_SRV_DHL = 2,
    FT_MODEM_SRV_C2K = 3,
    FT_MODEM_SRV_END = 0x0fffffff
} FT_MODEM_SRV;

typedef enum
{
    FT_MODEM_CH_NATIVE_INVALID = 0,
    FT_MODEM_CH_NATIVE_TST = 1,
    FT_MODEM_CH_TUNNELING = 2,
    FT_MODEM_CH_TUNNELING_IGNORE_CKSM = 3,
    FT_MODEM_CH_NATIVE_C2K = 4,
    FT_MODEM_CH_END = 0x0fffffff
} FT_MODEM_CH_TYPE;

typedef struct
{
    unsigned int md_service;
    unsigned int ch_type;
    unsigned char reserved;
} MODEM_CAPABILITY;

typedef struct
{
    MODEM_CAPABILITY modem_cap[8];
} MODEM_CAPABILITY_LIST_CNF;

META_RESULT __stdcall SP_META_MODEM_Capability(unsigned int  ms_timeout, MODEM_CAPABILITY_LIST_REQ *pReq, MODEM_CAPABILITY_LIST_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Capability_r(const int meta_handle, unsigned int  ms_timeout, MODEM_CAPABILITY_LIST_REQ *pReq, MODEM_CAPABILITY_LIST_CNF *pCnf);

typedef struct
{
    unsigned int modem_id;
    unsigned int modem_type;
} MODEM_SET_MODEMTYPE_REQ;

typedef struct
{
    unsigned char reserved;
} MODEM_SET_MODEMTYPE_CNF;

META_RESULT __stdcall SP_META_MODEM_Set_ModemType(unsigned int  ms_timeout, MODEM_SET_MODEMTYPE_REQ *pReq, MODEM_SET_MODEMTYPE_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Set_ModemType_r(const int meta_handle, unsigned int  ms_timeout, MODEM_SET_MODEMTYPE_REQ *pReq, MODEM_SET_MODEMTYPE_CNF *pCnf);

typedef struct
{
    unsigned int modem_id;
} MODEM_GET_CURRENTMODEMTYPE_REQ;

typedef struct
{
    unsigned int current_modem_type;
} MODEM_GET_CURENTMODEMTYPE_CNF;

META_RESULT __stdcall SP_META_MODEM_Get_CurrentModemType(unsigned int  ms_timeout, MODEM_GET_CURRENTMODEMTYPE_REQ *pReq, MODEM_GET_CURENTMODEMTYPE_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Get_CurrentModemType_r(const int meta_handle, unsigned int  ms_timeout, MODEM_GET_CURRENTMODEMTYPE_REQ *pReq, MODEM_GET_CURENTMODEMTYPE_CNF *pCnf);

typedef struct
{
    unsigned int modem_id;
} MODEM_QUERY_MDIMGTYPE_REQ;

typedef struct
{
    unsigned int mdimg_type[16];
} MODEM_QUERY_MDIMGTYPE_CNF;

META_RESULT __stdcall SP_META_MODEM_Query_MDIMGType(unsigned int  ms_timeout, MODEM_QUERY_MDIMGTYPE_REQ *pReq, MODEM_QUERY_MDIMGTYPE_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Query_MDIMGType_r(const int meta_handle, unsigned int  ms_timeout, MODEM_QUERY_MDIMGTYPE_REQ *pReq, MODEM_QUERY_MDIMGTYPE_CNF *pCnf);

typedef struct
{
    unsigned char reserved;
} MODEM_QUERY_DOWNLOAD_STATUS_REQ;


typedef struct
{
    unsigned int percentage;
    unsigned int status_code;
} MODEM_QUERY_DOWNLOAD_STATUS_CNF;

META_RESULT __stdcall SP_META_MODEM_Query_Download_Status(unsigned int  ms_timeout, MODEM_QUERY_DOWNLOAD_STATUS_REQ *pReq, MODEM_QUERY_DOWNLOAD_STATUS_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Query_Download_Status_r(const int meta_handle, unsigned int  ms_timeout, MODEM_QUERY_DOWNLOAD_STATUS_REQ *pReq, MODEM_QUERY_DOWNLOAD_STATUS_CNF *pCnf);

typedef struct
{
    unsigned char modem_index;
    unsigned char reserved;
} MODEM_TRIGGER_NATIVE_DOWNLOAD_REQ;

typedef struct
{
    unsigned char reserved;
} MODEM_TRIGGER_NATIVE_DOWNLOAD_CNF;

META_RESULT __stdcall SP_META_MODEM_TRIGGER_NATIVE_DOWNLOAD(unsigned int ms_timeout, MODEM_TRIGGER_NATIVE_DOWNLOAD_REQ *pReq, MODEM_TRIGGER_NATIVE_DOWNLOAD_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_TRIGGER_NATIVE_DOWNLOAD_r(const int meta_handle, unsigned int ms_timeout, MODEM_TRIGGER_NATIVE_DOWNLOAD_REQ *pReq, MODEM_TRIGGER_NATIVE_DOWNLOAD_CNF *pCnf);

typedef struct
{
    unsigned char modem_index;
    unsigned char mode;//normal=1, meta=2
} MODEM_REBOOT_REQ;

typedef struct
{
    unsigned int reserved ;
} MODEM_REBOOT_CNF;

META_RESULT __stdcall SP_META_MODEM_Reboot_Modem(unsigned int  ms_timeout, MODEM_REBOOT_REQ *pReq, MODEM_REBOOT_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Reboot_Modem_r(const int meta_handle, unsigned int  ms_timeout, MODEM_REBOOT_REQ *pReq, MODEM_REBOOT_CNF *pCnf);

typedef struct
{
    unsigned char modem_index; //reserved
} MODEM_GET_MODEMMODE_REQ;

typedef struct
{
    unsigned char mode; //normal=1, meta=2
} MODEM_GET_MODEMMODE_CNF;

META_RESULT __stdcall SP_META_MODEM_Get_ModemMode(unsigned int  ms_timeout, MODEM_GET_MODEMMODE_REQ *pReq, MODEM_GET_MODEMMODE_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Get_ModemMode_r(const int meta_handle, unsigned int  ms_timeout, MODEM_GET_MODEMMODE_REQ *pReq, MODEM_GET_MODEMMODE_CNF *pCnf);

typedef struct
{
    unsigned int modem_id; //reserved, no use
} MODEM_QUERY_MDDBPATH_REQ;

typedef struct
{
    unsigned char mddb_path[64];
} MODEM_QUERY_MDDBPATH_CNF;

META_RESULT __stdcall SP_META_MODEM_Query_MDDBPath(unsigned int  ms_timeout, MODEM_QUERY_MDDBPATH_REQ *pReq, MODEM_QUERY_MDDBPATH_CNF *pCnf);
META_RESULT __stdcall SP_META_MODEM_Query_MDDBPath_r(const int meta_handle, unsigned int  ms_timeout, MODEM_QUERY_MDDBPATH_REQ *pReq, MODEM_QUERY_MDDBPATH_CNF *pCnf);


typedef struct
{
    unsigned int action;   //0:disable; 1:enable
} MODEM_SUPPORT_COMPRESS_REQ;

typedef struct
{
    unsigned int result;  //0:fail; 1:sucess
} MODEM_SUPPORT_COMPRESS_CNF;

META_RESULT __stdcall SP_META_MODEM_Support_Compress(unsigned int  ms_timeout, MODEM_SUPPORT_COMPRESS_REQ *pReq, MODEM_SUPPORT_COMPRESS_CNF  *pCnf);
META_RESULT __stdcall SP_META_MODEM_Support_Compress_r(const int meta_handle, unsigned int  ms_timeout,  MODEM_SUPPORT_COMPRESS_REQ *pReq, MODEM_SUPPORT_COMPRESS_CNF  *pCnf);


//Clean Boot Flag
META_RESULT __stdcall SP_META_SetCleanBootFlag(unsigned int ms_timeout, SetCleanBootFlag_REQ *req, SetCleanBootFlag_CNF *cnf);
META_RESULT __stdcall SP_META_SetCleanBootFlag_r(const int meta_handle, unsigned int ms_timeout, SetCleanBootFlag_REQ *req, SetCleanBootFlag_CNF *cnf);
const char *__stdcall SP_META_GetErrorString(META_RESULT  ErrCode);
META_RESULT  __stdcall SP_META_GetAvailableHandle(int *p_meta_handle);
META_RESULT  __stdcall SP_META_ConnectInMetaModeByUSB(const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report);
META_RESULT  __stdcall SP_META_ConnectInMetaModeByUSB_r(const int meta_handle, const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report);
META_RESULT  __stdcall SP_META_COMM_Start(const int comm_port, const META_FLOWCTRL  flowctrl);
META_RESULT  __stdcall SP_META_COMM_Start_r(const int meta_handle, const int comm_port, const META_FLOWCTRL  flowctrl);
META_RESULT  __stdcall SP_META_COMM_Stop(void);
META_RESULT  __stdcall SP_META_COMM_Stop_r(const int meta_handle);

#ifndef OPEN_SYSTEM_SUPPORT

META_RESULT  __stdcall SP_META_SetLEDLightLevelforMT6573(unsigned int ms_timeout, NLED_REQ *req);
META_RESULT  __stdcall SP_META_SetLEDLightLevelforMT6573_r(const int meta_handle, unsigned int ms_timeout, NLED_REQ *req);
META_RESULT  __stdcall SP_META_SetVibratorOnOff(unsigned int ms_timeout, NLED_REQ *req);
META_RESULT  __stdcall SP_META_SetVibratorOnOff_r(const int meta_handle, unsigned int ms_timeout, NLED_REQ *req);
META_RESULT  __stdcall SP_META_SetSignalIndicatorOnOff(unsigned int ms_timeout, NLED_REQ *req);
META_RESULT  __stdcall SP_META_SetSignalIndicatorOnOff_r(const int meta_handle, unsigned int ms_timeout, NLED_REQ *req);
META_RESULT  __stdcall SP_META_QueryLocalTime(unsigned int  ms_timeout, WatchDog_CNF  *cnf);
META_RESULT  __stdcall SP_META_QueryLocalTime_r(const int meta_handle, unsigned int  ms_timeout, WatchDog_CNF  *cnf);
META_RESULT  __stdcall SP_META_SetMainSubLCDLightLevel(unsigned int ms_timeout, LCDLevel_REQ *req);
META_RESULT  __stdcall SP_META_SetMainSubLCDLightLevel_r(const int meta_handle, unsigned int ms_timeout, LCDLevel_REQ *req);
// timer-related APIs
META_RESULT  __stdcall SP_META_StartTimer(void);
META_RESULT  __stdcall SP_META_StartTimer_r(const int meta_handle);
META_RESULT  __stdcall SP_META_StopTimer(void);
META_RESULT  __stdcall SP_META_StopTimer_r(const int meta_handle);
META_RESULT  __stdcall SP_META_GetProcessTime(unsigned int  *pProcessTime, unsigned short *pNumAPIs);
META_RESULT  __stdcall SP_META_GetProcessTime_r(const int meta_handle, unsigned int *pProcessTime, unsigned short *pNumAPIs);
const char *__stdcall SP_META_BaudrateEnumToName(META_COMM_BAUDRATE  baudrate);
// Initialization

META_RESULT  __stdcall SP_META_SetSysTraceCallback(const META_SysTrace_CallBack  sys_cb);
META_RESULT  __stdcall SP_META_SetSysTraceCallback_r(const int meta_handle, const META_SysTrace_CallBack  sys_cb);

//-----------------------------------------------------//
//  Switch TST message format                          //
//-----------------------------------------------------//

META_RESULT  __stdcall SP_META_SetTstMsgFormat(META_TST_MSG_FORMAT  msg_fmt);
META_RESULT  __stdcall SP_META_SetTstMsgFormat_r(const int meta_handle, META_TST_MSG_FORMAT  msg_fmt);

// connect with target
META_RESULT  __stdcall SP_META_ConnectWithTarget(const META_Connect_Req  *req, int *p_bootstop, META_Connect_Report  *p_report);
META_RESULT  __stdcall SP_META_ConnectWithTarget_r(const int meta_handle, const META_Connect_Req  *req, int *p_bootstop, META_Connect_Report  *p_report);
// disconnect and shutdown target
META_RESULT  __stdcall SP_META_DisconnectWithTarget(void);
META_RESULT  __stdcall SP_META_DisconnectWithTarget_r(const int meta_handle);

// connect with target when target already in meta mode
META_RESULT  __stdcall SP_META_ConnectInMetaMode(const WM_META_ConnectInMETA_Req  *req, int *p_bootstop, WM_META_ConnectInMETA_Report  *p_report);
META_RESULT  __stdcall SP_META_ConnectInMetaMode_r(const int meta_handle, const WM_META_ConnectInMETA_Req  *req, int *p_bootstop, WM_META_ConnectInMETA_Report  *p_report);

// disconnect without shutdown target
META_RESULT  __stdcall SP_META_DisconnectInMetaMode(void);
META_RESULT  __stdcall SP_META_DisconnectInMetaMode_r(const int meta_handle);

META_RESULT  __stdcall SP_META_DisconnectATMMeta(int flag);
META_RESULT  __stdcall SP_META_DisconnectATMMeta_r(const int meta_handle, int flag);
// USB-related connect

META_RESULT  __stdcall SP_META_ConnectWithTargetByUSB(const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report);
META_RESULT  __stdcall SP_META_ConnectWithTargetByUSB_r(const int meta_handle, const META_ConnectByUSB_Req  *req, int *p_bootstop, META_ConnectByUSB_Report  *p_report);
META_RESULT  __stdcall SP_META_GetDynamicUSBComPort(unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop);
META_RESULT  __stdcall SP_META_GetDynamicUSBComPort_r(const int meta_handle, unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop);

// Get target S/W, H/W and Melody version
META_RESULT  __stdcall SP_META_GetTargetVerInfo(const META_GET_VERSION_INFO_CNF  cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_GetTargetVerInfo_r(const int meta_handle, const META_GET_VERSION_INFO_CNF  cb, short *token, void *usrData);

// Get target S/W, H/W, melody and build version
META_RESULT  __stdcall SP_META_GetTargetVerInfoV2(VerInfo_V2_Cnf  *cnf_v2, short *token, void *usrData);
META_RESULT  __stdcall SP_META_GetTargetVerInfoV2_r(const int meta_handle, VerInfo_V2_Cnf  *cnf_v2, short *token, void *usrData);

// Get Chip Info
META_RESULT  __stdcall SP_META_GetTargetChipInfo(const META_GET_CHIP_INFO_CNF  cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_GetTargetChipInfo_r(const int meta_handle, const META_GET_CHIP_INFO_CNF  cb, short *token, void *usrData);

// Get build properity
typedef struct
{
    unsigned char tag[64];

} BUILD_PROP_REQ_S;

typedef struct
{
    unsigned char content[128];

} BUILD_PROP_CNF_S;

META_RESULT  __stdcall SP_META_GetTargetBuildProp(BUILD_PROP_REQ_S *pReq, BUILD_PROP_CNF_S *pCnf);
META_RESULT  __stdcall SP_META_GetTargetBuildProp_r(const int meta_handle, BUILD_PROP_REQ_S *pReq, BUILD_PROP_CNF_S *pCnf);


// Shutdown target
META_RESULT  __stdcall SP_META_ShutDownTarget(void);
META_RESULT  __stdcall SP_META_ShutDownTarget_r(const int meta_handle);
META_RESULT  __stdcall SP_META_ShutDownTarget_internal_r(const int meta_handle, unsigned int mode);

// Close Com Port
META_RESULT  __stdcall SP_META_CloseComPort(void);
META_RESULT  __stdcall SP_META_CloseComPort_r(const int meta_handle);

// Close Com Port and reboot
META_RESULT  __stdcall SP_META_CloseComPortReboot(void);
META_RESULT  __stdcall SP_META_CloseComPortReboot_r(const int meta_handle);

META_RESULT  __stdcall SP_META_RebootTarget(unsigned int delay);
META_RESULT  __stdcall SP_META_RebootTarget_r(const int meta_handle, unsigned int delay);

// ***** Expired Functions -- BEGIN ***** //
// these functions are expired, we encourage you to use META_ConnectWithTarget and META_DisconnectWithTarget
META_RESULT  __stdcall SP_META_COMM_Set_Baudrate(const META_COMM_BAUDRATE  baudrate);
META_RESULT  __stdcall SP_META_COMM_Set_Baudrate_r(const int meta_handle, const META_COMM_BAUDRATE  baudrate);

META_RESULT  __stdcall SP_META_GetTargetRequiredMetaVer(unsigned int *p_meta_ver_required_by_target);
META_RESULT  __stdcall SP_META_GetTargetRequiredMetaVer_r(const int meta_handle, unsigned int *p_meta_ver_required_by_target);


META_RESULT  __stdcall SP_META_SetVersionInfo(VerInfo_Cnf *vinfo);

META_RESULT  __stdcall SP_META_BackupEFuseToFile(unsigned int ms_timeout, char *path);
META_RESULT  __stdcall SP_META_BackupEFuseToFile_r(const int meta_handle, unsigned int ms_timeout, char *path);

int __stdcall SP_META_ComPortEnumerate(unsigned short *p_com_port_array, unsigned short *p_com_port_count);



// WiFi
typedef struct
{
    unsigned char    mac_addr[6];
} WiFi_MacAddress_S;

typedef struct
{
    unsigned char    CCKTxPWR[14];
    unsigned char    OFDMTxPWR[14];
} WiFi_TxPower_2400M_S;

typedef struct
{
    unsigned char    TxPWR[34];
} WiFi_TxPower_5000M_S;

typedef struct
{
    unsigned char    i_ch_offset;
    unsigned char    q_ch_offset;
} WiFi_DAC_DC_Offset_S;

typedef struct
{
    unsigned char txAlcCCK[14];
    unsigned char txOutputPowerDBCCK[14];
    unsigned char txAlcOFDM [8][14];
    unsigned char txOutputPowerDBOFDM[8][14];
} WiFi_ALC_2400M_S;

typedef struct
{
    unsigned char alcSlop1Divider;
    unsigned char alcSlop1Dividend;
    unsigned char alcSlop2Divider;
    unsigned char alcSlop2Dividend;
} WiFi_TxALC_2400M_S;
typedef struct
{
    unsigned char BluetoothAddress[6];
    unsigned char MinEncryptionSize[1];
    unsigned char MaxEncryptionSize[1];
    unsigned char HCITransportLayerParameters[3];
    unsigned char FixedPIN[16];
    unsigned char FixedPINLength[1];
    unsigned char SleepEnableMask[1];
    unsigned char LowPowerClockParameter[8];
    unsigned char PowerControlConfiguration[13];
    unsigned char SleepControlParameters[12];
    unsigned char DebugControl[4];
    unsigned char LCandRMOverrideEnable[4];
    unsigned char RadioRegisterOverride[6];
    unsigned char CodecConfiguration[8];
    unsigned char CVSDGainVolumeSettings[6];
    unsigned char VoiceSettings[2];
    unsigned char UserBaudRate[3];

    unsigned char LowPowerDriftRate[1];
    unsigned char MaxTxPowerLevel[1];
    unsigned char AdaptiveFrequencyHoppingParameters[29];
    unsigned char BufferSize[4];
    unsigned char GpioMapping[16];
    unsigned char GpioPolarity[4];
}  nvram_ef_btradio_rfmd3500_struct;

typedef struct
{
    unsigned char BDAddr[6];
    unsigned char ClassOfDevice[3];
    unsigned char LinkKeyType[1];
    unsigned char UnitKey[16];
    unsigned char Encryption[3];
    unsigned char PinCodeType[1];
    unsigned char Voice[2];
    unsigned char Codec[1];
    unsigned char Radio[30];
    unsigned char Sleep[6];
    unsigned char MainOscillatorInfo[5];
    unsigned char LPOInfo[4];
    unsigned char AFH[9];
    unsigned char PTA[49];
    unsigned char WDT[2];
    unsigned char Debug[1];
    unsigned char UART[2];
}  nvram_ef_btradio_mt6601_struct;


typedef struct
{
    unsigned char addr[6];
    unsigned char CapId[1];
    unsigned char Codec[1];

} NVRAM_BTRADIO_MT6611_S;

//delete old struct define
/*
typedef struct
{
    unsigned char addr[6];
    unsigned char Voice[2];
    unsigned char Codec[4];
    unsigned char Radio[6];
    unsigned char Sleep[7];
    unsigned char BtFTR[2];
    unsigned char TxPWOffset[3];

} NVRAM_BTRADIO_MT6620_S;
*/

typedef struct
{
    unsigned char addr[6];
    unsigned char Voice[2];
    unsigned char Codec[4];
    unsigned char Radio[6];
    unsigned char Sleep[7];
    unsigned char BtFTR[2];
    unsigned char TxPWOffset[3];
    unsigned char CoexAdjust[6];      // BT/WIFI coexistence performance adjustment
    unsigned char Reserved1[2];       // Reserved
    unsigned char Reserved2[2];       // Reserved
    unsigned char Reserved3[4];       // Reserved
    unsigned char Reserved4[4];       // Reserved
    unsigned char Reserved5[8];       // Reserved
    unsigned char Reserved6[8];       // Reserved

} NVRAM_BTRADIO_MT6620_S;

typedef struct
{
    unsigned char addr[6];
    unsigned char CapId[1];
    unsigned char LinkKeyType[1];
    unsigned char UintKey[16];
    unsigned char Encryption[3];
    unsigned char PinCodeType[1];
    unsigned char Voice[2];
    unsigned char Codec[4];
    unsigned char Radio[6];
    unsigned char Sleep[7];
    unsigned char BtFTR[2];
    unsigned char TxPWOffset[3];
    unsigned char ECLK_SEL[1];
    unsigned char Reserved1[1];
    unsigned char Reserved2[2];
    unsigned char Reserved3[4];
    unsigned char Reserved4[4];
    unsigned char Reserved5[16];
    unsigned char Reserved6[16];

} NVRAM_BTRADIO_MT6626_S;

//-----------------------------------------------------//
//  NVRAM: callback function definition                //
//-----------------------------------------------------//
typedef void (__stdcall *SP_META_NVRAM_Reset_CNF)(const AP_FT_NVRAM_RESET_CNF *cnf, const short token, void *usrData);
typedef void (__stdcall *SP_META_NVRAM_Read_CNF)(const AP_FT_NVRAM_READ_CNF *cnf, const short token, void *usrData);
typedef void (__stdcall *SP_META_NVRAM_Write_CNF)(const AP_FT_NVRAM_WRITE_CNF *cnf, const short token, void *usrData);
typedef void (__stdcall *SP_CB_META_NVRAM_GET_DISK_INFO_CNF)(const NVRAM_GetDiskInfo_Cnf *cnf, const short token, void *usrData);



//-----------------------------------------------------//
//  NVRAM: exported function definition                //
//-----------------------------------------------------//
META_RESULT  __stdcall SP_META_NVRAM_Init(const char *PathName, unsigned long *p_nvram_CatcherTranAddr);
META_RESULT  __stdcall SP_META_NVRAM_Init_r(const int meta_handle, const char *PathName, unsigned long *p_nvram_CatcherTranAddr);
META_RESULT  __stdcall SP_META_NVRAM_Init_rW(const int meta_handle, const wchar_t *PathName, unsigned long *p_nvram_CatcherTranAddr);
META_RESULT  __stdcall SP_META_NVRAM_Reset(const AP_FT_NVRAM_RESET_REQ *req, const SP_META_NVRAM_Reset_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NVRAM_Reset_r(const int meta_handle, const AP_FT_NVRAM_RESET_REQ *req, const SP_META_NVRAM_Reset_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NVRAM_Read(const AP_FT_NVRAM_READ_REQ *req, AP_FT_NVRAM_READ_CNF *cnf, const SP_META_NVRAM_Read_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NVRAM_Read_r(const int meta_handle, const AP_FT_NVRAM_READ_REQ *req, AP_FT_NVRAM_READ_CNF *cnf, const SP_META_NVRAM_Read_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NVRAM_Write(const AP_FT_NVRAM_WRITE_REQ *req, const SP_META_NVRAM_Write_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NVRAM_Write_r(const int meta_handle, const AP_FT_NVRAM_WRITE_REQ *req, const SP_META_NVRAM_Write_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NVRAM_GetAllLIDNameLength(int *len);
META_RESULT  __stdcall SP_META_NVRAM_GetAllLIDName(char *buf, const int buf_len, int *NofLID);
META_RESULT  __stdcall SP_META_NVRAM_GetLIDVersion(const char *LID, unsigned short *ver);
META_RESULT  __stdcall SP_META_NVRAM_GetRecStructNameLength(const char *LID, int *len);
META_RESULT  __stdcall SP_META_NVRAM_GetRecStructName(const char *LID, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_GetAllRecFieldNameLength(const char *LID, int *len);
META_RESULT  __stdcall SP_META_NVRAM_GetAllRecFieldName(const char *LID, char *buf, const int buf_len, int *NofField);
META_RESULT  __stdcall SP_META_NVRAM_CheckFieldNameExist(const char *LID, const char *Field, bool *result);
META_RESULT  __stdcall SP_META_NVRAM_GetRecNum(const char *LID, int *num);
META_RESULT  __stdcall SP_META_NVRAM_GetRecLen(const char *LID, int *len);
META_RESULT  __stdcall SP_META_NVRAM_SetRecFieldValue(const char *LID, const char *field, char *buf, const int buf_len, void *value, const int value_len);
META_RESULT  __stdcall SP_META_NVRAM_GetRecFieldValue(const char *LID, const char *field, const char *buf, const int buf_len, void *value, const int value_len);
META_RESULT  __stdcall SP_META_NVRAM_SetRecFieldBitValue(const char *LID, const char *field, const char *bitname, char *buf, const int buf_len, const int bitvalue);
META_RESULT  __stdcall SP_META_NVRAM_GetRecFieldBitValue(const char *LID, const char *field, const char *bitname, const char *buf, const int buf_len, int *bitvalue);
META_RESULT  __stdcall SP_META_NVRAM_QueryIsLIDExist(const char *LID);
META_RESULT  __stdcall SP_META_NVRAM_ResetToFactoryDefault(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_NVRAM_ResetToFactoryDefault_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_NVRAM_LockDown(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_NVRAM_LockDown_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_NVRAM_OTP_LockDown(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_NVRAM_OTP_LockDown_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_NVRAM_CheckAPDbVersion(void);
META_RESULT  __stdcall SP_META_NVRAM_CheckAPDbVersion_r(const int meta_handle);

// S/W Change
META_RESULT  __stdcall SP_META_NVRAM_SWC_RetrieveChangeList(void);
META_RESULT  __stdcall SP_META_NVRAM_SWC_RetrieveChangeList_r(const int meta_handle);
META_RESULT  __stdcall SP_META_NVRAM_SWC_UpdateChangeList(void);
META_RESULT  __stdcall SP_META_NVRAM_SWC_UpdateChangeList_r(const int meta_handle);
META_RESULT  __stdcall SP_META_NVRAM_SWC_GetAllChangedLIDCount(int *NofLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_GetAllChangedLIDCount_r(const int meta_handle, int *NofLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_GetAllChangedLIDName(LID_Info *p_ArrayOfLID, const int NofLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_GetAllChangedLIDName_r(const int meta_handle, LID_Info *p_ArrayOfLID, const int NofLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_QueryIfLIDChanged(const char *LID, LID_STATUS  *result);
META_RESULT  __stdcall SP_META_NVRAM_SWC_QueryIfLIDChanged_r(const int meta_handle, const char *LID, LID_STATUS  *result);
META_RESULT  __stdcall SP_META_NVRAM_SWC_ImportData(LID_Info *p_import_multiple_lid, int num_of_import_multiple_lid, int import_1st_sys_record_size);
META_RESULT  __stdcall SP_META_NVRAM_SWC_ImportData_r(const int meta_handle, LID_Info *p_import_multiple_lid, int num_of_import_multiple_lid, int import_1st_sys_record_size);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Database_Compare(const char *PathName, int *p_NumOfNewAddLID, int *p_NumOfModifiedLID, int *p_NumOfDeletedLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Database_Compare_r(const int meta_handle, const char *PathName, int *p_NumOfNewAddLID, int *p_NumOfModifiedLID, int *p_NumOfDeletedLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Database_Compare_rW(const int meta_handle, const wchar_t *PathName, int *p_NumOfNewAddLID, int *p_NumOfModifiedLID, int *p_NumOfDeletedLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Get_Database_Compare_Result(LID_Info *p_ArrayOfNewAddLID, const int NumOfNewAddLID, LID_Info *p_ArrayOfModifiedLID, const int NumOfModifiedLID, LID_Info *p_ArrayOfDeletedLID, const int NumOfDeletedLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Get_Database_Compare_Result_r(const int meta_handle, LID_Info *p_ArrayOfNewAddLID, const int NumOfNewAddLID, LID_Info *p_ArrayOfModifiedLID, const int NumOfModifiedLID, LID_Info *p_ArrayOfDeletedLID, const int NumOfDeletedLID);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Check_FAT_FreeSpace(const CB_META_NVRAM_GET_DISK_INFO_CNF  cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Check_FAT_FreeSpace_r(const int meta_handle, const CB_META_NVRAM_GET_DISK_INFO_CNF  cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Enable_ForceUpgrade(void);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Enable_ForceUpgrade_r(const int meta_handle);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Disable_ForceUpgrade(void);
META_RESULT  __stdcall SP_META_NVRAM_SWC_Disable_ForceUpgrade_r(const int meta_handle);


// AGC path loss
META_RESULT  __stdcall SP_META_NVRAM_agcPathLoss_Len(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_agcPathLoss(const l1cal_agcPathLoss_T *loss, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_agcPathLoss(l1cal_agcPathLoss_T *loss, const char *buf, const int buf_len);

META_RESULT  __stdcall SP_META_NVRAM_rampTable_Len(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_rampTable(const l1cal_rampTable_T *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_rampTable(l1cal_rampTable_T *tbl, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_rampTable_Len_Ex(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_rampTable_Ex(const l1cal_rampTable_T_Ex *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_rampTable_Ex(l1cal_rampTable_T_Ex *tbl, const char *buf, const int buf_len);

// rampTable
META_RESULT  __stdcall SP_META_NVRAM_rampTable_Len_Ex2(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_rampTable_Ex2(const l1cal_rampTable_T_Ex2 *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_rampTable_Ex2(l1cal_rampTable_T_Ex2 *tbl, const char *buf, const int buf_len);

// interRampData
META_RESULT  __stdcall SP_META_NVRAM_interRampData_Len(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_interRampData(const l1cal_interRampData_T *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_interRampData(l1cal_interRampData_T *tbl, const char *buf, const int buf_len);
// crystalAfcData
META_RESULT  __stdcall SP_META_NVRAM_crystalAfcData_Len(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_crystalAfcData(const l1cal_crystalAfcData_T *xo_afc, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_crystalAfcData(l1cal_crystalAfcData_T *xo_afc, const char *buf, const int buf_len);
// IMEISV
META_RESULT  __stdcall SP_META_NVRAM_Calculate_IMEI_CD(const char *imei, unsigned short *p_cd);
META_RESULT  __stdcall SP_META_NVRAM_IMEISV_Len(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_IMEISV(const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_IMEISV_NoCheck(const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_IMEISV_ex(const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len, bool DoCheckSum);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_IMEISV(IMEISV_struct_T  *p_imeisv, const char *buf, const int buf_len);

// RF Module Configuration
META_RESULT  __stdcall SP_META_NVRAM_RFSpecialCoef_Len(int *len);
// Skyworks
META_RESULT  __stdcall SP_META_NVRAM_Compose_SKY74045_RFSpecialCoef(const RF_SKY74045_Coef_T *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_SKY74045_RFSpecialCoef(RF_SKY74045_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_SKY74117_RFSpecialCoef(const RF_SKY74117_Coef_T *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_SKY74117_RFSpecialCoef(RF_SKY74117_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
// MT6139B
META_RESULT  __stdcall SP_META_NVRAM_Compose_MT6139B_RFSpecialCoef(const RF_MT6139B_Coef_T *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_MT6139B_RFSpecialCoef(RF_MT6139B_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
// MT6140
META_RESULT  __stdcall SP_META_NVRAM_Compose_MT6140tx_RFSpecialCoef(const mt6140tx *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_MT6140tx_RFSpecialCoef(mt6140tx *rf_mod_coef, const char *buf, const int buf_len);

META_RESULT  __stdcall SP_META_NVRAM_Compose_MT6140tx_PaVbias(const mt6140tx *pavbias, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_MT6140tx_PaVbias(mt6140tx *pavbias, const char *buf, const int buf_len);

// Renesas Bright5P
META_RESULT  __stdcall SP_META_NVRAM_Compose_BRIGHT5P_RFSpecialCoef(const RF_BRIGHT5P_Coef_T *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_BRIGHT5P_RFSpecialCoef(RF_BRIGHT5P_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
// EPSK interRampData
META_RESULT  __stdcall SP_META_NVRAM_EPSK_interRampData_Len(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_EPSK_interRampData(const l1cal_EPSK_interRampData_T *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_EPSK_interRampData(l1cal_EPSK_interRampData_T *tbl, const char *buf, const int buf_len);




META_RESULT  __stdcall SP_META_NVRAM_3G_Compose_tempdacData(const ul1cal_tempdacData_T  *dac, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Decompose_tempdacData(ul1cal_tempdacData_T  *dac, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Compose_pathlossData(const ul1cal_pathlossData_T  *pathloss, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Decompose_pathlossData(ul1cal_pathlossData_T  *pathloss, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Compose_txdacData(const ul1cal_txdacData_T  *txdac, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Decompose_txdacData(ul1cal_txdacData_T  *txdac, const char *buf, const int buf_len);


//BT
typedef enum
{
    BT_CHIP_ID_MT6611 = 0,
    BT_CHIP_ID_MT6612,
    BT_CHIP_ID_MT6616,
    BT_CHIP_ID_MT6620,
    BT_CHIP_ID_MT6622,
    BT_CHIP_ID_MT6626,
    BT_CHIP_ID_MT6628,
    BT_CHIP_ID_MT6572,
    BT_CHIP_ID_MT6582,
    BT_CHIP_ID_MT6592,
    BT_CHIP_ID_MT6630,
    BT_CHIP_ID_END

} BT_CHIP_ID_E;

META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_RFMD3500Radio(const nvram_ef_btradio_rfmd3500_struct  *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_RFMD3500Radio(nvram_ef_btradio_rfmd3500_struct  *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_MT6601Radio(const nvram_ef_btradio_mt6601_struct  *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_MT6601Radio(nvram_ef_btradio_mt6601_struct  *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_MT6611Radio(const NVRAM_BTRADIO_MT6611_S *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_MT6611Radio(NVRAM_BTRADIO_MT6611_S *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_MT6620Radio(const NVRAM_BTRADIO_MT6620_S *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_MT6620Radio(NVRAM_BTRADIO_MT6620_S *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_MT6626Radio(const NVRAM_BTRADIO_MT6626_S *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_MT6626Radio(NVRAM_BTRADIO_MT6626_S *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_QueryChipByStructSize(BT_CHIP_ID_E *chipID);

// sBBTxParameters
META_RESULT  __stdcall SP_META_NVRAM_BBTXParameters_Len(int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_BBTXParameters(const BBTXParameters_T *bbtx, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_BBTXParameters(BBTXParameters_T *bbtx, const char *buf, const int buf_len);


//--------------------------------------------------------------------------//
//  Audio Testing                                                           //
//--------------------------------------------------------------------------//

//-----------------------------------------------------//
//  Audio Testing: data structure definition           //
//-----------------------------------------------------//

typedef    struct
{
    char    receiver_test;        // receiver_test true mean enable
} ft_l4aud_receiver_test;

typedef    struct
{
    char    left_channel;        // true mean enable
    char    right_channel;        // true mean enable
} ft_l4aud_loudspk;





META_RESULT  __stdcall SP_META_Audio_Receiver_Test(unsigned int ms_timeout, ft_l4aud_receiver_test *req);
META_RESULT  __stdcall SP_META_Audio_Receiver_Test_r(const int meta_handle, unsigned int ms_timeout, ft_l4aud_receiver_test *req);
META_RESULT  __stdcall SP_META_Audio_LoudSpk_Test(unsigned int ms_timeout, ft_l4aud_loudspk *req);
META_RESULT  __stdcall SP_META_Audio_LoudSpk_Test_r(const int meta_handle, unsigned int ms_timeout, ft_l4aud_loudspk *req);


//--------------------------------------------------------------------------//
//  BaseBand Testing                                                        //
//--------------------------------------------------------------------------//

//-----------------------------------------------------//
//  BaseBand Testing: data structure definition        //
//-----------------------------------------------------//

typedef struct
{
    unsigned int        addr;
    unsigned char        bytenum;
} CPU_REG_READ_REQ;

typedef struct
{
    unsigned int        value;
    unsigned char        status;
} CPU_REG_READ_CNF;

typedef struct
{
    unsigned int        addr;
    unsigned int        value;
    unsigned char        bytenum;
} CPU_REG_WRITE_REQ;

typedef struct
{
    unsigned char        status;
} CPU_REG_WRITE_CNF;


typedef struct
{
    unsigned char     registernumber;    /// the valid value: 0--96
} WM_CMD_ReadPMICRegister_REQ_T;

typedef struct
{
    unsigned char         value;
    int        status;
} WM_CMD_ReadRegister_CNF_T;

typedef struct
{
    unsigned char registernumber;   //the valid value: 20~~ 96
    unsigned char registervalue;
} WM_CMD_WritePMICRegister_REQ_T;

typedef struct
{
    int value;   //not used
    int        status;
} WM_CMD_WriteRegister_CNF_T;


//add by dian.wang for MT6573 PMIC
typedef struct
{
    unsigned long     registernumber;    /// the valid value: 0--96
} WM_CMD_ReadPMICRegister_DWORD_REQ_T;

typedef struct
{
    unsigned int  value;
    unsigned char status;
} WM_CMD_ReadRegister_DWORD_CNF_T;

typedef struct
{
    unsigned long registernumber;   //the valid value: 20~~ 96
    unsigned short registervalue;
} WM_CMD_WritePMICRegister_DWORD_REQ_T;

typedef struct
{
    unsigned int    value;   //not used
    unsigned char    status;
} WM_CMD_WriteRegister_DWORD_CNF_T;

////////////////////////////////////////


typedef struct
{
    int num;
    int delay;
    int tolerance;
} GS_CMD_CALI;

typedef struct
{
    int x;
    int y;
    int z;
} GS_ACK_CALI;

typedef struct
{
    int dummy;
} GS_CMD_READ_RAW;

typedef struct
{
    int x;
    int y;
    int z;
} GS_ACK_READ_RAW;

typedef struct
{
    int x;
    int y;
    int z;
} GS_CMD_WRITE_NVRAM;

typedef struct
{
    int   dummy;
} GS_ACK_WRITE_NVRAM;

typedef struct
{
    int   dummy;
} GS_CMD_READ_NVRAM;

typedef struct
{
    int x;
    int y;
    int z;
} GS_ACK_READ_NVRAM;



META_RESULT  __stdcall SP_META_GS_Perform_Calibration(unsigned int ms_timeout, const  GS_CMD_CALI *req, GS_ACK_CALI *cnf);
META_RESULT  __stdcall SP_META_GS_Perform_Calibration_r(const int meta_handle, unsigned int ms_timeout, const  GS_CMD_CALI *req, GS_ACK_CALI *cnf);

META_RESULT  __stdcall SP_META_GS_Write_NVRAM(unsigned int ms_timeout, const  GS_CMD_WRITE_NVRAM *req, GS_ACK_WRITE_NVRAM *cnf);
META_RESULT  __stdcall SP_META_GS_Write_NVRAM_r(const int meta_handle, unsigned int ms_timeout, const  GS_CMD_WRITE_NVRAM *req, GS_ACK_WRITE_NVRAM *cnf);

META_RESULT  __stdcall SP_META_GS_Read_Raw(unsigned int ms_timeout, const  GS_CMD_READ_RAW *req, GS_ACK_READ_RAW *cnf);
META_RESULT  __stdcall SP_META_GS_Read_Raw_r(const int meta_handle, unsigned int ms_timeout, const  GS_CMD_READ_RAW *req, GS_ACK_READ_RAW *cnf);

typedef struct
{
    int num;
    int delay;
    int tolerance;
} GYRO_CMD_CALI;

typedef struct
{
    int x;
    int y;
    int z;
} GYRO_ACK_CALI;

typedef struct
{
    int dummy;
} GYRO_CMD_READ_RAW;

typedef struct
{
    int x;
    int y;
    int z;
} GYRO_ACK_READ_RAW;

typedef struct
{
    int x;
    int y;
    int z;
} GYRO_CMD_WRITE_NVRAM;

typedef struct
{
    int   dummy;
} GYRO_ACK_WRITE_NVRAM;

typedef struct
{
    int   dummy;
} GYRO_CMD_READ_NVRAM;

typedef struct
{
    int x;
    int y;
    int z;
} GYRO_ACK_READ_NVRAM;


META_RESULT  __stdcall SP_META_GYRO_Perform_Calibration(unsigned int ms_timeout, const  GYRO_CMD_CALI *req, GYRO_ACK_CALI *cnf);
META_RESULT  __stdcall SP_META_GYRO_Perform_Calibration_r(const int meta_handle, unsigned int ms_timeout, const  GYRO_CMD_CALI *req, GYRO_ACK_CALI *cnf);


META_RESULT  __stdcall SP_META_GYRO_Write_NVRAM(unsigned int ms_timeout, const  GYRO_CMD_WRITE_NVRAM *req, GYRO_ACK_WRITE_NVRAM *cnf);
META_RESULT  __stdcall SP_META_GYRO_Write_NVRAM_r(const int meta_handle, unsigned int ms_timeout, const  GYRO_CMD_WRITE_NVRAM *req, GYRO_ACK_WRITE_NVRAM *cnf);


META_RESULT  __stdcall SP_META_GYRO_Read_Raw(unsigned int ms_timeout, const  GYRO_CMD_READ_RAW *req, GYRO_ACK_READ_RAW *cnf);
META_RESULT  __stdcall SP_META_GYRO_Read_Raw_r(const int meta_handle, unsigned int ms_timeout, const  GYRO_CMD_READ_RAW *req, GYRO_ACK_READ_RAW *cnf);



//-----------------------------------------------------//
//  BaseBand Testing: callback function definition     //
//-----------------------------------------------------//
typedef void (__stdcall *SP_META_BB_READREG_CNF)(const CPU_REG_READ_CNF *result, const short token, void *usrData);
typedef void (__stdcall *SP_META_BB_WRITEREG_CNF)(const CPU_REG_WRITE_CNF *result, const short token, void *usrData);
typedef void (__stdcall *SP_META_BB_ADCGETMEADATA_CNF)(const ADCMeaData_Cnf *result, const short token, void *usrData);

//-----------------------------------------------------//
//  BaseBand Testing: exported function definition     //
//-----------------------------------------------------//

//META_RESULT  __stdcall SP_META_BB_RegRead(const CPU_REG_READ_REQ *req, const SP_META_BB_READREG_CNF cb, short *token, void *usrData);
//META_RESULT  __stdcall SP_META_BB_RegRead_r(const int meta_handle, const CPU_REG_READ_REQ *req, const SP_META_BB_READREG_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_BB_RegWrite(const CPU_REG_WRITE_REQ *req, const SP_META_BB_READREG_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_BB_RegWrite_r(const int meta_handle, const CPU_REG_WRITE_REQ *req, const SP_META_BB_WRITEREG_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_BB_ADCGetMeaSumData(const ADCMeaData_Req *req, const SP_META_BB_ADCGETMEADATA_CNF cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_BB_ADCGetMeaSumData_r(const int meta_handle, const ADCMeaData_Req *req, const SP_META_BB_ADCGETMEADATA_CNF cb, short *token, void *usrData);

//--------------------------------------------------------------------------//
//  WiFi Calibration                                                        //
//--------------------------------------------------------------------------//

//-----------------------------------------------------//
//  WiFi Calibration: data structure definition        //
//-----------------------------------------------------//

// WiFi Baseband Chip ID
#define WIFI_BB_MT5911        0x00000001

// WiFi RF Chip ID
#define WIFI_RF_AL2236        0x00000001
#define WIFI_RF_MAX2827        0x00000002

typedef enum
{
    WIFI_TEST_RATE_1M = 0,     /* 1M          */
    WIFI_TEST_RATE_2M,         /* 2M          */
    WIFI_TEST_RATE_5_5M,       /* 5.5M        */
    WIFI_TEST_RATE_11M,        /* 11M         */
    WIFI_TEST_RATE_6M,         /* 6M          */
    WIFI_TEST_RATE_9M,         /* 9M          */
    WIFI_TEST_RATE_12M,        /* 12M         */
    WIFI_TEST_RATE_18M,        /* 18M         */
    WIFI_TEST_RATE_24M,        /* 24M         */
    WIFI_TEST_RATE_36M,        /* 36M         */
    WIFI_TEST_RATE_48M,        /* 48M         */
    WIFI_TEST_RATE_54M,        /* 54M         */
    WIFI_TEST_RATE_COUNT       /* Total count */
} WiFi_TestRate_E;

typedef enum
{
    WNDRV_HOST_INTERFACE_SDIO = 0
    , WNDRV_HOST_INTERFACE_HPI
    , WNDRV_HOST_INTERFACE_SPI
    , WNDRV_HOST_INTERFACE_CF_MEM
    , WNDRV_HOST_INTERFACE_CF_IO
} WiFi_HostInterface_E;

typedef enum
{
    WIFI_TX_ALL_ZEROS,
    WIFI_TX_ALL_ONES,
    WIFI_TX_ALTERNATE_BITS,
    WIFI_TX_PSEUDO_RANDOM
} WiFi_TestPktTxPattern_E;

typedef enum
{
    WIFI_POWER_MODE_NORMAL,
    WIFI_POWER_MODE_IDLE,
    WIFI_POWER_MODE_SLEEP
} WiFi_PowerManagementMode_E;

typedef enum
{
    WIFI_RF_RX_TEST_MODE = 1  /* For RF Test use */
} WiFi_TestPktRxMode_E;

typedef enum
{
    WIFI_RX_ANT_DIVERSITY_AGC,  /* AGC based selection */
    WIFI_RX_ANT_DIVERSITY_MPDU, /* MPDU based selection */
    WIFI_RX_ANT_FIXED_0,        /* Always 0 */
    WIFI_RX_ANT_FIXED_1         /* Always 1 */
} WiFi_RxAntSel_E;

typedef struct
{
    unsigned int    bb_chip_id;
    char            bb_chip_ver[32];
    unsigned int    rf_chip_id;
    char            rf_chip_ver[32];
    unsigned char    support_802_11b;
    unsigned char    support_802_11a;
    unsigned char    support_802_11g;
    bool            eeprom_exist;
    unsigned int    eeprom_size;
    WiFi_HostInterface_E    host_interface;
} WiFi_ChipCapability_S;

typedef struct
{
    unsigned int        ch_freq; /* Frq, units are kHz */
    WiFi_TestRate_E        tx_rate;
    int                    dbm;
} WiFi_DBM2DAC_Set_S;

typedef struct
{
    unsigned short        tx_gain_dac;
} WiFi_DBM2DAC_Query_S;

typedef struct
{
    unsigned int        ch_freq;/* Frq, units are kHz */
    WiFi_TestRate_E        tx_rate;
    unsigned char        txAnt; /* 0 for Antenna 0; 1 for Antenna 1 */
    unsigned short        tx_gain_dac;
} WiFi_TestTx_S;

typedef struct
{
    unsigned int            ch_freq;            /* Frq, units are kHz */
    WiFi_TestRate_E            tx_rate;
    unsigned short            tx_gain_dac;
    unsigned int            pktCount;
    unsigned int            pktInterval;        /* interval between each Tx Packet */
    unsigned int            pktLength;            /* 24~1500 */
    WiFi_TestPktTxPattern_E    pattern;            /* content of the Tx Packet */
    unsigned char            txAnt;                /* 0 for Antenna 0; 1 for Antenna 1 */
    unsigned char            is_short_preamble;    /* 0 for long preamble and 1 for short preamble */
    unsigned char            mac_header[ 24 ];    /* Frame Ctrl, Duration = 2bytes + 2bytes */
    /* Address 1 = 6 bytes */
    /* Address 2 = 6 bytes */
    /* Address 3 = 6 bytes */
    /* Sequence Ctrl = 2 bytes */
} WiFi_TestPktTx_S;

typedef struct
{
    unsigned int            ch_freq;            /* Frq, units are kHz */
    WiFi_TestRate_E            tx_rate;
    unsigned short            tx_gain_dac;
    unsigned int            pktCount;
    unsigned int            pktInterval;        /* interval between each Tx Packet */
    unsigned int            pktLength;            /* 24~1500 */
    WiFi_TestPktTxPattern_E    pattern;            /* content of the Tx Packet */
    unsigned char            txAnt;                /* 0 for Antenna 0; 1 for Antenna 1 */
    unsigned int            txFlags;
    unsigned int            targetAlc;
    unsigned char            is_short_preamble;    /* 0 for long preamble and 1 for short preamble */
    unsigned char            mac_header[ 24 ];    /* Frame Ctrl, Duration = 2bytes + 2bytes */
    /* Address 1 = 6 bytes */
    /* Address 2 = 6 bytes */
    /* Address 3 = 6 bytes */
    /* Sequence Ctrl = 2 bytes */
} WiFi_TestPktTx_Ex_S;

typedef struct
{
    unsigned int        pkt_sent_count;  /* total num sent */
    unsigned int        pkt_sent_acked;  /* acked num */
} WiFi_TxStatus_S;


typedef struct
{
    unsigned int        pkt_sent_count;  /* total num sent */
    unsigned int        pkt_sent_acked;  /* acked num */
    unsigned short        avgAlc;
    unsigned char        cckGainControl;
    unsigned char        ofdmGainControl;
} WiFi_TxStatus_Ex_S;

typedef struct
{
    unsigned int                ch_freq;  /* Frq, units are kHz */
    WiFi_TestPktRxMode_E        mode;
    WiFi_RxAntSel_E                rxAnt;
} WiFi_TestPktRx_S;

typedef struct
{
    unsigned int        int_rx_ok_num;     /* number of packets that Rx ok from interrupt */
    unsigned int        int_crc_err_num;   /* number of packets that CRC error from interrupt */
    unsigned int        pau_rx_pkt_count;  /* number of packets that Rx ok from PAU */
    unsigned int        pau_crc_err_count; /* number of packets that CRC error from PAU */
    unsigned int        pau_cca_count;     /* CCA rising edge count */
    unsigned int        pau_rx_fifo_full_count; /* number of lost packets due to FiFo full */
    unsigned int        int_long_preamble_num;
    unsigned int        int_short_preamble_num;
    unsigned int        int_rate_ok_num[ WIFI_TEST_RATE_COUNT ];
    unsigned int        int_rate_crc_err_num[ WIFI_TEST_RATE_COUNT ];
    int                    int_rssi_max;
    int                    int_rssi_min;
    int                    int_rssi_mean;
    int                    int_rssi_variance;
} WiFi_RxStatus_S;

typedef struct
{
    int  ED;
    int  OSD;
    int  SQ1;
    int  SFD;
    int  CRC16;
} WiFi_RxCounter_S;

typedef struct
{
    unsigned int    channel_num;
    unsigned char    channel_list[64];
} WiFi_ChannelList_S;

typedef struct
{
    unsigned char    country_code[2];
} WiFi_RegDomain_S;

typedef struct
{
    unsigned int    index;        // 32bits alignment index, +4
    unsigned int    mcr_data32;
} WiFi_MACReg32_S;

typedef struct
{
    unsigned int    index;        // 16bits alignment index, +2
    unsigned short    mcr_data16;
} WiFi_MACReg16_S;

typedef struct
{
    unsigned int    index;        // 8bits alignment index, +1
    unsigned char    bbcr_data8;
} WiFi_BBReg8_S;

typedef struct
{
    unsigned int    index;        // 16bits alignment index, +2
    unsigned short    eeprom_data16;
} WiFi_EEPROM_S;


// Wei Fang 2011-12-8
META_RESULT __stdcall SP_META_WiFi_switchAntenna_r(const int meta_handle, unsigned int ms_timeout, unsigned int value);
META_RESULT __stdcall SP_META_WiFi_switchAntenna(unsigned int ms_timeout, unsigned int value);

META_RESULT __stdcall SP_META_WiFi_QueryAntSwap(unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_QueryAntSwap_r(const int meta_handle, unsigned int ms_timeout, unsigned long *value);

META_RESULT __stdcall SP_META_WiFi_SetAntSwap(unsigned int ms_timeout, unsigned long value);
META_RESULT __stdcall SP_META_WiFi_SetAntSwap_r(const int meta_handle, unsigned int ms_timeout, unsigned long value);

META_RESULT __stdcall SP_META_WiFi_SetDBDCIndex(const int meta_handle, unsigned int ms_timeout, unsigned long value);
META_RESULT __stdcall SP_META_WiFi_SetDBDCIndex_r(const int meta_handle, unsigned int ms_timeout, unsigned long value);

META_RESULT __stdcall SP_META_WiFi_SetDBDCEnable(const int meta_handle, unsigned int ms_timeout, unsigned long enable);
META_RESULT __stdcall SP_META_WiFi_SetDBDCEnable_r(const int meta_handle, unsigned int ms_timeout, unsigned long enable);

//--------------------------------------------------------------------------//
//  BT Calibration                                                          //
//--------------------------------------------------------------------------//

//-----------------------------------------------------//
//  BT Calibration: data structure definition          //
//-----------------------------------------------------//

// BT Module ID
#define BT_NOT_SUPPORT        0x00000000
#define BTMODULE_MT6601        0x00000011
#define BTMODULE_MT6611        0x00000012
#define BTMODULE_RFMD3500   0x00000021
#define BTMODULE_RFMD4020    0x00000022

//#define BT_PACKET_LEN       339
#define BT_PACKET_LEN       1021  // because BT2.0 support at most 1021 bytes per packet
#define BT_BUFFER_LEN       1024
#define BT_DATA_LEN           1026
typedef struct
{
    unsigned char    id;
} BT_ModuleID_S;

typedef struct
{
    unsigned char   m_event;
    char             m_status;
    unsigned short  m_handle;
    unsigned char    m_len;
    unsigned char    m_parms[256];
} BT_HCI_EVENT;

typedef struct
{
    unsigned short    m_opcode;
    unsigned char    m_len;
    unsigned char    m_cmd[256];
} BT_HCI_COMMAND;
typedef struct
{
    unsigned short           m_con_hdl;
    unsigned short           m_len;
    unsigned char            m_buffer[BT_BUFFER_LEN];
} BT_HCI_BUFFER;
typedef struct
{
    unsigned short           m_len;
    unsigned char            m_data[BT_DATA_LEN];
} BT_HCI_PACKET;
typedef struct
{
    unsigned short           m_con_hdl;
    unsigned short           m_len;
    unsigned short           m_total_pks;
} BT_HCI_TX_PURE_TEST;

typedef struct
{
    unsigned int             m_used_time;
    unsigned short           m_len;
} BT_HCI_TX_PURE_TEST_STAT;

typedef struct
{
    unsigned int             m_used_time;
    unsigned short           m_len;
} BT_HCI_RX_PURE_TEST_STAT;

typedef struct
{
    unsigned int             m_u4UsedTime;
    unsigned short           m_u2PktSentNum;

} BT_HCI_TX_PURE_TEST_STAT_V2;


//-----------------------------------------------------//
//  BT Calibration Functions                           //
//-----------------------------------------------------//
META_RESULT  __stdcall SP_META_BT_QueryModuleID(unsigned int  ms_timeout, BT_ModuleID_S  *cnf);
META_RESULT  __stdcall SP_META_BT_QueryModuleID_r(const int meta_handle, unsigned int  ms_timeout, BT_ModuleID_S  *cnf);

typedef void (__stdcall *META_BT_HCI_CNF)(const BT_HCI_EVENT *cnf, const short token, void *usrData);
typedef void (__stdcall *META_BT_HCI_TXDATA_CNF)(const BT_HCI_PACKET *cnf, const short token, void *usrData);
typedef void (__stdcall *META_BT_AUTO_HCI_CNF)(const BT_HCI_EVENT *cnf, const short token, void *usrData);
typedef void (__stdcall *META_BT_HCI_RXDATA_CNF)(const BT_HCI_BUFFER *cnf, const short token, void *usrData);

typedef void (__stdcall *META_BT_HCI_TXTEST_CNF)(const BT_HCI_TX_PURE_TEST_STAT *cnf, const short token, void *usrData);
typedef void (__stdcall *META_BT_HCI_RXTEST_CNF)(const BT_HCI_RX_PURE_TEST_STAT *cnf, const short token, void *usrData);

typedef void (__stdcall *META_BT_HCI_TXTEST_V2_CNF)(const BT_HCI_TX_PURE_TEST_STAT_V2 *cnf, const short token, void *usrData);

typedef struct
{
    META_BT_HCI_TXDATA_CNF      m_SendDataCallback;
    META_BT_HCI_RXDATA_CNF        m_RecvDataCallback;
    META_BT_AUTO_HCI_CNF        m_AutoCallback;
    META_BT_HCI_TXTEST_CNF        m_TxTestCallback;
    META_BT_HCI_RXTEST_CNF        m_RxTestCallback;
    META_BT_HCI_TXTEST_V2_CNF   m_TxTestCallback_V2;
} BT_OtherCallBack;

META_RESULT  __stdcall SP_META_BT_SendHCICommand(unsigned int  ms_timeout, BT_HCI_COMMAND *req, META_BT_HCI_CNF  cb, void  *cb_arg, unsigned char Cmpltcode);
META_RESULT  __stdcall SP_META_BT_SendHCICommand_r(const int meta_handle, unsigned int  ms_timeout, BT_HCI_COMMAND *req, META_BT_HCI_CNF  cb, void  *cb_arg, unsigned char Cmpltcode);
META_RESULT  __stdcall SP_META_BT_CancelHCICommand(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_CancelHCICommand_r(const int meta_handle, unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_SendHCIData(unsigned int  ms_timeout, BT_HCI_BUFFER *snd, META_BT_HCI_TXDATA_CNF  cb_tx, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_SendHCIData_r(const int meta_handle, unsigned int  ms_timeout, BT_HCI_BUFFER *snd, META_BT_HCI_TXDATA_CNF  cb_tx, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_RegisterAutoCallback(META_BT_AUTO_HCI_CNF cb_auto);
META_RESULT  __stdcall SP_META_BT_RegisterAutoCallback_r(const int meta_handle, META_BT_AUTO_HCI_CNF cb_auto);
META_RESULT  __stdcall SP_META_BT_ReceiveHCIData(META_BT_HCI_RXDATA_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_ReceiveHCIData_r(const int meta_handle, META_BT_HCI_RXDATA_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_RemoveAutoCallback(void);
META_RESULT  __stdcall SP_META_BT_RemoveAutoCallback_r(const int meta_handle);
META_RESULT  __stdcall SP_META_BT_RemoveReceiveHCIDataCallback(void);
META_RESULT  __stdcall SP_META_BT_RemoveReceiveHCIDataCallback_r(const int meta_handle);

META_RESULT  __stdcall SP_META_BT_GetChipID(unsigned int  ms_timeout, unsigned int *pID);
META_RESULT  __stdcall SP_META_BT_GetChipID_r(const int meta_handle, unsigned int  ms_timeout, unsigned int *pID);

META_RESULT __stdcall SP_META_BT_QueryStatus(unsigned int ms_timeout, unsigned char *bt_onoff_status);
META_RESULT __stdcall SP_META_BT_QueryStatus_r(const int meta_handle, unsigned int ms_timeout, unsigned char *bt_onoff_status);

typedef struct
{
    unsigned int field;
} BT_NVRAM_READ_CMD;

typedef struct
{
    unsigned char buf[64];
    unsigned int len;
} BT_NVRAM_READ_RESULT;

typedef struct
{
    unsigned int field;
    unsigned char buf[64];
    unsigned int len;
} BT_NVRAM_WRITE_CMD;

META_RESULT __stdcall SP_META_BT_Nvram_Read(unsigned int ms_timeout, BT_NVRAM_READ_CMD *req, BT_NVRAM_READ_RESULT *cnf);
META_RESULT __stdcall SP_META_BT_Nvram_Read_r(const int meta_handle, unsigned int ms_timeout, BT_NVRAM_READ_CMD *req, BT_NVRAM_READ_RESULT *cnf);


META_RESULT __stdcall SP_META_BT_Nvram_Write(unsigned int ms_timeout, BT_NVRAM_WRITE_CMD *req);
META_RESULT __stdcall SP_META_BT_Nvram_Write_r(const int meta_handle, unsigned int ms_timeout, BT_NVRAM_WRITE_CMD *req);




//----------------------------------------------------------------//
//                              FM                                //
//----------------------------------------------------------------//
typedef enum
{
    FM_CHIP_ID_MT6189AN = 0,
    FM_CHIP_ID_MT6189BN_CN = 1,
    FM_CHIP_ID_MT6188A = 3,
    FM_CHIP_ID_MT6188C = 4,
    FM_CHIP_ID_MT6188D = 5,
    FM_CHIP_ID_MT6616 = 6,
    FM_CHIP_ID_AR1000 = 7,
    FM_CHIP_ID_MT6620 = 8,
    FM_CHIP_ID_MT6626 = 9,
    FM_CHIP_ID_MT6628 = 10,
    FM_CHIP_ID_MT6627 = 11,
    FM_CHIP_ID_MT6630 = 12,
    FM_CHIP_ID_MT6580 = 13
} FM_CHIP_ID_E;

typedef struct
{
    unsigned char pty;         // 0~31 integer
    unsigned char rds_rbds;    // 0:RDS, 1:RBDS
    unsigned char dyn_pty;     // 0:static, 1:dynamic
    unsigned short pi_code;    // 2-byte hex
    unsigned char ps_buf[8];     // hex buf of PS
    unsigned char ps_len;      // length of PS, must be 0 / 8"
    unsigned char af;          // 0~204, 0:not used, 1~204:(87.5+0.1*af)MHz
    unsigned char ah;          // Artificial head, 0:no, 1:yes
    unsigned char stereo;      // 0:mono, 1:stereo
    unsigned char compress;    // Audio compress, 0:no, 1:yes
    unsigned char tp;          // traffic program, 0:no, 1:yes
    unsigned char ta;          // traffic announcement, 0:no, 1:yes
    unsigned char speech;      // 0:music, 1:speech
} FM_RDS_TX_REQ_T;

typedef struct
{
    unsigned char  m_ucChipId;
} FM_CHIP_ID_CNF_T;

typedef struct
{
    short m_i2CurFreq;  // freq range is [875, 1080]
} FM_FREQ_REQ_T;



typedef struct
{
    //unsigned char m_ucSignalLevel;
    int m_ucSignalLevel;
} FM_RSSI_CNF_T;

typedef struct
{
    //unsigned char m_ucIfCnt;
    unsigned short m_u2IfCnt;

} FM_IF_CNT_CNF_T;

typedef struct
{
    unsigned short m_u2MonoOrStereo;  // 0: mono, 1: stereo
    unsigned short m_u2SblendOnOrOff; // 0: sblend off, 1: sblend on
    unsigned int   m_u4ItemValue;  // 0: disable, 1: enable

} FM_MONO_STEREO_BLEND_REQ_T;

typedef struct  // freq range is [875, 1080]
{
    short m_i2StartFreq;    // note: when we try to search next: start freq should <= stop freq
    short m_i2StopFreq;     // note: when we try to search prev: start freq should >= stop freq

} FM_FREQ_RANGE_REQ_T;

typedef struct
{
    unsigned char m_ucExit;      // 0: don't exist, 1: exist
    short         m_i2ValidFreq; // -1: settings error, 0: invalid freq, others: 875-1080 valid

} FM_VAILD_FREQ_CNF_T;

typedef struct
{
    unsigned int m_u4RssiThreshold;

} FM_RSSI_THRESHOLD_REQ_T;

typedef struct
{
    unsigned int m_u4IfCntDelta;

} FM_IF_CNT_DELTA_REQ_T;


typedef struct
{
    unsigned char m_ucAddr;

} FM_READ_BYTE_ADDR_REQ_T;


typedef struct
{
    unsigned short m_u2ReadByte;

} FM_READ_BYTE_CNF_T;


typedef struct
{
    unsigned char m_ucAddr;
    unsigned short m_u2WriteByte;
} FM_WRITE_BYTE_REQ_T;

typedef struct
{
    unsigned char m_bOnOff;  // 0: off, 1: on

} FM_SOFT_MUTE_ONOFF_REQ_T;

typedef struct
{
    unsigned char m_ucStage;  // 1~3
} FM_STAGE_REQ_T;

typedef struct
{
    unsigned char  m_ucHighOrLow;
} FM_HL_Side_CNF_T;

typedef struct
{
    unsigned char m_ucStereoOrMono;

} FM_Stereo_Mono_CNF_T;

// for MT6616 new API
typedef struct
{
    unsigned char m_ucVolume;
    char m_cDigitalGainIndex;
} FM_Volume_Setting_REQ_T;

typedef struct
{
    // unsigned short m_u2Bitmap[16]; for 100KHz
    unsigned short m_u2Bitmap[26]; //for 50KHz
} FM_AutoScan_CNF_T;

typedef struct
{
    unsigned char m_ucRDSOn;
} FM_SetRDS_REQ_T;

typedef struct
{
    unsigned char m_ucRXFilterBW;
} FM_RX_FilterBW_CNF_T;

typedef struct
{
    unsigned char m_ucPAMDLevel;
} FM_PAMD_Level_CNF_T;

typedef struct
{
    unsigned char m_ucMR;
} FM_MR_CNF_T;

typedef struct
{
    unsigned int m_u4DecodeMode;
} FM_Decode_Mode_REQ_T;

typedef struct
{
    unsigned int m_u4HCC;
} FM_HCC_REQ_T;

typedef struct
{
    unsigned int m_u4PAMDThreshold;
} FM_PAMD_Threshold_REQ_T;

typedef struct
{
    unsigned int m_u4SoftmuteEnable;
} FM_Softmute_Enable_REQ_T;

typedef struct
{
    unsigned int m_u4DeemphasisLevel;
} FM_Deemphasis_Level_REQ_T;

typedef struct
{
    unsigned int m_u4HLSide;
} FM_HL_Side_REQ_T;

typedef struct
{
    unsigned int m_u4DemodBandwidth;
} FM_Demod_Bandwidth_REQ_T;

typedef struct
{
    unsigned int m_u4DynamicLimiter;
} FM_DynamicLimiter_REQ_T;

typedef struct
{
    unsigned int m_u4SoftmuteRate;
} FM_Softmute_Rate_REQ_T;

typedef enum
{
    RDS_CMD_NONE = 0,   // No command. This is usually an error.
    RDS_CMD_PI_CODE,
    RDS_CMD_PTY_CODE,
    RDS_CMD_PROGRAMNAME,
    RDS_CMD_LOCDATETIME,
    RDS_CMD_UTCDATETIME,
    RDS_CMD_LAST_RADIOTEXT,
    RDS_CMD_AF,
    RDS_CMD_AF_LIST,
    RDS_CMD_AFON,
    RDS_CMD_TAON,
    RDS_CMD_TAON_OFF
} RdsCmd;

typedef enum
{
    RDS_FLAG_IS_TP                                = 0x0001, // Program is a traffic program
    RDS_FLAG_IS_TA                            = 0x0002, // Program currently broadcasts a traffic ann.
    RDS_FLAG_IS_MUSIC                     = 0x0004, // Program currently broadcasts music
    RDS_FLAG_IS_STEREO                  = 0x0008, // Program is transmitted in stereo
    RDS_FLAG_IS_ARTIFICIAL_HEAD = 0x0010, // Program is an artificial head recording
    RDS_FLAG_IS_COMPRESSED       = 0x0020, // Program content is compressed
    RDS_FLAG_IS_DYNAMIC_PTY       = 0x0040, // Program type can change
    RDS_FLAG_TEXT_AB                      = 0x0080  // If this flag changes state, a new radio text                      string begins
} RdsFlag;

typedef enum
{
    RDS_EVENT_FLAGS          = 0x0001, // One of the RDS flags has changed state
    RDS_EVENT_PI_CODE        = 0x0002, // The program identification code has changed
    RDS_EVENT_PTY_CODE       = 0x0004, // The program type code has changed
    RDS_EVENT_PROGRAMNAME    = 0x0008, // The program name has changed
    RDS_EVENT_UTCDATETIME    = 0x0010, // A new UTC date/time is available
    RDS_EVENT_LOCDATETIME    = 0x0020, // A new local date/time is available
    RDS_EVENT_LAST_RADIOTEXT = 0x0040, // A radio text string was completed
    RDS_EVENT_AF             = 0x0080, // Current Channel RF signal strength too weak, need do AF switch
    RDS_EVENT_AF_LIST        = 0x0100, // An alternative frequency list is ready
    RDS_EVENT_AFON_LIST      = 0x0200, // An alternative frequency list is ready
    RDS_EVENT_TAON        = 0x0400,  // Other Network traffic announcement start
    RDS_EVENT_TAON_OFF        = 0x0800 // Other Network traffic announcement finished.
} RdsEvent;

typedef struct
{
    RdsCmd m_eCmd;
} FM_RDS_Info_REQ_T;

typedef struct
{
    unsigned char m_buffer[64];
} FM_RDS_Info_CNF_T;

typedef struct
{
    RdsFlag m_eFlag;
    unsigned char m_buffer[64];
} FM_RDS_Status_CNF_T;

typedef struct
{
    char TP;
    char TA;
    char Music;
    char Stereo;
    char Artificial_Head;
    char Compressed;
    char Danamic_PTY;
    char Text_AB;
    int falg_status;
} RDSFlag_Struct;

typedef struct
{
    unsigned short Month;
    unsigned short Day;
    unsigned short Year;
    unsigned short Hour;
    unsigned short Minute;
    unsigned char Local_Time_offset_signebit;
    unsigned char Local_Time_offset_half_hour;
} CT_Struct;

typedef struct
{
    unsigned short m_u2GoodBlock;
} FM_RDS_Good_Block_Counter_CNF_T;

typedef struct
{
    unsigned short m_u2BadBlock;
} FM_RDS_Bad_Block_Counter_CNF_T;

/*
typedef struct
{
    unsigned short m_u2GroupCounter[32];
}FM_RDS_Group_Counter_CNF_T;
*/

typedef struct
{
    short m_i2StartFreq;
    unsigned char m_ucDirection;
} FM_HWSeek_REQ_T;

typedef struct
{
    short m_i2EndFreq;
} FM_HWSeek_CNF_T;


typedef struct
{
    unsigned short m_u2StereoBlendControl;
} FM_SetStereoBlend_REQ_T;


typedef struct
{
    unsigned short DECODE_MODE;
    unsigned short STEREO_BLEND;
    unsigned short HCC;
    unsigned short PAMD_THRESHOLD;
    unsigned short RSSI_THRESHOLD;
    unsigned short SOFTMUTE;
    unsigned short COSTAS;
    unsigned short DE_EMPHASIS_LEV;
    unsigned short HL_SIDE;
    unsigned short DEMOD_BANDWIDTH;
    unsigned short DYNAMIC_LIMITER;
    unsigned short SOFTMUTE_RATE;
    unsigned short AFC;
    unsigned short SET_BW;
    unsigned short CAP_ARRAY;
    unsigned short DEMOD_TYPE;
} FM_SETStatus_REQ_T;

typedef struct
{
    unsigned short RSSI;               //RSSI
    unsigned short RSSI_HEX;           //RSSI(Hex)
    unsigned short RSSI_DBM;            //
    unsigned short STA_BW;              //BW
    unsigned short PAMD;
    unsigned short PAMD_HEX;
    unsigned short PAMD_DBM;
    unsigned short MR;
    unsigned short STEREO_MONO;            //Stereo/Mono
    unsigned short BLEND_GAIN;            //Blend gain
    unsigned short BLEND_FILTER_NUMBER; //Blend filter number
    unsigned short SOFTMUTE_GMS;
    unsigned short SOFTMUTE_GFS;
    unsigned short DYNAMIC_GAIN;
    unsigned short PILOT_LOCKED_FLAG;
    unsigned short SOFTMUTE_SELECTION_FLAG;
    unsigned short RSSI_HCC;
    unsigned short PAMD_HCC;
    unsigned short RSSI_OFF_B;
    unsigned short RSSI_OFF_H;
    unsigned short PAMD_OFF_B;
    unsigned short PAMD_OFF_H;
    unsigned short HCC_FILTER;
    unsigned short SOFTMUTE_STEP;
    unsigned short GAIN_COUNTER;
    unsigned short PGA_GAIN;
    unsigned short LNA_GAIN;
    unsigned short PGA_GAIN_INDEX;
    unsigned short LNA_GAIN_INDEX;
    unsigned short TOTAL_GAIN;
    unsigned short PULSE_RATIO;
    unsigned short FAST_PAMD;
    unsigned short POWER_DETECTOR;
    unsigned short CHIP_ID;
} FM_Status_CNF_T;

//--------------------------//
//      FM Functions        //
//--------------------------//

META_RESULT  __stdcall SP_META_FM_SetRDSTX(unsigned int ms_timeout, FM_RDS_TX_REQ_T req);
META_RESULT  __stdcall SP_META_FM_SetRDSTX_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_TX_REQ_T req);
META_RESULT  __stdcall SP_META_FM_SetStatus(unsigned int ms_timeout, char *fileName, FM_SETStatus_REQ_T req);
META_RESULT  __stdcall SP_META_FM_SetStatus_r(const int meta_handle, unsigned int ms_timeout, char *fileName, FM_SETStatus_REQ_T req);
META_RESULT  __stdcall SP_META_FM_GetStatus(unsigned int ms_timeout, char *fileName, FM_Status_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetStatus_r(const int meta_handle, unsigned int ms_timeout, char *fileName, FM_Status_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetChipId(unsigned int ms_timeout, FM_CHIP_ID_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetChipId_r(const int meta_handle, unsigned int ms_timeout, FM_CHIP_ID_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_PowerOn(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_PowerOn_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_TXPowerOn(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_TXPowerOn_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_PowerOff(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_PowerOff_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_TxSetFreq(unsigned int ms_timeout, FM_FREQ_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_TxSetFreq_r(const int meta_handle, unsigned int ms_timeout, FM_FREQ_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetFreq(unsigned int ms_timeout, FM_FREQ_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetFreq_r(const int meta_handle, unsigned int ms_timeout, FM_FREQ_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_GetRSSI(unsigned int ms_timeout, FM_FREQ_REQ_T *req, FM_RSSI_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetRSSI_r(const int meta_handle, unsigned int ms_timeout, FM_FREQ_REQ_T *req, FM_RSSI_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetIfCnt(unsigned int ms_timeout, FM_FREQ_REQ_T *req, FM_IF_CNT_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetIfCnt_r(const int meta_handle, unsigned int ms_timeout, FM_FREQ_REQ_T *req, FM_IF_CNT_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_SearchNextFreq(unsigned int ms_timeout, FM_FREQ_RANGE_REQ_T *req, FM_VAILD_FREQ_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_SearchNextFreq_r(const int meta_handle, unsigned int ms_timeout, FM_FREQ_RANGE_REQ_T *req, FM_VAILD_FREQ_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_SearchPrevFreq(unsigned int ms_timeout, FM_FREQ_RANGE_REQ_T *req, FM_VAILD_FREQ_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_SearchPrevFreq_r(const int meta_handle, unsigned int ms_timeout, FM_FREQ_RANGE_REQ_T *req, FM_VAILD_FREQ_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_SetMonoOrStereo_Blend(unsigned int ms_timeout, FM_MONO_STEREO_BLEND_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetMonoOrStereo_Blend_r(const int meta_handle, unsigned int ms_timeout, FM_MONO_STEREO_BLEND_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetRssiThreold(unsigned int ms_timeout, FM_RSSI_THRESHOLD_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetRssiThreold_r(const int meta_handle, unsigned int ms_timeout, FM_RSSI_THRESHOLD_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetIfCntDelta(unsigned int ms_timeout, FM_IF_CNT_DELTA_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetIfCntDelta_r(const int meta_handle, unsigned int ms_timeout, FM_IF_CNT_DELTA_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_ReadByte(unsigned int ms_timeout, FM_READ_BYTE_ADDR_REQ_T *req, FM_READ_BYTE_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_ReadByte_r(const int meta_handle, unsigned int ms_timeout, FM_READ_BYTE_ADDR_REQ_T *req, FM_READ_BYTE_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_WriteByte(unsigned int ms_timeout, FM_WRITE_BYTE_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_WriteByte_r(const int meta_handle, unsigned int ms_timeout, FM_WRITE_BYTE_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetSoftMute(unsigned int ms_timeout, FM_SOFT_MUTE_ONOFF_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetSoftMute_r(const int meta_handle, unsigned int ms_timeout, FM_SOFT_MUTE_ONOFF_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SelectSoftMuteStage(unsigned int ms_timeout, FM_STAGE_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SelectSoftMuteStage_r(const int meta_handle, unsigned int ms_timeout, FM_STAGE_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SelectSBlendStage(unsigned int ms_timeout, FM_STAGE_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SelectSBlendStage_r(const int meta_handle, unsigned int ms_timeout, FM_STAGE_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_GetHighOrLowSide(unsigned int ms_timeout, FM_FREQ_REQ_T *req, FM_HL_Side_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetHighOrLowSide_r(const int meta_handle, unsigned int ms_timeout, FM_FREQ_REQ_T *req, FM_HL_Side_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetStereoOrMono(unsigned int ms_timeout, FM_Stereo_Mono_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetStereoOrMono_r(const int meta_handle, unsigned int ms_timeout, FM_Stereo_Mono_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_SetVolume(unsigned int ms_timeout, FM_Volume_Setting_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetVolume_r(const int meta_handle, unsigned int ms_timeout, FM_Volume_Setting_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_AutoScan(unsigned int ms_timeout, FM_AutoScan_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_AutoScan_r(const int meta_handle, unsigned int ms_timeout, FM_AutoScan_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_SetRDS(unsigned int ms_timeout, FM_SetRDS_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetRDS_r(const int meta_handle, unsigned int ms_timeout, FM_SetRDS_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_GetRXFilterBW(unsigned int ms_timeout, FM_RX_FilterBW_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetRXFilterBW_r(const int meta_handle, unsigned int ms_timeout, FM_RX_FilterBW_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetPAMDLevel(unsigned int ms_timeout, FM_FREQ_REQ_T *req, FM_PAMD_Level_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetPAMDLevel_r(const int meta_handle, unsigned int ms_timeout, FM_FREQ_REQ_T *req, FM_PAMD_Level_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetMR(unsigned int ms_timeout, FM_MR_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetMR_r(const int meta_handle, unsigned int ms_timeout, FM_MR_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_SetDecodeMode(unsigned int ms_timeout, FM_Decode_Mode_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetDecodeMode_r(const int meta_handle, unsigned int ms_timeout, FM_Decode_Mode_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetHCC(unsigned int ms_timeout, FM_HCC_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetHCC_r(const int meta_handle, unsigned int ms_timeout, FM_HCC_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetPAMDThreshold(unsigned int ms_timeout, FM_PAMD_Threshold_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetPAMDThreshold_r(const int meta_handle, unsigned int ms_timeout, FM_PAMD_Threshold_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_YUSU_SetSoftmute(unsigned int ms_timeout, FM_Softmute_Enable_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_YUSU_SetSoftmute_r(const int meta_handle, unsigned int ms_timeout, FM_Softmute_Enable_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetDeemphasisLevel(unsigned int ms_timeout, FM_Deemphasis_Level_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetDeemphasisLevel_r(const int meta_handle, unsigned int ms_timeout, FM_Deemphasis_Level_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetHLSide(unsigned int ms_timeout, FM_HL_Side_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetHLSide_r(const int meta_handle, unsigned int ms_timeout, FM_HL_Side_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetDemodBW(unsigned int ms_timeout, FM_Demod_Bandwidth_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetDemodBW_r(const int meta_handle, unsigned int ms_timeout, FM_Demod_Bandwidth_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetDynamicLimiter(unsigned int ms_timeout, FM_DynamicLimiter_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetDynamicLimiter_r(const int meta_handle, unsigned int ms_timeout, FM_DynamicLimiter_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetSoftmuteRate(unsigned int ms_timeout, FM_Softmute_Rate_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetSoftmuteRate_r(const int meta_handle, unsigned int ms_timeout, FM_Softmute_Rate_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_GetPI(unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetPI_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetPTY(unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetPTY_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetPS(unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetPS_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetAF(unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetAF_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetRT(unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetRT_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Info_REQ_T *req, FM_RDS_Info_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetTP(unsigned int ms_timeout, FM_RDS_Status_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetTP_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Status_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetTA(unsigned int ms_timeout, FM_RDS_Status_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetTA_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Status_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetMS(unsigned int ms_timeout, FM_RDS_Status_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetMS_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Status_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetGoodBlockCounter(unsigned int ms_timeout, FM_RDS_Good_Block_Counter_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetGoodBlockCounter_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Good_Block_Counter_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetBadBlockCounter(unsigned int ms_timeout, FM_RDS_Bad_Block_Counter_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_GetBadBlockCounter_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_Bad_Block_Counter_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_ResetBlockCounter(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_ResetBlockCounter_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_ResetGroupCounter(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_ResetGroupCounter_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_HWSeek(unsigned int ms_timeout, FM_HWSeek_REQ_T *req, FM_HWSeek_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_HWSeek_r(const int meta_handle, unsigned int ms_timeout, FM_HWSeek_REQ_T *req, FM_HWSeek_CNF_T *cnf);
META_RESULT  __stdcall SP_META_FM_HWSearch_Stop(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_HWSearch_Stop_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_SetStereoBlend(unsigned int ms_timeout, FM_SetStereoBlend_REQ_T *req);
META_RESULT  __stdcall SP_META_FM_SetStereoBlend_r(const int meta_handle, unsigned int ms_timeout, FM_SetStereoBlend_REQ_T *req);


//New API using workflow
typedef enum
{
    FMTX_1K_TONE = 1,
    FMTX_2K_TONE = 2,
    FMTX_3K_TONE = 3,
    FMTX_4K_TONE = 4,
    FMTX_5K_TONE = 5,
    FMTX_6K_TONE = 6,
    FMTX_7K_TONE = 7,
    FMTX_8K_TONE = 8,
    FMTX_9K_TONE = 9,
    FMTX_10K_TONE = 10,
    FMTX_11K_TONE = 11,
    FMTX_12K_TONE = 12,
    FMTX_13K_TONE = 13,
    FMTX_14K_TONE = 14,
    FMTX_15K_TONE = 15,
    FMTX_MAX_TONE

} FM_TX_TONE_T;

typedef enum
{
    FM_TX_AUDIO_ANALOG = 0,
    FM_TX_AUDIO_I2S = 1,
    FM_RX_AUDIO_ANALOG = 2,
    FM_RX_AUDIO_I2S = 3,
    FM_AUDIO_MAX

} FM_TX_AUDIO_PATH_T;

typedef enum
{
    FM_ANA_LONG = 0,
    FM_ANA_SHORT = 1,
    FM_ANA_MAX

} FM_ANA_T;


typedef struct
{
    FM_TX_AUDIO_PATH_T m_audioPath;

} FM_SetTxAudioPath_REQ_T;

typedef struct
{
    FM_TX_TONE_T m_audioFreq;

} FM_SetTxAudioFreq_REQ_T;


#define MAX_RDS_LOGDATA_LEN 256

typedef struct
{
    unsigned int dataLen;
    char data[MAX_RDS_LOGDATA_LEN];

} FM_RDS_LOGDATA_T;

typedef struct
{
    unsigned long total;
    unsigned long groupA[16]; //RDS groupA counter
    unsigned long groupB[16]; //RDS groupB counter

} FM_RDS_GROUPCOUNTER_T;

typedef struct
{
    int ana;
} FM_SetAntenna_REQ_T;

typedef struct
{
    int m_uCapArray;
} FM_CapArray_CNF_T;


typedef struct
{
    int  m_i4Step;
} FM_STEP_MODE_CNF_T;



META_RESULT  __stdcall SP_META_FM_SetTxAudioPath(unsigned int ms_timeout, FM_SetTxAudioPath_REQ_T path);
META_RESULT  __stdcall SP_META_FM_SetTxAudioPath_r(const int meta_handle, unsigned int ms_timeout, FM_SetTxAudioPath_REQ_T path);
META_RESULT  __stdcall SP_META_FM_SetTxAudioFreq(unsigned int ms_timeout, FM_SetTxAudioFreq_REQ_T freq);
META_RESULT  __stdcall SP_META_FM_SetTxAudioFreq_r(const int meta_handle, unsigned int ms_timeout, FM_SetTxAudioFreq_REQ_T freq);
META_RESULT  __stdcall SP_META_FM_GetRDSLogData(unsigned int ms_timeout, FM_RDS_LOGDATA_T *pCnf);
META_RESULT  __stdcall SP_META_FM_GetRDSLogData_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_LOGDATA_T *pCnf);
META_RESULT  __stdcall SP_META_FM_GetRDSBlerRatio(unsigned int ms_timeout, unsigned short *pBler);
META_RESULT  __stdcall SP_META_FM_GetRDSBlerRatio_r(const int meta_handle, unsigned int ms_timeout, unsigned short *pBler);
META_RESULT  __stdcall SP_META_FM_GetRDSGroupCounter(unsigned int ms_timeout, FM_RDS_GROUPCOUNTER_T *pCnf);
META_RESULT  __stdcall SP_META_FM_GetRDSGroupCounter_r(const int meta_handle, unsigned int ms_timeout, FM_RDS_GROUPCOUNTER_T *pCnf);
META_RESULT  __stdcall SP_META_FM_SetAntenna(unsigned int ms_timeout, FM_SetAntenna_REQ_T *pReq);
META_RESULT  __stdcall SP_META_FM_SetAntenna_r(const int meta_handle, unsigned int ms_timeout, FM_SetAntenna_REQ_T *pReq);
META_RESULT  __stdcall SP_META_FM_GetCapArray(unsigned int ms_timeout, FM_CapArray_CNF_T *pCnf);
META_RESULT  __stdcall SP_META_FM_GetCapArray_r(const int meta_handle, unsigned int ms_timeout, FM_CapArray_CNF_T *pCnf);
META_RESULT  __stdcall SP_META_FM_GetStepMode(unsigned int ms_timeout, FM_STEP_MODE_CNF_T *pCnf);
META_RESULT  __stdcall SP_META_FM_GetStepMode_r(const int meta_handle, unsigned int ms_timeout, FM_STEP_MODE_CNF_T *pCnf);




typedef void (__stdcall *WM_META_FM_RDS_INFO_UPDATE_CNF)(const FM_RDS_Info_CNF_T *cnf, const short token, void *usrData);
typedef void (__stdcall *WM_META_FM_RDS_STATUS_UPDATE_CNF)(const FM_RDS_Status_CNF_T *cnf, const short token, void *usrData);
typedef struct
{
    WM_META_FM_RDS_INFO_UPDATE_CNF m_RDSInfoUpdateCallback;
    WM_META_FM_RDS_STATUS_UPDATE_CNF m_RDSStatusUpdateCallback;
} FM_RDSCallBack;

META_RESULT  __stdcall SP_META_FM_RegisterRDSInfoUpdateCallback(WM_META_FM_RDS_INFO_UPDATE_CNF cb);
META_RESULT  __stdcall SP_META_FM_RegisterRDSInfoUpdateCallback_r(const int meta_handle, WM_META_FM_RDS_INFO_UPDATE_CNF cb);
META_RESULT  __stdcall SP_META_FM_RegisterRDSStatusUpdateCallback(WM_META_FM_RDS_STATUS_UPDATE_CNF cb);
META_RESULT  __stdcall SP_META_FM_RegisterRDSStatusUpdateCallback_r(const int meta_handle, WM_META_FM_RDS_STATUS_UPDATE_CNF cb);
META_RESULT  __stdcall SP_META_FM_RemoveRDSInfoUpdateCallback(void);
META_RESULT  __stdcall SP_META_FM_RemoveRDSInfoUpdateCallback_r(const int meta_handle);
META_RESULT  __stdcall SP_META_FM_RemoveRDSStatusUpdateCallback(void);
META_RESULT  __stdcall SP_META_FM_RemoveRDSStatusUpdateCallback_r(const int meta_handle);

// FM Audio Test
META_RESULT  __stdcall SP_META_FM_AudioTest(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_FM_AudioTest_r(const int meta_handle, unsigned int ms_timeout);

// --------------------------------------------------------------------------------
//      WM_Battery:    data structure definition     addey by yuying 2008-12-18
// --------------------------------------------------------------------------------
typedef enum
{
    FILE_START,
    FILE_ONGOING,
    FILE_CLOSE,
    FILE_ONCE
} WM_Bat_Image_OP_TYPE;

typedef enum
{
    FILE_Success,
    FILE_Fail
} WM_Bat_File_Err_TYPE;

typedef enum
{
    WM_BAT_WRITE_DATA = 0,
    WM_BAT_COMPARA_DATA,
    WM_BAT_DELAY
} WM_BAT_Upload_OP_TYPE;

typedef struct
{
    int                nReqDLImageStatus;
    unsigned int        image_size;  //the size of whole image
    unsigned int        block_size;  //the size of current transfer.
} WM_Bat_DLImage_REQ_T;

typedef struct
{
    int    nCnfDLImageStatus;
    int    DL_Status;        //0-success 1-failed
} WM_Bat_DLImage_CNF_T;

typedef struct
{
    //int    nReqUPImageStatus;
    WM_Bat_Image_OP_TYPE    nReqStartStatus;
    WM_BAT_Upload_OP_TYPE     nReqUpdateOpStatus;
    char                      StartAddress;
    unsigned short             delaytime;
    unsigned short            nLen;
    char                    Buf[96];
} WM_Bat_UPImage_REQ_T;

typedef struct
{
    WM_Bat_Image_OP_TYPE    nCnfStartStatus;    //0-first 1-
    int    nCnfUpdateStatus;  //0-success 1-fail
} WM_Bat_UPImage_CNF_T;


//wifi
typedef struct
{
    unsigned int        int_rx_ok_num;
    unsigned int        int_crc_err_num;
    unsigned int        int_rssi_max;
    unsigned int        int_rssi_min;
    unsigned int        int_rssi_mean;
    unsigned int        int_rssi_variance;
} WIFI_RXSTATUS_T;

typedef enum _ENUM_CFG_SRC_TYPE_T
{
    CFG_SRC_TYPE_EEPROM,    //cfg data is queried/set from/to EEPROM
    CFG_SRC_TYPE_NVRAM,        //cfg data is queried/set from/to NVRAM
    CFG_SRC_TYPE_BOTH,        //cfg data is queried/set from/to NVRAM, and E2PROM presents too
    CFG_SRC_TYPE_AUTO
} ENUM_CFG_SRC_TYPE_T;

typedef struct
{
    int bufSize;
    int bLongPreamble;
    int txRate;
    int pktCount;
    int pktInterval;
    int bGainControl;
    int gainControl;
    int bTrackAlc;
    int bTargetAlc;
    int targetAlcValue;
    int txAntenna;
} WIFI_TX_PARAM_T;

META_RESULT  __stdcall SP_META_WiFi_QueryConfig(unsigned int ms_timeout, ENUM_CFG_SRC_TYPE_T *bufType);
META_RESULT  __stdcall SP_META_WiFi_QueryConfig_r(int meta_handle, unsigned int ms_timeout, ENUM_CFG_SRC_TYPE_T *bufType);
META_RESULT  __stdcall SP_META_WiFi_setPacketRx(unsigned int ms_timeout, int condition, int nAntenna);
META_RESULT  __stdcall SP_META_WiFi_setPacketRx_r(const int meta_handle, unsigned int ms_timeout, int condition, int nAntenna);
META_RESULT  __stdcall SP_META_WiFi_readMCR32(unsigned int ms_timeout, unsigned int offset, unsigned long *value);
META_RESULT  __stdcall SP_META_WiFi_readMCR32_r(const int meta_handle, unsigned int ms_timeout, unsigned int offset, unsigned long *value);
META_RESULT  __stdcall SP_META_WiFi_writeMCR32(unsigned int ms_timeout, unsigned int offset, unsigned int value);
META_RESULT  __stdcall SP_META_WiFi_writeMCR32_r(const int meta_handle, unsigned int ms_timeout, unsigned int offset, unsigned int value);


META_RESULT  __stdcall SP_META_WiFi_ReadConfigData(unsigned int ms_timeout, unsigned int offset, unsigned long *value, ENUM_CFG_SRC_TYPE_T type);
META_RESULT  __stdcall SP_META_WiFi_ReadConfigData_r(int meta_handle, unsigned int ms_timeout, unsigned int offset, unsigned long *value, ENUM_CFG_SRC_TYPE_T type);
META_RESULT  __stdcall SP_META_WiFi_WriteConfigData(unsigned int ms_timeout, unsigned int offset, unsigned int value, ENUM_CFG_SRC_TYPE_T type);
META_RESULT  __stdcall SP_META_WiFi_WriteConfigData_r(int meta_handle, unsigned int ms_timeout, unsigned int offset, unsigned int value, ENUM_CFG_SRC_TYPE_T type);

#define SP_META_WiFi_readEEPRom16(ms_timeout, offset, value)    \
    META_WiFi_ReadConfigData(ms_timeout, offset, value, CFG_SRC_TYPE_AUTO)
#define SP_META_WiFi_writeEEPRom16(ms_timeout, offset, value)    \
    META_WiFi_WriteConfigData(ms_timeout, offset, value, CFG_SRC_TYPE_AUTO)
#define SP_META_WiFi_readEEPRom16_r(meta_handle, ms_timeout, offset, value)    \
    SP_META_WiFi_ReadConfigData_r(meta_handle, ms_timeout, offset, value, CFG_SRC_TYPE_AUTO)
#define SP_META_WiFi_writeEEPRom16_r(meta_handle, ms_timeout, offset, value)    \
    SP_META_WiFi_WriteConfigData_r(meta_handle, ms_timeout, offset, value, CFG_SRC_TYPE_AUTO)

META_RESULT  __stdcall SP_META_WiFi_eepromReadByteStr(unsigned int ms_timeout, unsigned int u4Addr, unsigned int u4Length, char *pszStr);
META_RESULT  __stdcall SP_META_WiFi_eepromReadByteStr_r(const int meta_handle, unsigned int ms_timeout, unsigned int u4Addr, unsigned int u4Length, char *pszStr);
META_RESULT  __stdcall SP_META_WiFi_eepromWriteByteStr(unsigned int ms_timeout, unsigned int u4Addr, unsigned int u4Length, char *pszStr);
META_RESULT  __stdcall SP_META_WiFi_eepromWriteByteStr_r(const int meta_handle, unsigned int ms_timeout, unsigned int u4Addr, unsigned int u4Length, char *pszStr);
META_RESULT  __stdcall SP_META_WiFi_getChannel(unsigned int ms_timeout, long *channelConfig_p);
META_RESULT  __stdcall SP_META_WiFi_getChannel_r(const int meta_handle, unsigned int ms_timeout, long *channelConfig_p);
META_RESULT  __stdcall SP_META_WiFi_setPacketTxEx(unsigned int ms_timeout, WIFI_TX_PARAM_T *pTxParam);
META_RESULT  __stdcall SP_META_WiFi_setPacketTxEx_r(const int meta_handle, unsigned int ms_timeout, WIFI_TX_PARAM_T *pTxParam);
META_RESULT  __stdcall SP_META_WiFi_GetATParam(unsigned int ms_timeout, unsigned int offset, unsigned long *value);
META_RESULT  __stdcall SP_META_WiFi_GetATParam_r(const int meta_handle, unsigned int ms_timeout, unsigned int offset, unsigned long *value);
META_RESULT  __stdcall SP_META_WiFi_SetATParam(unsigned int ms_timeout, unsigned int offset, unsigned int value);
META_RESULT  __stdcall SP_META_WiFi_SetATParam_r(const int meta_handle, unsigned int ms_timeout, unsigned int offset, unsigned int value);
META_RESULT  __stdcall SP_META_WiFi_setOutputPower(unsigned int ms_timeout, WIFI_TX_PARAM_T *pTxParam);
META_RESULT  __stdcall SP_META_WiFi_setOutputPower_r(const int meta_handle, unsigned int ms_timeout, WIFI_TX_PARAM_T *pTxParam);
META_RESULT  __stdcall SP_META_WiFi_setStandBy(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_setStandBy_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_setCarrierSuppression(unsigned int ms_timeout, WIFI_TX_PARAM_T *pTxParam);
META_RESULT  __stdcall SP_META_WiFi_setCarrierSuppression_r(const int meta_handle, unsigned int ms_timeout, WIFI_TX_PARAM_T *pTxParam);
META_RESULT  __stdcall SP_META_WiFi_setLocalFrequecy(unsigned int ms_timeout, int txPower, int txAntenna);
META_RESULT  __stdcall SP_META_WiFi_setLocalFrequecy_r(const int meta_handle, unsigned int ms_timeout, int txPower, int txAntenna);
META_RESULT  __stdcall SP_META_WiFi_setNormalMode(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_setNormalMode_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_setOutputPin(unsigned int ms_timeout, int pinIndex, int outputLevel);
META_RESULT  __stdcall SP_META_WiFi_setOutputPin_r(const int meta_handle, unsigned int ms_timeout, int pinIndex, int outputLevel);
META_RESULT  __stdcall SP_META_WiFi_setPnpPower(unsigned int ms_timeout, int i4PowerMode);
META_RESULT  __stdcall SP_META_WiFi_setPnpPower_r(const int meta_handle, unsigned int ms_timeout, int i4PowerMode);
META_RESULT  __stdcall SP_META_WiFi_setTestMode(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_setTestMode_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_setChannel(unsigned int ms_timeout, int channelConfig);
META_RESULT  __stdcall SP_META_WiFi_setChannel_r(const int meta_handle, unsigned int ms_timeout, int channelConfig);
META_RESULT  __stdcall SP_META_WiFi_readTxPowerFromEEPromEx(unsigned int ms_timeout, int channelFreq, int rate, long *nTxPwr, long *outputPower, long *targetAlc);
META_RESULT  __stdcall SP_META_WiFi_readTxPowerFromEEPromEx_r(const int meta_handle, unsigned int ms_timeout, int channelFreq, int rate, long *nTxPwr, long *outputPower, long *targetAlc);
META_RESULT  __stdcall SP_META_WiFi_getPacketRxStatus(unsigned int ms_timeout, WIFI_RXSTATUS_T *pRxStatus);
META_RESULT  __stdcall SP_META_WiFi_getPacketRxStatus_r(const int meta_handle, unsigned int ms_timeout, WIFI_RXSTATUS_T *pRxStatus);
META_RESULT  __stdcall SP_META_WiFi_setXtalTrimToCr(unsigned int ms_timeout, unsigned int u4Value);
META_RESULT  __stdcall SP_META_WiFi_setXtalTrimToCr_r(const int meta_handle, unsigned int ms_timeout, unsigned int u4Value);
META_RESULT  __stdcall SP_META_WiFi_queryThermoInfo(unsigned int ms_timeout, long *pi4Enable, unsigned long *pu4RawVal);
META_RESULT  __stdcall SP_META_WiFi_queryThermoInfo_r(const int meta_handle, unsigned int ms_timeout, long *pi4Enable, unsigned long *pu4RawVal);
META_RESULT  __stdcall SP_META_WiFi_setThermoEn(unsigned int ms_timeout, long i4Enable);
META_RESULT  __stdcall SP_META_WiFi_setThermoEn_r(const int meta_handle, unsigned int ms_timeout, long i4Enable);


//add by dian.wang for MT6620
META_RESULT __stdcall SP_META_WiFi_readTxPower(unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_readTxPower_r(const int meta_handle, unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_setRxTest(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WiFi_setRxTest_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WiFi_setBandwidth(unsigned int ms_timeout, unsigned int value);
META_RESULT __stdcall SP_META_WiFi_setBandwidth_r(const int meta_handle, unsigned int ms_timeout, unsigned int value);
META_RESULT __stdcall SP_META_WiFi_setGuardinterval(unsigned int ms_timeout, unsigned int value);
META_RESULT __stdcall SP_META_WiFi_setGuardinterval_r(const int meta_handle, unsigned int ms_timeout, unsigned int value);
META_RESULT __stdcall SP_META_WiFi_setModeSelect(unsigned int ms_timeout, unsigned int value);
META_RESULT __stdcall SP_META_WiFi_setModeSelect_r(const int meta_handle, unsigned int ms_timeout, unsigned int value);
META_RESULT __stdcall SP_META_WiFi_setTxRxIQCalibration(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WiFi_setTxRxIQCalibration_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WiFi_setDPDCalibration(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WiFi_setDPDCalibration_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WiFi_getResultInformation(unsigned int ms_timeout, unsigned int index, unsigned long *length);
META_RESULT __stdcall SP_META_WiFi_getResultInformation_r(const int meta_handle, unsigned int ms_timeout, unsigned int index, unsigned long *length);
META_RESULT __stdcall SP_META_WiFi_getCalResult(unsigned int ms_timeout, unsigned int index, unsigned int offset, unsigned long *data);
META_RESULT __stdcall SP_META_WiFi_getCalResult_r(const int meta_handle, unsigned int ms_timeout, unsigned int index, unsigned int offset, unsigned long *data);
META_RESULT __stdcall SP_META_WiFi_getTemperatureSensorResult(unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_getTemperatureSensorResult_r(const int meta_handle, unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_getVoltageSensorResult(unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_getVoltageSensorResult_r(const int meta_handle, unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_readEFuseAddr(unsigned int ms_timeout, unsigned int addr, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_readEFuseAddr_r(const int meta_handle, unsigned int ms_timeout, unsigned int addr, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_writeEFuseAddr(unsigned int ms_timeout, unsigned int addr, unsigned int value);
META_RESULT __stdcall SP_META_WiFi_writeEFuseAddr_r(const int meta_handle, unsigned int ms_timeout, unsigned int addr, unsigned int value);
/*DEPRECATED*/META_RESULT __stdcall SP_META_WiFi_setTSSIEnableorDisable(unsigned int ms_timeout, unsigned int flag);
/*DEPRECATED*/META_RESULT __stdcall SP_META_WiFi_setTSSIEnableorDisable_r(const int meta_handle, unsigned int ms_timeout, unsigned int flag);
/*DEPRECATED*/META_RESULT __stdcall SP_META_WiFi_getTSSICalibrationResult(unsigned int ms_timeout, unsigned long *value);
/*DEPRECATED*/META_RESULT __stdcall SP_META_WiFi_getTSSICalibrationResult_r(const int meta_handle, unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_TSSICalibration(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WiFi_TSSICalibration_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WiFi_setRate(unsigned int ms_timeout, unsigned long value);
META_RESULT __stdcall SP_META_WiFi_setRate_r(const int meta_handle, unsigned int ms_timeout, unsigned long value);
META_RESULT __stdcall SP_META_WiFi_ReceivedErrorCount(unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_ReceivedErrorCount_r(const int meta_handle, unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_ReceivedOKCount(unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_ReceivedOKCount_r(const int meta_handle, unsigned int ms_timeout, unsigned long *value);
META_RESULT __stdcall SP_META_WiFi_GetChipVersion(unsigned int ms_timeout, unsigned long *chipVersion);
META_RESULT __stdcall SP_META_WiFi_GetChipVersion_r(const int meta_handle, unsigned int ms_timeout, unsigned long *chipVersion);



typedef struct _NVRAM_ACCESS_STRUCT
{
    unsigned int dataLen;
    unsigned int dataOffset; /*set as zero for whole region */
    char *data;

} NVRAM_ACCESS_STRUCT;

META_RESULT  __stdcall SP_META_WiFi_WriteNVRAM_r(const int meta_handle, unsigned int  ms_timeout, NVRAM_ACCESS_STRUCT *pReq);
META_RESULT  __stdcall SP_META_WiFi_WriteNVRAM(unsigned int  ms_timeout, NVRAM_ACCESS_STRUCT *pReq);
META_RESULT  __stdcall SP_META_WiFi_ReadNVRAM_r(const int meta_handle, unsigned int  ms_timeout, NVRAM_ACCESS_STRUCT *pReq);
META_RESULT  __stdcall SP_META_WiFi_ReadNVRAM(unsigned int  ms_timeout, NVRAM_ACCESS_STRUCT *pReq);


//for wifi CW mode
//for input parameter nTxRate please set to 0.
//for input parameter nCWModeType please set to 4.
META_RESULT __stdcall SP_META_WiFi_setCWMode(unsigned int ms_timeout, int nTxRate, int nCWModeType);
META_RESULT __stdcall SP_META_WiFi_setCWMode_r(const int meta_handle, unsigned int ms_timeout, int nTxRate, int nCWModeType);

META_RESULT __stdcall SP_META_WiFi_ReceivedRSSI(unsigned int ms_timeout, long *value);
META_RESULT __stdcall SP_META_WiFi_ReceivedRSSI_r(const int meta_handle, unsigned int ms_timeout, long *value);
//

//For WiFi MT6630
META_RESULT __stdcall SP_META_WiFi_setBandwidthEx(unsigned int ms_timeout, unsigned int nChBandwidth, unsigned int nDataBandwidth, unsigned int nPrimarySetting);
META_RESULT __stdcall SP_META_WiFi_setBandwidthEx_r(const int meta_handle, unsigned int ms_timeout, unsigned int nChBandwidth, unsigned int nDataBandwidth, unsigned int nPrimarySetting);

META_RESULT __stdcall SP_META_WiFi_setJMode(unsigned int ms_timeout, unsigned int nMode);
META_RESULT __stdcall SP_META_WiFi_setJMode_r(const int meta_handle, unsigned int ms_timeout, unsigned int nMode);
//

META_RESULT  __stdcall SP_META_WiFi_setDutyCycle(unsigned int ms_timeout, WIFI_TX_PARAM_T *pTxParam, int nCWMode);
META_RESULT  __stdcall SP_META_WiFi_setDutyCycle_r(const int meta_handle, unsigned int ms_timeout, WIFI_TX_PARAM_T *pTxParam, int nCWMode);

//add 2016-02-01
META_RESULT __stdcall SP_META_WiFi_setTXPath(unsigned int ms_timeout, unsigned int nPath);
META_RESULT __stdcall SP_META_WiFi_setTXPath_r(const int meta_handle, unsigned int ms_timeout, unsigned int nPath);

META_RESULT __stdcall SP_META_WiFi_setTX1Channel(unsigned int ms_timeout, int channelConfig);
META_RESULT __stdcall SP_META_WiFi_setTX1Channel_r(const int meta_handle, unsigned int ms_timeout, int channelConfig);

META_RESULT __stdcall SP_META_WiFi_setNss(unsigned int ms_timeout, int nNss);
META_RESULT __stdcall SP_META_WiFi_setNss_r(const int meta_handle, unsigned int ms_timeout, int nNss);

META_RESULT __stdcall SP_META_WiFi_setRXPath(unsigned int ms_timeout, unsigned int nPath);
META_RESULT __stdcall SP_META_WiFi_setRXPath_r(const int meta_handle, unsigned int ms_timeout, unsigned int nPath);

//add 2016-03-31
META_RESULT __stdcall SP_META_WiFi_ReceivedRSSI1(unsigned int ms_timeout, long *value);
META_RESULT __stdcall SP_META_WiFi_ReceivedRSSI1_r(const int meta_handle, unsigned int ms_timeout, long *value);



//Battey FW/SOC info
typedef enum
{
    BAT_READ_INFO_FAILED = 0,
    BAT_READ_INFO_SUCCESS,
    BAT_READ_FW_SUCCESS,
    BAT_READ_VBAT_SUCCESS
} WM_Bat_READ_FW_TYPE;

typedef enum
{
    WM_BAT_SOC1_SETTINGS = 0,
    WM_BAT_SOC1_CLEAR
} WM_BAT_SOC_TYPE;

typedef struct
{
    int         ibatteryinfo; //N/A
} WM_Bat_READ_FW_INFO_REQ_T;

typedef struct
{
    //int         ibatteryinfo; //N/A
    int        nReqReadSocType;    //0-setting, 1-clear
} WM_Bat_READ_SOC_REQ_T;

typedef struct
{
    //unsigned short     SocValue; //N/A
    unsigned char        SocValue;
    unsigned char        SocClearValue;
    int        nReqWriteSocType;    //0-setting, 1-clear
} WM_Bat_WRITE_SOC_REQ_T;

typedef struct
{
    unsigned short    BQ27500_FW_Version;        //0xFFFF
    unsigned short    BQ27500_Battery_Voltage;     //0xFFFF
    unsigned short    BQ27500_DFI_Version;
    //    WM_Bat_READ_FW_TYPE    Drv_Status;
    int                Drv_Status;
} WM_Bat_READ_FW_INFO_CNF_T;

typedef struct
{
    unsigned char       BQ27500_SOC_Threshold;        //0xFFFF
    unsigned char        BQ27500_SOC_ClearThreshold;

    //WM_Bat_READ_FW_TYPE        Drv_Status;
    int                Drv_Status;
} WM_Bat_READ_SOC_CNF_T;

typedef struct
{
    //WM_Bat_READ_FW_TYPE        Drv_Status;
    int                Drv_Status;
} WM_Bat_WRITE_SOC_CNF_T;

//GPS module
typedef struct
{
    unsigned int    len;
    unsigned char    buff[1024];
} GPS_CMD;

typedef struct
{
    unsigned int    len;
    unsigned char    buff[1024];
} GPS_ACK_BUF;

//GPS callback
typedef void (__stdcall *META_GPS_SEND_COMMAND_CNF)(const GPS_ACK_BUF *cnf, const short token, void *usrData);

META_RESULT  __stdcall SP_META_GPS_Open(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_GPS_Open_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_GPS_Close(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_GPS_Close_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_GPS_SendCommand(unsigned int ms_timeout, const GPS_CMD *req, GPS_ACK_BUF *cnf, META_GPS_SEND_COMMAND_CNF cb);
META_RESULT  __stdcall SP_META_GPS_SendCommand_r(const int meta_handle, unsigned int ms_timeout, const GPS_CMD *req, GPS_ACK_BUF *cnf, META_GPS_SEND_COMMAND_CNF cb);
META_RESULT  __stdcall SP_META_GPS_SendCommand_Internal(unsigned int ms_timeout, const GPS_CMD *req, GPS_ACK_BUF *cnf, META_GPS_SEND_COMMAND_CNF cb, void *usrData);
META_RESULT  __stdcall SP_META_GPS_SendCommand_Internal_r(const int meta_handle, unsigned int ms_timeout, const GPS_CMD *req, GPS_ACK_BUF *cnf, META_GPS_SEND_COMMAND_CNF cb, void *usrData);
META_RESULT  __stdcall SP_META_GPS_SendCommandMultiThread(unsigned int ms_timeout, const GPS_CMD *req, GPS_ACK_BUF *cnf, META_GPS_SEND_COMMAND_CNF cb, void *usrData);
META_RESULT  __stdcall SP_META_GPS_SendCommandMultiThread_r(const int meta_handle, unsigned int ms_timeout, const GPS_CMD *req, GPS_ACK_BUF *cnf, META_GPS_SEND_COMMAND_CNF cb, void *usrData);




typedef struct
{
    unsigned int    dwSDHCIndex; // MSDC1/2/3. if dwSDHCIndex no equal 1/2/3 auto test.
} FT_SDCARD_REQ;

typedef struct
{
    unsigned char            DatBusWidth;
    int            IsSecuredMode;
    unsigned short    CardTpye;
    unsigned int    SizeOfProtectErea;
    unsigned char            SpeedClass;
    unsigned char            Performance_move;
    unsigned char            AUSize;
    unsigned char    status;
} FT_SDCARD_CNF;

META_RESULT  __stdcall SP_META_SDCARD_Query(unsigned int ms_timeout, const FT_SDCARD_REQ *req, FT_SDCARD_CNF *cnf);
META_RESULT  __stdcall SP_META_SDCARD_Query_r(const int meta_handle, unsigned int ms_timeout, const FT_SDCARD_REQ *req, FT_SDCARD_CNF *cnf);



//Low Power
typedef enum
{
    WM_CMD_POWER_DOWN = 0,
    WM_CMD_POWER_UP,
} WM_LOW_POWER_TYPE;

META_RESULT __stdcall SP_META_LowPowerTest(unsigned int ms_timeout, WM_LOW_POWER_TYPE *ptype /*in & out*/);
META_RESULT __stdcall SP_META_LowPowerTest_r(int meta_handle, unsigned int ms_timeout, WM_LOW_POWER_TYPE *ptype /*in & out*/);


META_RESULT __stdcall SP_META_ReadUuid(unsigned int ms_timeout, unsigned int *high, unsigned int *low);
META_RESULT __stdcall SP_META_ReadUuid_r(int meta_handle, unsigned int ms_timeout, unsigned int *high, unsigned int *low);

META_RESULT __stdcall SP_META_WriteUuid(unsigned int ms_timeout, unsigned int high, unsigned int low);
META_RESULT __stdcall SP_META_WriteUuid_r(int meta_handle, unsigned int ms_timeout, unsigned int high, unsigned int low);


typedef enum
{
    GET_MODE_STA = 0,
    SET_MODE_0,  // 00
    SET_MODE_1,  // 01
    SET_MODE_2,  // 10
    SET_MODE_3,  // 11

    GET_DIR_STA,
    SET_DIR_IN,  // 0
    SET_DIR_OUT, // 1

    GET_PULLEN_STA,
    SET_PULLEN_DISABLE,  // 0
    SET_PULLEN_ENABLE,   // 1

    GET_PULL_STA,
    SET_PULL_DOWN,  // 0
    SET_PULL_UP,    // 1

    GET_INV_STA,
    SET_INV_ENABLE,  // 1
    SET_INV_DISABLE, // 0

    GET_DATA_IN,
    GET_DATA_OUT,
    SET_DATA_LOW,  // 0
    SET_DATA_HIGH, // 1

    SET_MODE_4,
    SET_MODE_5,
    SET_MODE_6,
    SET_MODE_7,


} GPIO_OP;

typedef struct
{
    unsigned int    pin;    // pin number
    GPIO_OP    op;        // operation to GPIO
} GPIO_REQ;

typedef struct
{
    unsigned int    status;
    unsigned long    data;
} GPIO_CNF;

META_RESULT __stdcall SP_META_GpioCtrl(unsigned int ms_timeout, const GPIO_REQ *req, GPIO_CNF *cnf);
META_RESULT __stdcall SP_META_GpioCtrl_r(int meta_handle, unsigned int ms_timeout, const GPIO_REQ *req, GPIO_CNF *cnf);


META_RESULT __stdcall SP_META_Nvram_Backup(unsigned int ms_timeout, const char *file1, const char *file2);
META_RESULT __stdcall SP_META_Nvram_Backup_r(int meta_handle, unsigned int ms_timeout, const char *file1, const char *file2);
META_RESULT __stdcall SP_META_Nvram_Backup_YUSU(unsigned int ms_timeout, const char *file);
META_RESULT __stdcall SP_META_Nvram_Backup_YUSU_r(int meta_handle, unsigned int ms_timeout, const char *file);

META_RESULT __stdcall SP_META_Nvram_Restore(unsigned int ms_timeout, const char *file1, const char *file2);
META_RESULT __stdcall SP_META_Nvram_Restore_r(int meta_handle, unsigned int ms_timeout, const char *file1, const char *file2);
META_RESULT __stdcall SP_META_Nvram_Restore_YUSU(unsigned int ms_timeout, const char *file);
META_RESULT __stdcall SP_META_Nvram_Restore_YUSU_r(int meta_handle, unsigned int ms_timeout, const char *file);

META_RESULT __stdcall SP_META_Clean_Boot(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_Clean_Boot_r(int meta_handle, unsigned int ms_timeout);

META_RESULT __stdcall SP_META_Mode_Lock(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_Mode_Lock_r(int meta_handle, unsigned int ms_timeout);

typedef struct
{
    char mldrVersion[50];
    char ebootVersion[50];
    char flashVersion[50];
    unsigned short mldrCheckSum;
    unsigned short ebootCheckSum;
    unsigned short flashCheckSum;
    unsigned char status;
} FT_BTLDR_FLASH_VER_CNF;

META_RESULT __stdcall SP_META_Btldr_Flash_Ver(unsigned int ms_timeout, FT_BTLDR_FLASH_VER_CNF *cnf);
META_RESULT __stdcall SP_META_Btldr_Flash_Ver_r(int meta_handle, unsigned int ms_timeout, FT_BTLDR_FLASH_VER_CNF *cnf);


META_RESULT __stdcall SP_META_Nvram2Bin(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_Nvram2Bin_r(int meta_handle, unsigned int ms_timeout);




#define MD_FRAME_MAX_LEN 256

typedef struct
{
    short    frame_length;
    char    frame_data[MD_FRAME_MAX_LEN];
} MD_FRAME;

typedef struct _AUDIO_VOLUME_CUSTOM_STRUCT
{
    unsigned char audiovolume_ring[3][7];
    unsigned char audiovolume_key[3][7];
    unsigned char audiovolume_mic[3][7];
    unsigned char audiovolume_fmr[3][7];
    unsigned char audiovolume_sph[3][7];
    unsigned char audiovolume_sid[3][7];
    unsigned char audiovolume_media[3][7];
    unsigned char audiovolume_matv[3][7];
} AUDIO_VOLUME_CUSTOM_STRUCT;

typedef struct
{
    short speech_input_FIR_coeffs[8][45];
    short speech_output_FIR_coeffs[8][6][45];
    short select_FIR_output_index[8];
    short select_FIR_intput_index[8];
    short speech_mode_para[8][16];

} AUDIO_PARAM_MED_STRUCT;

typedef struct
{
    unsigned short speech_mode_wb_para[8][16];
    short sph_wb_in_fir[6][90];
    short sph_wb_out_fir[6][90];

} AUDIO_CUSTOM_WB_PARAM_STRUCT;

META_RESULT __stdcall SP_META_SwitchUsbChnl(int enter, const WM_META_ConnectInMETA_Req *req, int *p_bootstop, WM_META_ConnectInMETA_Report *p_report);
META_RESULT __stdcall SP_META_SwitchUsbChnl_r(int meta_handle, int enter, const WM_META_ConnectInMETA_Req *req, int *p_bootstop, WM_META_ConnectInMETA_Report *p_report);

META_RESULT  __stdcall SP_META_NVRAM_Compose_AudioVlomeCustomStruct(AUDIO_VOLUME_CUSTOM_STRUCT *param, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_AudioVlomeCustomStruct(AUDIO_VOLUME_CUSTOM_STRUCT *param, const char *buf, const int buf_len);

META_RESULT  __stdcall SP_META_NVRAM_Compose_AudioMedStruct(AUDIO_PARAM_MED_STRUCT *param, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_AudioMedStruct(AUDIO_PARAM_MED_STRUCT *param, const char *buf, const int buf_len);

META_RESULT  __stdcall SP_META_NVRAM_Compose_AudioCustomWBStruct(AUDIO_CUSTOM_WB_PARAM_STRUCT *param, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_AudioCustomWBStruct(AUDIO_CUSTOM_WB_PARAM_STRUCT *param, const char *buf, const int buf_len);


META_RESULT __stdcall SP_META_Nvram_Backup_Custom(unsigned int ms_timeout,
                                                  const char *file1, const char *file2, const char *buffer,  int count, int mode);

META_RESULT __stdcall SP_META_Nvram_Backup_Custom_r(int meta_handle, unsigned int ms_timeout,
                                                    const char *file1, const char *file2, const char *buffer,  int count, int mode);


META_RESULT __stdcall SP_META_Customer_Func(int ms_timeout, const unsigned char *data_in, const int data_in_len, int type, unsigned char dummy_in, unsigned char *dummy_out, unsigned char *data_out, int *data_out_len);
META_RESULT __stdcall SP_META_Customer_Func_r(int meta_handle, int ms_timeout, const unsigned char *data_in, const int data_in_len, int type, unsigned char dummy_in, unsigned char *dummy_out, unsigned char *data_out, int *data_out_len);

//For parameter: unsigned char* ChipID, the length should be greater than or equal to 17.
META_RESULT  __stdcall SP_META_GetChipID(unsigned int  ms_timeout, unsigned char *ChipID);
META_RESULT  __stdcall SP_META_GetChipID_r(const int meta_handle, unsigned int  ms_timeout, unsigned char *ChipID);

META_RESULT  __stdcall SP_META_MSensorTest(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_MSensorTest_r(const int meta_handle, unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_CTPTest(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_CTPTest_r(const int meta_handle, unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_ALSPSTest(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_ALSPSTest_r(const int meta_handle, unsigned int  ms_timeout);




//-----------------------------------------------------//
//-----------------------NFC--------------------------//
//-----------------------------------------------------//

#define MIFARE4K_LEN        (16)
#define MIFARE1K_LEN        (4)
#define MIFARE1K_PAGE       (4)
#define UID_DATA_LEN        (7)
#define NDEF_DATA_LEN       (256)
#define RAW_COMM_DATA_LEN   (256)
#define TAG_RAW_DATA_LEN    (256)
#define TAG_WRITE_MAXDATA   (512)
#define UID_LEN             (10)
#define PNFC_DATA            (256)
#define VERSION_MW            (20)
#define URL_DATA            (64)
#define MTK_NFC_MAX_SE_NUM    (3)

//  NFC: REQ/CNF structure definition
typedef struct
{
    unsigned int    nfc_enable;               /* feature enable or disable , 0: disable, 1:enable */
    unsigned int    debug_enable;        /*debug enable or disable , 0: disable, 1:enable */
    unsigned int    sw_protocol;           /*SW protocol,  0: SW stack, 1: raw data mode */
    unsigned int     get_capabilities;      /*get chip capability 0: no request, 1: request*/

} NFC_SETTING_REQ_S;


typedef struct
{
    unsigned int    status;                        /* return setting result*/
    unsigned int    nfc_enable;               /* return feature enable or disable */
    unsigned int    debug_enable;        /* return debug enable or disable*/
    unsigned int    sw_protocol;           /* return SW protocol,*/
    unsigned int    get_capabilities;      /* return chip capability*/
    unsigned int    sw_ver;                      /* return software version*/
    unsigned int    hw_ver;                     /* return hardware version*/
    unsigned int    fw_ver;                       /* return firmware version*/
    unsigned int    reader_mode;          /* return support  format bitmap*/
    unsigned int    card_mode;              /* return support  format bitmap */

} NFC_SETTING_CNF_S;


typedef struct
{
    unsigned int    reg_type;               /* register notification bitmap */

} NFC_REGNOTIFY_REQ_S;

// Nina modified
typedef struct
{
    unsigned int     status;          /* return setting result,0 success, other: fail*/

    unsigned int     se;                /* secure element detect, 0: no detect, 1: se typ1 , 2: se type 2*/
    unsigned int     se_status; /* secure element status, 0:off, 1:Virtual, 2:Wired*/
    unsigned int     se_type;      /* secure element type, bitmap*/
    unsigned int     length; /* length of data*/

} NFC_REGNOTIFY_CNF_S;


typedef struct
{
    unsigned int     set_SEtype;      /* setting se  type, 0:off, 1:Virtual, 2:Wired */

} NFC_SECURE_REQ_S;

// Nina add
typedef struct
{
    unsigned int     status;          /* return setting result, 0:sucess*/

} NFC_SECURE_CNF_S;

typedef struct
{
    unsigned int    tag_type;               /* return detected tag type*/
    unsigned int    card_type;            /* card type, 1: Mifare classic 1K*/
    /* 2: Mifare classic 4K*/
    /* 3: NDEF*/
    unsigned int    uid;                        /* card Uid*/
    unsigned int    sak;                       /* card sak*/
    unsigned int    atag;                    /* card atag*/
    unsigned int    appdata;             /* card appdata */
    unsigned int    maxdatarate;    /* card maxdatarate */

} NFC_TAG_INFO_S;


typedef struct
{
    unsigned int    p2p_type;               /* return detected tag type*/

} NFC_P2P_INFO_S;


typedef union
{
    NFC_TAG_INFO_S    nfc_tag_info;
    NFC_P2P_INFO_S    nfc_p2p_info;

} NFC_DEVICE_INFO_U;


typedef struct
{
    unsigned int     status;          /* return setting result, 0:sucess */
    unsigned char    type;           /*1 : Tag ,2: p2p */
    NFC_DEVICE_INFO_U    nfc_device_info;

} NFC_DISCOVERY_CNF_S;

typedef struct
{
    unsigned int    dis_type;               /* discovery notification bitmap */
    unsigned int duration;                 /* set duration,(unit:ms) */

} NFC_DISCOVERY_REQ_S;


typedef struct
{
    unsigned int    address;               /*  */
    unsigned short  data[MIFARE1K_LEN];

} NFC_MIFARE1K_DATA_S;


typedef struct
{
    unsigned int    sector;               /*  */
    unsigned int    block;
    unsigned short data[MIFARE4K_LEN];

} NFC_MIFARE4K_DATA_S;


typedef struct
{
    unsigned  int  ndef_type;
    unsigned  int  length;
    unsigned short data[NDEF_DATA_LEN];

} NFC_NDEF_DATA_S;


typedef union
{
    NFC_MIFARE1K_DATA_S    nfc_Mifare1K_data;
    NFC_MIFARE4K_DATA_S    nfc_Mifare4K_data;
    NFC_NDEF_DATA_S    nfc_ndef_data;

} NFC_RW_DATA_U;


typedef struct
{
    unsigned int    read_type;               /*  which type want to read*/
    /* 1 for Mifare classic 1K */
    /* 2 for Mifare classic 4K */
    /* 3 for NDEF type*/
    unsigned int    address;                  /* for Mifare classic 1K used*/
    unsigned int    sector;                    /* for Mifare classic 4K used*/
    unsigned int    block;                     /* for Mifare classic 4K used*/
    unsigned char   AuthentificationKey;       /* KEY_A:0 , KEY_B:1 */

} NFC_TAGREAD_REQ_S;


typedef struct
{
    unsigned int    status;               /*  return read status, 0 success*/
    unsigned int    type;                 /*1 : Mifare classic 1K ,2: Mifare classic 4K, 3: NDEF */
    NFC_RW_DATA_U    nfc_read_data;

} NFC_TAGREAD_CNF_S;

typedef struct
{
    unsigned int    write_type;               /*  which type want to write*/
    NFC_RW_DATA_U    nfc_write_data;

} NFC_TAGWRITE_REQ_S;

//Nina add
typedef enum
{
    nfc_tag_DEFAULT    = 0,
    nfc_tag_MIFARE_UL  = 1,
    nfc_tag_MIFARE_STD = 2,
    nfc_tag_ISO1443_4A = 3,
    nfc_tag_ISO1443_4B = 4,
    nfc_tag_JEWWL      = 5,
    nfc_tag_NFC        = 6,
    nfc_tag_FELICA     = 7,
    nfc_tag_ISO15693   = 8,
    nfc_NDEF           = 9
} NFC_TAG_TYPE;


//Nina modify
typedef struct
{
    unsigned int    status;                /*  return read status, 0 success*/
    unsigned int    wrtie_type;      /*  return writed type*/
    //NFC_TAG_TYPE     wrtie_type;

} NFC_TAGWRITE_CNF_S;

typedef struct
{
    unsigned int    action;     /* 1: disconnect, */

} NFC_TAGDISCONNECT_REQ_S;

// Nina add
typedef struct
{
    unsigned int    status;      /*0: success*/

} NFC_TAGDISCONNECT_CNF_S;

typedef struct
{
    unsigned int    action;      /* 1: format to Ndef, */

} NFC_TAGFORMAT2NDEF_REQ_S;

// Nina add
typedef struct
{
    unsigned int    status;      /*0: success*/

} NFC_TAGFORMAT2NDEF_CNF_S;


typedef struct
{
    unsigned int   length;
    unsigned char data[TAG_RAW_DATA_LEN];
} NFC_TAGRAWCOM_REQ_typeA;

typedef struct
{
    unsigned int   length;
    unsigned char data[TAG_RAW_DATA_LEN];
} NFC_TAGRAWCOM_REQ_typeB;

typedef struct
{
    unsigned int   length;
    unsigned char  data[TAG_RAW_DATA_LEN];
} NFC_TAGRAWCOM_REQ_typeJewel;

typedef struct
{
    unsigned int   length;
    unsigned char  data[TAG_RAW_DATA_LEN];
} NFC_TAGRAWCOM_REQ_typeFelica;

typedef union
{
    NFC_TAGRAWCOM_REQ_typeA  req_data_typeA;
    NFC_TAGRAWCOM_REQ_typeB  req_data_typeB;
    NFC_TAGRAWCOM_REQ_typeJewel req_data_typeJewel;
    NFC_TAGRAWCOM_REQ_typeFelica req_data_typeFelica;

} NFC_TAGRAWCOM_REQ_DATA_U;

typedef struct
{
    unsigned int    action;     /*1: enable raw command */
    unsigned int    length;     /*Length of written data. Unit is byte. The data is stored in the Meta peer buffer*/

    // Nina add
    NFC_TAGRAWCOM_REQ_DATA_U req_data;

} NFC_TAGRAWCOMM_REQ_S;


typedef struct
{
    unsigned int   length;
    unsigned char data[TAG_RAW_DATA_LEN];

} NFC_TAGRAWCOM_CNF_typeA;

typedef struct
{
    unsigned int   length;
    unsigned char data[TAG_RAW_DATA_LEN];

} NFC_TAGRAWCOM_CNF_typeB;

typedef struct
{
    unsigned int   length;
    unsigned char  data[TAG_RAW_DATA_LEN];

} NFC_TAGRAWCOM_CNF_typeJewel;

typedef struct
{
    unsigned int   length;
    unsigned char  data[TAG_RAW_DATA_LEN];

} NFC_TAGRAWCOM_CNF_typeFelica;


typedef union
{
    NFC_TAGRAWCOM_CNF_typeA  rsp_data_typeA;
    NFC_TAGRAWCOM_CNF_typeB  rsp_data_typeB;
    NFC_TAGRAWCOM_CNF_typeJewel  rsp_data_typeJewel;
    NFC_TAGRAWCOM_CNF_typeFelica rsp_data_typeFelica;

} NFC_TAGRAWCOM_CNF_DATA_U;


// Nina add
typedef struct
{
    //NFC_TAG_TYPE    type;        /*Type A / Type B*/
    unsigned int    type;
    unsigned int    status;      /*0 : success*/
    NFC_TAGRAWCOM_CNF_DATA_U   rsp_data;
} NFC_TAGRAWCOMM_CNF_S;

typedef struct
{
    unsigned int    action;      /* 1 : send, 2 receive*/
    unsigned int    length;      /*Length of written data. Unit is byte. The data is stored in the Meta peer buffer*/

} NFC_P2PCOMM_REQ_S;

// Nina add
typedef struct
{
    unsigned int    status;   /* 0:success*/
    unsigned int    length;   /*Length of written data. Unit is byte.*/

} NFC_P2PCOMM_CNF_S;

typedef struct
{
    unsigned int    action;      /*1:start test, 0:stop test*/
    unsigned int    length;      /*Length of written data. Unit is byte. The data is stored in the Meta peer buffer*/

} NFC_RDCOMM_REQ_S;

//Nina add
typedef struct
{
    unsigned int    status;   /*Test result, 0:success*/
    unsigned int    length;   /*Length of written data. Unit is byte.*/

} NFC_RDCOMM_CNF_S;

typedef struct
{
    unsigned int   type;           /*Test type: currently, always set 1*/
    unsigned int   action;          /*Test action, 1: start test, 0:stop test*/

} NFC_SCRIPT_REQ_S;

typedef struct
{
    signed int   result;         /*Test result,0 :success*/

} NFC_SCRIPT_CNF_S;

typedef struct
{
    unsigned int   type;    /*Test type: currently, always set 1*/
    unsigned int   action;    /*Test action, 1: start test, 0:stop test*/
    unsigned char  modulation_type;   /* 0:type A, 1:type B, 2:type F, 3:No Modulation */
    unsigned char  bitrate;           /* 0:106kbps, 1:212kbps, 2:424kbps */
} NFC_TXALWAYS_REQ_S;


typedef struct
{
    unsigned int   type;           /*Test type: currently, always set 1*/
    unsigned int   action;           /*Test action, 1: start test, 0:stop test*/
    unsigned short  technology;    /*bitmask: MifareUL=bit 0, MifareStd=bit1, ISO14443_4A=bit 2, ISO14443_4B=bit 3, Jewel=bit 4, Felica=bit 5, ISO15693=bit 6 */
    unsigned short  protocols;     /*bitmask: Iso14443A=bit 0, Iso14443B=bit 1, Felica212=bit 2, Felica424=bit 3, Iso15693=bit 4 */
} NFC_CARDEMULATION_REQ_S;

typedef struct
{
    unsigned int   type;                /*Test type: currently, always set 1*/
    unsigned int   action;          /*Test action, 1: start test, 0:stop test*/
    unsigned int   uid_type;        /* 1: uid 4bytes, 2 : uid 7bytes*/
    unsigned short data[UID_DATA_LEN];       /*uid content*/

} NFC_SCRIPTUID_REQ_S;

typedef struct
{
    signed int   result;                 /*Test result, 0: success*/
    unsigned int uid_type;         /* 1: uid 4bytes, 2 : uid 7bytes */
    unsigned short data[UID_DATA_LEN];      /*uid content*/

} NFC_SCRIPTUID_CNF_S;

typedef struct
{
    unsigned int   type;
    unsigned int   action;
    unsigned short  technology;
    unsigned short  protocols;
} NFC_CARDMODETEST_REQ_S;

//Chunlan 2013-4-28

typedef enum
{
    nfc_ndef_lang_DEFAULT = 0,
    nfc_ndef_lang_DE = 1,
    nfc_ndef_lang_EN = 2,
    nfc_ndef_lang_FR = 3
} NFC_NDEF_LANG_TYPE;

typedef enum
{
    nfc_ndef_type_uri = 0,
    nfc_ndef_type_text,
    nfc_ndef_type_sp,
    nfc_ndef_type_others,
} NFC_NDEF_TYPE;

typedef struct
{
    char   Name[64];
    char   Compagny[64];
    char   Titlep[64];
    char   Tel[32];
    char   Email[64];
    char   Adress[128];
    char   PostalCode[32];
    char   City[64];
    char   CompagnyUrl[64];
} Vcard;

typedef struct
{
    unsigned char  Compagny[64];
    unsigned short CompagnyLength;
    unsigned char  CompagnyUrl[64];
    unsigned short CompagnyUrlLength;
} SmartPoster;

typedef struct
{
    unsigned short DataLength;
    unsigned char  data[TAG_WRITE_MAXDATA];
} Text_S;

typedef struct
{
    unsigned short URLLength;
    unsigned char  URLData[URL_DATA];
} URL_S;

typedef struct
{
    char   EXTTagType[64];
    char   EXTData[TAG_WRITE_MAXDATA];
    unsigned short EXTLength;
} EXTTag;

typedef union
{
    //    SmartPoster  SP_Data;
    //    Vcard        VC_Data;
    Text_S         TX_Data;
    URL_S          URL_Data;
    //    EXTTag       EXT_Data;
} NFC_TAG_WRITE_NDEF_DATA;

typedef struct
{
    unsigned int                    length;
    //    NFC_NDEF_TYPE             ndef_type;
    unsigned int ndef_type;
    //    NFC_NDEF_LANG_TYPE        language;
    unsigned int language;
    NFC_TAG_WRITE_NDEF_DATA   ndef_data;
} NFC_TAG_WRITE_NDEF;

typedef struct
{
    unsigned int action;          /* Action, please refer ENUM of EM_ACTION*/
    unsigned int supporttype;     /* supporttype, please refer BITMAP of EM_ALS_READER_M_TYPE*/
    unsigned int typeA_datarate;  /* TypeA,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
    unsigned int typeB_datarate;  /* TypeB,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
    unsigned int typeV_datarate;  /* TypeV,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
    unsigned int typeF_datarate;  /* TypeF,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
    unsigned int typeV_subcarrier;/* 0: subcarrier, 1 :dual subcarrier*/
    //    unsigned int typeV_codingmode;/*0:1 out of 4, 1: 1 out of 256*/
} NFC_EM_ALS_READERM_REQ_S;

typedef struct
{
    int  result;          /* 0:Success,Tag connected, 1: Fail, 2:Tag disconnected*/
    unsigned int isNDEF;          /* 1:NDEF, 0: Non-NDEF*/
    unsigned int UidLen;
    unsigned char  Uid[32];
} NFC_EM_ALS_READERM_NTF_S;

typedef struct
{
    int  result;          /* 0:Success, 1: Fail,*/
} NFC_EM_ALS_READERM_CNF_S;

typedef struct
{
    int  action;          /* Action, please refer ENUM of EM_OPT_ACTION*/
    NFC_TAG_WRITE_NDEF ndef_write;
} NFC_EM_ALS_READERM_OPT_REQ_S;

typedef struct
{
    //   NFC_NDEF_TYPE ndef_type;
    unsigned int   length;
    unsigned int ndef_type;
    unsigned char  recordId[32];
    unsigned char  lang[3];
    unsigned char  recordFlags;
    unsigned char  recordTnf;
    unsigned char  data[512];
} NFC_TAG_READ_NDEF;

typedef struct
{
    unsigned int  result;          /* 0:Success,1:Fail*/
    NFC_TAG_READ_NDEF ndef_read;
} NFC_EM_ALS_READERM_OPT_CNF_S;

/* --------------------------------------------------------*/
/* P2P_MODE_RELATED                                        */
/* --------------------------------------------------------*/
typedef struct
{
    unsigned int action;          /* Action, please refer ENUM of EM_ACTION*/
    unsigned int supporttype;     /* supporttype, please refer BITMAP of EM_ALS_READER_M_TYPE*/
    unsigned int typeA_datarate;  /* TypeA,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
    unsigned int typeF_datarate;  /* TypeV,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
    unsigned int mode;            /* BITMAPS bit0: Passive mode, bit1: Active mode, please refer BITMAP of EM_P2P_MODE*/
    unsigned int role;            /* BITMAPS bit0: Initator, bit1: Target, please refer BITMAP of EM_P2P_ROLE*/
    unsigned int isDisableCardM;  /* 0: , 1: disable card mode*/
} NFC_EM_ALS_P2P_REQ_S;

typedef struct
{
    int  link_status;     /* 1:llcp link is up,0:llcp link is down*/
    //UINT32  datalen;
    //UINT8 data[256];
} NFC_EM_ALS_P2P_NTF_S;

typedef struct
{
    int  result;          /* 0:Success,1:Fail*/
} NFC_EM_ALS_P2P_CNF_S;

/* -------------------------------------------------------- */
/* CARD_MODE_RELATED                                        */
/* -------------------------------------------------------- */
typedef struct
{

    unsigned int seid;
    unsigned int status;
    unsigned int type;
    unsigned int connecttype;
    unsigned int lowpowermode;
    unsigned int bpf;

} mtk_nfc_tool_se_info;

typedef struct
{

    unsigned int status;
    mtk_nfc_tool_se_info SeInfor[MTK_NFC_MAX_SE_NUM];
    unsigned char SeCount;

} NFC_EM_SE_GET_LIST;


typedef struct
{
    unsigned int action;          /* Action, please refer ENUM of EM_ACTION*/
    unsigned int SWNum;           /* SWNum, please refer BITMAP of EM_ALS_CARD_M_SW_NUM*/
    unsigned int supporttype;     /* supporttype, please refer BITMAP of EM_ALS_READER_M_TYPE*/
    unsigned int fgvirtualcard;   /* 1:enable virtual card, 0:disable virtual card(default)   */
} NFC_EM_ALS_CARDM_REQ_S;

typedef struct
{
    int  result;          /*0:Success,1:Fail*/
} NFC_EM_ALS_CARDM_CNF_S;

/* -------------------------------------------------------- */
/* POLLING_MODE_RELATED                                     */
/* -------------------------------------------------------- */
typedef struct
{
    unsigned int action;          /* Action, please refer ENUM of EM_ACTION*/
    unsigned int phase;           /* 0:Listen phase, 1:Pause phase*/
    unsigned int Period;
    unsigned int enablefunc;      /* enablefunc, please refer BITMAP of EM_ENABLE_FUNC*/
    NFC_EM_ALS_P2P_REQ_S     p2pM;
    NFC_EM_ALS_CARDM_REQ_S   cardM;
    NFC_EM_ALS_READERM_REQ_S readerM;
} NFC_EM_POLLING_REQ_S;

typedef struct
{
    int  result;          /* 0:Success,1:Fail*/
} NFC_EM_POLLING_CNF_S;

typedef union
{
    NFC_EM_ALS_P2P_NTF_S     p2p;
    NFC_EM_ALS_CARDM_CNF_S   card;
    NFC_EM_ALS_READERM_NTF_S reader;
} NFC_EM_POLLING_FUNC_NTF_S;

typedef struct
{
    int detecttype;       /* enablefunc, please refer ENUM of EM_ENABLE_FUNC*/
    NFC_EM_POLLING_FUNC_NTF_S ntf;
} NFC_EM_POLLING_NTF_S;

/* -------------------------------------------------------- */
/* TX carrier signal                                        */
/* -------------------------------------------------------- */
typedef struct
{
    unsigned int action;          /* Action, please refer ENUM of EM_ACTION*/
} NFC_EM_TX_CARR_ALS_ON_REQ_S;

typedef struct
{
    unsigned int result;          /* 0:Success,1:Fail*/
} NFC_EM_TX_CARR_ALS_ON_CNF_S;

/* -------------------------------------------------------- */
/* CARD_MODE_RELATED                                        */
/* -------------------------------------------------------- */

typedef struct
{
    unsigned int action;          /* Action, please refer ENUM of EM_ACTION*/
    unsigned int supporttype;     /* supporttype, please refer BITMAP of EM_ALS_READER_M_TYPE*/
    //UINT32 typeA_datarate;  /* TypeA,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
    //UINT32 typeB_datarate;  /* TypeB,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
    unsigned int typeF_datarate;  /* TypeF,datarate, please refer BITMAP of EM_ALS_READER_M_SPDRATE*/
} NFC_EM_VIRTUAL_CARD_REQ_S;

typedef struct
{
    unsigned int result;          /* 0:Success,1:Fail*/
} NFC_EM_VIRTUAL_CARD_CNF_S;

/* --------------------------------------------------------*/
/* PNFC command                                            */
/* --------------------------------------------------------*/
typedef struct
{
    unsigned int   action;          /* Action, please refer ENUM of EM_ACTION*/
    unsigned int   datalen;
    unsigned char  data[256];
} NFC_EM_PNFC_RAW_REQ_S;

typedef struct
{
    NFC_EM_PNFC_RAW_REQ_S pnfc_req;
} NFC_EM_PNFC_REQ_S;

typedef struct
{
    unsigned int result;          /* 0:Success,1:Fail*/
    unsigned int datalen;
    unsigned char  data[256];
} NFC_EM_PNFC_CNF_S;


/* --------------------------------------------------------*/
/* Version                                                 */
/* --------------------------------------------------------*/

typedef struct
{
    unsigned short fw_ver;
    unsigned short hw_ver;
    char   mw_ver[VERSION_MW];
} NFC_SW_VERSION_CNF_S;

/* --------------------------------------------------------*/
/* HW Test Tool Version                                                 */
/* --------------------------------------------------------*/

typedef struct
{
    unsigned int version;
} NFC_META_CHIP_VER_CNF_S;

/* --------------------------------------------------------*/
/* Option setting                                          */
/* --------------------------------------------------------*/
typedef struct
{
    unsigned short   forceDownLoad;
    unsigned short   TagAutoPresenceChk;
} NFC_TEST_MODE_SETTING_REQ_S;

typedef struct
{
    int result;
} NFC_TEST_MODE_SETTING_CNF_S;

/* --------------------------------------------------------*/
/* Loopback set                                            */
/* --------------------------------------------------------*/
typedef struct
{
    char   action;
} NFC_LOOPBACK_TEST_REQ_S;

typedef struct
{
    int result;
} NFC_LOOPBACK_TEST_CNF_S;

/* --------------------------------------------------------*/
/* SWP Test                                                */
/* --------------------------------------------------------*/
typedef struct
{
    int  action;
    int  SEmap;
} NFC_FM_SWP_TEST_REQ_S;

typedef struct
{
    int result;
} NFC_FM_SWP_TEST_CNF_S;
//  NFC: Callback function definition
//typedef void (__stdcall * NFC_DISCOVERY_CB)(const NFC_DISCOVERY_CNF * pDisCnf, const short token, void *usrData);

typedef void (__stdcall *META_NFC_NOTIFY_CNF)(const NFC_EM_ALS_READERM_NTF_S *cnf);
typedef void (__stdcall *META_NFC_P2P_NOTIRY)(const NFC_EM_ALS_P2P_NTF_S *p2p_cnf);
typedef void (__stdcall *META_NFC_POOLINGLOOP_NOTIFY)(const NFC_EM_POLLING_NTF_S *pooling_loop_cnf);

//  NFC: API declaration
META_RESULT  __stdcall SP_META_NFC_Setting(unsigned int  ms_timeout, NFC_SETTING_REQ_S *pSetReq, NFC_SETTING_CNF_S *pSetCnf);
META_RESULT  __stdcall SP_META_NFC_Setting_r(const int meta_handle, unsigned int  ms_timeout, NFC_SETTING_REQ_S *pSetReq, NFC_SETTING_CNF_S *pSetCnf);
META_RESULT  __stdcall SP_META_NFC_RegNotify(unsigned int  ms_timeout, NFC_REGNOTIFY_REQ_S *pRegReq, NFC_REGNOTIFY_CNF_S *pRegCnf);
META_RESULT  __stdcall SP_META_NFC_RegNotify_r(const int meta_handle, unsigned int  ms_timeout, NFC_REGNOTIFY_REQ_S *pRegReq, NFC_REGNOTIFY_CNF_S *pRegCnf);
//META_RESULT  __stdcall SP_META_NFC_SecureElement(unsigned int  ms_timeout, NFC_SECURE_REQ_S * pSecReq);
//META_RESULT  __stdcall SP_META_NFC_SecureElement_r(const int meta_handle, unsigned int  ms_timeout, NFC_SECURE_REQ_S * pSecReq);
META_RESULT  __stdcall SP_META_NFC_SecureElement(unsigned int  ms_timeout, NFC_SECURE_REQ_S *pSecReq, NFC_SECURE_CNF_S *pSecCnf);
META_RESULT  __stdcall SP_META_NFC_SecureElement_r(const int meta_handle, unsigned int  ms_timeout, NFC_SECURE_REQ_S *pSecReq, NFC_SECURE_CNF_S *pSecCnf);
//META_RESULT  __stdcall SP_META_NFC_Discovery(unsigned int  ms_timeout, const NFC_DISCOVERY_CB cb, short *token, void *usrData);
//META_RESULT  __stdcall SP_META_NFC_Discovery_r(const int meta_handle, unsigned int  ms_timeout, const NFC_DISCOVERY_CB cb, short *token, void *usrData);
//META_RESULT  __stdcall SP_META_NFC_Discovery(unsigned int  ms_timeout, NFC_DISCOVERY_REQ * pDisReq, const NFC_DISCOVERY_CB cb, short *token, void *usrData);
//META_RESULT  __stdcall SP_META_NFC_Discovery_r(const int meta_handle, unsigned int  ms_timeout, NFC_DISCOVERY_REQ * pDisReq, const NFC_DISCOVERY_CB cb, short *token, void *usrData);
META_RESULT  __stdcall SP_META_NFC_Discovery(unsigned int  ms_timeout, NFC_DISCOVERY_REQ_S *pDisReq, NFC_DISCOVERY_CNF_S *pDisCnf);
META_RESULT  __stdcall SP_META_NFC_Discovery_r(const int meta_handle, unsigned int  ms_timeout, NFC_DISCOVERY_REQ_S *pDisReq, NFC_DISCOVERY_CNF_S *pDisCnf);
META_RESULT  __stdcall SP_META_NFC_TagRead(unsigned int  ms_timeout, NFC_TAGREAD_REQ_S *pTagReadReq, NFC_TAGREAD_CNF_S *pTagReadCnf);
META_RESULT  __stdcall SP_META_NFC_TagRead_r(const int meta_handle, unsigned int  ms_timeout, NFC_TAGREAD_REQ_S *pTagReadReq, NFC_TAGREAD_CNF_S *pTagReadCnf);
META_RESULT  __stdcall SP_META_NFC_TagWrite(unsigned int  ms_timeout, NFC_TAGWRITE_REQ_S *pTagWriteReq, NFC_TAGWRITE_CNF_S *pTagWriteCnf);
META_RESULT  __stdcall SP_META_NFC_TagWrite_r(const int meta_handle, unsigned int  ms_timeout, NFC_TAGWRITE_REQ_S *pTagWriteReq, NFC_TAGWRITE_CNF_S *pTagWriteCnf);
META_RESULT  __stdcall SP_META_NFC_TagDisconnect(unsigned int  ms_timeout, NFC_TAGDISCONNECT_REQ_S *pDisReq, NFC_TAGDISCONNECT_CNF_S *pDisCnf);
META_RESULT  __stdcall SP_META_NFC_TagDisconnect_r(const int meta_handle, unsigned int  ms_timeout, NFC_TAGDISCONNECT_REQ_S *pDisReq, NFC_TAGDISCONNECT_CNF_S *pDisCnf);
META_RESULT  __stdcall SP_META_NFC_TagFormatNDEF(unsigned int  ms_timeout, NFC_TAGFORMAT2NDEF_REQ_S *pFormatReq, NFC_TAGFORMAT2NDEF_CNF_S *pFormatCnf);
META_RESULT  __stdcall SP_META_NFC_TagFormatNDEF_r(const int meta_handle, unsigned int  ms_timeout, NFC_TAGFORMAT2NDEF_REQ_S *pFormatReq, NFC_TAGFORMAT2NDEF_CNF_S *pFormatCnf);
META_RESULT  __stdcall SP_META_NFC_TagRawComm(unsigned int  ms_timeout, NFC_TAGRAWCOMM_REQ_S *pRawReq, NFC_TAGRAWCOMM_CNF_S *pRawCnf);
META_RESULT  __stdcall SP_META_NFC_TagRawComm_r(const int meta_handle, unsigned int  ms_timeout, NFC_TAGRAWCOMM_REQ_S *pRawReq, NFC_TAGRAWCOMM_CNF_S *pRawCnf);
META_RESULT  __stdcall SP_META_NFC_P2PComm(unsigned int  ms_timeout, NFC_P2PCOMM_REQ_S *pP2PReq, NFC_P2PCOMM_CNF_S *pP2PCnf);
META_RESULT  __stdcall SP_META_NFC_P2PComm_r(const int meta_handle, unsigned int  ms_timeout, NFC_P2PCOMM_REQ_S *pP2PReq, NFC_P2PCOMM_CNF_S *pP2PCnf);
META_RESULT  __stdcall SP_META_NFC_RDComm(unsigned int  ms_timeout, NFC_RDCOMM_REQ_S *pRDReq, NFC_RDCOMM_CNF_S *pRDCnf);
META_RESULT  __stdcall SP_META_NFC_RDComm_r(const int meta_handle, unsigned int  ms_timeout, NFC_RDCOMM_REQ_S *pRDReq, NFC_RDCOMM_CNF_S *pRDCnf);
META_RESULT  __stdcall SP_META_NFC_TxAlwaysOn(unsigned int  ms_timeout, NFC_TXALWAYS_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_TxAlwaysOn_r(const int meta_handle, unsigned int  ms_timeout, NFC_TXALWAYS_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_TxAlwaysOnWOACK(unsigned int  ms_timeout, NFC_TXALWAYS_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_TxAlwaysOnWOACK_r(const int meta_handle, unsigned int  ms_timeout, NFC_TXALWAYS_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
//META_RESULT  __stdcall SP_META_NFC_CardEmulationMode(unsigned int  ms_timeout, NFC_CARDEMULATION_REQ_S * pScriptReq, NFC_SCRIPT_CNF_S * pScriptCnf);
//META_RESULT  __stdcall SP_META_NFC_CardEmulationMode_r(const int meta_handle, unsigned int  ms_timeout, NFC_CARDEMULATION_REQ_S * pScriptReq, NFC_SCRIPT_CNF_S * pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_ReaderModeTest(unsigned int  ms_timeout, NFC_SCRIPT_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_ReaderModeTest_r(const int meta_handle, unsigned int  ms_timeout, NFC_SCRIPT_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_P2PModeTest(unsigned int  ms_timeout, NFC_SCRIPT_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_P2PModeTest_r(const int meta_handle, unsigned int  ms_timeout, NFC_SCRIPT_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_SWPSelfTest(unsigned int  ms_timeout, NFC_SCRIPT_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_SWPSelfTest_r(const int meta_handle, unsigned int  ms_timeout, NFC_SCRIPT_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_AntennaSelfTest(unsigned int  ms_timeout, NFC_SCRIPT_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_AntennaSelfTest_r(const int meta_handle, unsigned int  ms_timeout, NFC_SCRIPT_REQ_S *pScriptReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_TagUidRW(unsigned int  ms_timeout, NFC_SCRIPTUID_REQ_S *pUidReq, NFC_SCRIPTUID_CNF_S *pUidCnf);
META_RESULT  __stdcall SP_META_NFC_TagUidRW_r(const int meta_handle, unsigned int  ms_timeout, NFC_SCRIPTUID_REQ_S *pUidReq, NFC_SCRIPTUID_CNF_S *pUidCnf);
META_RESULT  __stdcall SP_META_NFC_CardModeTest(unsigned int  ms_timeout, NFC_CARDMODETEST_REQ_S *pCardModeReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_CardModeTest_r(const int meta_handle, unsigned int  ms_timeout, NFC_CARDMODETEST_REQ_S *pCardModeReq, NFC_SCRIPT_CNF_S *pScriptCnf);
META_RESULT  __stdcall SP_META_NFC_Em_Als_Reader_Mode(unsigned int  ms_timeout, NFC_CARDMODETEST_REQ_S *pEmAlsReadermReq, NFC_EM_ALS_READERM_CNF_S *pEmAlsReadermCnf, META_NFC_NOTIFY_CNF nfc_c, int action);
META_RESULT  __stdcall SP_META_NFC_Em_Als_Reader_Mode_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_ALS_READERM_REQ_S *pEmAlsReadermReq, NFC_EM_ALS_READERM_CNF_S *pEmAlsReadermCnf, META_NFC_NOTIFY_CNF nfc_c, int action);
META_RESULT  __stdcall SP_META_NFC_Em_Als_Reader_Mode_OPT_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_ALS_READERM_OPT_REQ_S *pEmAlsReadermOptReq, NFC_EM_ALS_READERM_OPT_CNF_S *pEmAlsReadermOptCnf);
META_RESULT  __stdcall SP_META_NFC_Em_Als_Reader_Mode_OPT(unsigned int  ms_timeout, NFC_EM_ALS_READERM_OPT_REQ_S *pEmAlsReadermOptReq, NFC_EM_ALS_READERM_OPT_CNF_S *pEmAlsReadermOptCnf);
META_RESULT  __stdcall SP_META_NFC_Em_Als_P2P_Mode_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_ALS_P2P_REQ_S *pEmAlsP2PmReq, NFC_EM_ALS_P2P_CNF_S *pEmAlsP2PmCnf, META_NFC_P2P_NOTIRY nfc_cb);
META_RESULT  __stdcall SP_META_NFC_Em_Als_P2P_Mode(unsigned int  ms_timeout, NFC_EM_ALS_P2P_REQ_S *pEmAlsP2PmReq, NFC_EM_ALS_P2P_CNF_S *pEmAlsP2PmCnf, META_NFC_P2P_NOTIRY nfc_cb);
META_RESULT  __stdcall SP_META_NFC_CardMode_SetSE_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_SE_GET_LIST *pCardModeSetSECnf);
META_RESULT  __stdcall SP_META_NFC_CardMode_SetSE(unsigned int  ms_timeout, NFC_EM_SE_GET_LIST *pCardModeSetSECnf);
META_RESULT  __stdcall SP_META_NFC_CardMode_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_ALS_CARDM_REQ_S *pCardModeReq, NFC_EM_ALS_CARDM_CNF_S *pCardModeCnf);
META_RESULT  __stdcall SP_META_NFC_CardMode(unsigned int  ms_timeout,  NFC_EM_ALS_CARDM_REQ_S *pCardModeReq, NFC_EM_ALS_CARDM_CNF_S *pCardModeCnf);
META_RESULT  __stdcall SP_META_NFC_TX_Carrier_Signal_AlsOn_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_TX_CARR_ALS_ON_REQ_S *pTxCarrierAlsOnReq, NFC_EM_TX_CARR_ALS_ON_CNF_S *pTxCarrierAlsOnCnf);
META_RESULT  __stdcall SP_META_NFC_TX_Carrier_Signal_AlsOn(unsigned int  ms_timeout,  NFC_EM_TX_CARR_ALS_ON_REQ_S *pTxCarrierAlsOnReq, NFC_EM_TX_CARR_ALS_ON_CNF_S *pTxCarrierAlsOnCnf);
META_RESULT  __stdcall SP_META_NFC_Virtural_Card_Func_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_VIRTUAL_CARD_REQ_S *pVirtualCardFuncReq, NFC_EM_VIRTUAL_CARD_CNF_S *pVirtualCardFuncCnf);
META_RESULT  __stdcall SP_META_NFC_Virtural_Card_Func(unsigned int  ms_timeout,  NFC_EM_VIRTUAL_CARD_REQ_S *pVirtualCardFuncReq, NFC_EM_VIRTUAL_CARD_CNF_S *pVirtualCardFuncCnf);
META_RESULT  __stdcall SP_META_NFC_PNFC_COMMAND_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_PNFC_REQ_S *pPNFCCommandReq, NFC_EM_PNFC_CNF_S *pPNFCCommandCnf);
META_RESULT  __stdcall SP_META_NFC_PNFC_COMMAND(unsigned int  ms_timeout,  NFC_EM_PNFC_REQ_S *pPNFCCommandReq, NFC_EM_PNFC_CNF_S *pPNFCCommandCnf);
META_RESULT  __stdcall SP_META_NFC_VERSION_QUERY_r(const int meta_handle, unsigned int  ms_timeout, NFC_SW_VERSION_CNF_S *pVersionQueryCnf);
META_RESULT  __stdcall SP_META_NFC_VERSION_QUERY(unsigned int  ms_timeout, NFC_SW_VERSION_CNF_S *pVersionQueryCnf);
META_RESULT  __stdcall SP_META_NFC_Option_r(const int meta_handle, unsigned int  ms_timeout, NFC_TEST_MODE_SETTING_REQ_S *pOptionSettingReq, NFC_TEST_MODE_SETTING_CNF_S *pOptionSettingCnf);
META_RESULT  __stdcall SP_META_NFC_Option(unsigned int  ms_timeout,  NFC_TEST_MODE_SETTING_REQ_S *pOptionSettingReq, NFC_TEST_MODE_SETTING_CNF_S *pOptionSettingCnf);
META_RESULT  __stdcall SP_META_NFC_Loopback_Test_r(const int meta_handle, unsigned int  ms_timeout, NFC_LOOPBACK_TEST_REQ_S *pLoopbackTestReq, NFC_LOOPBACK_TEST_CNF_S *pLoopbackTestCnf);
META_RESULT  __stdcall SP_META_NFC_Loopback_Test(unsigned int  ms_timeout,  NFC_LOOPBACK_TEST_REQ_S *pLoopbackTestReq, NFC_LOOPBACK_TEST_CNF_S *pLoopbackTestCnf);
META_RESULT  __stdcall SP_META_NFC_SWP_Test_r(const int meta_handle, unsigned int  ms_timeout, NFC_FM_SWP_TEST_REQ_S *pSWPTestReq, NFC_FM_SWP_TEST_CNF_S *pSWPTestCnf);
META_RESULT  __stdcall SP_META_NFC_SWP_Test(unsigned int  ms_timeout,  NFC_FM_SWP_TEST_REQ_S *pSWPTestReq, NFC_FM_SWP_TEST_CNF_S *pSWPTestCnf);
META_RESULT  __stdcall SP_META_NFC_PollingLoopMode_r(const int meta_handle, unsigned int  ms_timeout, NFC_EM_POLLING_REQ_S *pPollingLoopModeReq, NFC_EM_POLLING_CNF_S *pPollingLoopModeCnf, META_NFC_POOLINGLOOP_NOTIFY poolingloopcb);
META_RESULT  __stdcall SP_META_NFC_PollingLoopMode(unsigned int  ms_timeout, NFC_EM_POLLING_REQ_S *pPollingLoopModeReq, NFC_EM_POLLING_CNF_S *pPollingLoopModeCnf, META_NFC_POOLINGLOOP_NOTIFY poolingloopcb);
META_RESULT  __stdcall SP_META_NFC_HW_Version_Test_r(const int meta_handle, unsigned int  ms_timeout, NFC_META_CHIP_VER_CNF_S *pHWVerTestCnf);
META_RESULT  __stdcall SP_META_NFC_HW_Version_Test(unsigned int  ms_timeout, NFC_META_CHIP_VER_CNF_S *pHWVerTestCnf);


//------------------------------------------------------------------------------
// Capture Related Functions
//------------------------------------------------------------------------------

typedef enum
{
    BAYER_PTN_GR = 0,
    BAYER_PTN_R,
    BAYER_PTN_B,
    BAYER_PTN_GB
} CAMERA_BAYER_PATTERN;




META_RESULT __stdcall SP_META_CCT_PreviewOnLCD_Ex(bool bEnablePreview);
META_RESULT __stdcall SP_META_CCT_PreviewOnLCD_Ex_r(const int meta_handle, bool bEnablePreview);
META_RESULT __stdcall SP_META_CCT_SubPreviewOnLCD(bool bEnablePreview);
META_RESULT __stdcall SP_META_CCT_SubPreviewOnLCD_r(const int meta_handle, bool bEnablePreview);
META_RESULT __stdcall SP_META_CCT_PhotoFlashControl(void);
META_RESULT __stdcall SP_META_CCT_PhotoFlashControl_r(const int meta_handle);




// 2011-11-10 Wei Fang add


META_RESULT __stdcall SP_META_GetDynamicUSBComPortExWithFilter(unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop, char *info, int length, char *valid_usb_info);
META_RESULT __stdcall SP_META_GetDynamicUSBComPortExWithFilter_r(const int meta_handle, unsigned int ms_scan_timeout, unsigned short *com_port, int *p_scanstop, char *info, int length, char *valid_usb_info);


// EMMC Module



typedef struct
{
    unsigned char   status;   // The operation whether success , 1 means success
} EMMC_CLEAR_CNF_S;

typedef struct
{
    unsigned char   sign;   // No means
} EMMC_CLEAR_REQ_S;

typedef struct
{
    unsigned char   sign;   // No means
} EMMC_FORMAT_TCARD_REQ_S;

typedef struct
{
    unsigned char   sign;   // No means
} EMMC_UNMOUNT_REQ_S;

typedef struct
{
    unsigned char   status;   // The operation whether success , 1 means success
} EMMC_FORMAT_TCARD_CNF_S;

typedef struct
{
    unsigned char   status;   // The operation whether success , 1 means success
} EMMC_CLEAR_WITHOUT_TCARD_CNF_S;

typedef struct
{
    unsigned char   sign;   // No means
} EMMC_CLEAR_WITHOUT_TCARD_REQ_S;

typedef struct
{
    unsigned char   status;   // The operation whether success , 1 means success
} EMMC_UNMOUNT_CNF_S;

typedef enum
{
    FT_SHUTDOWN_OP_POWEROFF = 0,
    FT_SHUTDOWN_OP_REBOOT,
    FT_SHUTDOWN_OP_ATMDISCONNECT,
    FT_SHUTDOWN_OP_WAITUSB,
    FT_SHUTDOWN_OP_END = 0x0fffffff
} FT_SHUTDOWN_OP;


META_RESULT __stdcall SP_META_ClearValue_r(const int meta_handle, unsigned int  ms_timeout, EMMC_CLEAR_CNF_S *pCnf);
META_RESULT __stdcall SP_META_ClearValue(unsigned int  ms_timeout, EMMC_CLEAR_CNF_S *pCnf);

META_RESULT __stdcall SP_META_EMMC_FormatTCard_r(const int meta_handle, unsigned int  ms_timeout, EMMC_FORMAT_TCARD_CNF_S *pCnf);
META_RESULT __stdcall SP_META_EMMC_FormatTCard(unsigned int  ms_timeout, EMMC_FORMAT_TCARD_CNF_S *pCnf);

META_RESULT __stdcall SP_META_ClearValue_WithoutTCard_r(const int meta_handle, unsigned int  ms_timeout, EMMC_CLEAR_WITHOUT_TCARD_CNF_S *pCnf);
META_RESULT __stdcall SP_META_ClearValue_WithoutTCard(unsigned int  ms_timeout, EMMC_CLEAR_WITHOUT_TCARD_CNF_S *pCnf);

META_RESULT __stdcall SP_META_ClearValueEx_r(const int meta_handle, unsigned int  ms_timeout, EMMC_CLEAR_CNF_S *pCnf);
META_RESULT __stdcall SP_META_ClearValueEx(unsigned int  ms_timeout, EMMC_CLEAR_CNF_S *pCnf);

META_RESULT __stdcall SP_META_ClearValue_WithoutTCardEx_r(const int meta_handle, unsigned int  ms_timeout, EMMC_CLEAR_WITHOUT_TCARD_CNF_S *pCnf);
META_RESULT __stdcall SP_META_ClearValue_WithoutTCardEx(unsigned int  ms_timeout, EMMC_CLEAR_WITHOUT_TCARD_CNF_S *pCnf);

META_RESULT  __stdcall SP_META_Unmount_Data_r(const int meta_handle, unsigned int  ms_timeout, EMMC_UNMOUNT_CNF_S *pCnf);
META_RESULT  __stdcall SP_META_Unmount_Data(unsigned int  ms_timeout, EMMC_UNMOUNT_CNF_S *pCnf);


// unmount data and disconnect meta
META_RESULT  __stdcall SP_META_DisconnectWithTarget_Ex_r(const int meta_handle, EMMC_UNMOUNT_CNF_S *pCnf);
META_RESULT  __stdcall SP_META_Disconneted(const int meta_handle, const int mode);
// ENCRYPTED

typedef struct
{
    unsigned char  sign;   // No means
} CRYPTFS_QUERYSUPPORT_REQ;

typedef struct
{
    unsigned char   support;    // 1 means support; 0 means unsupport
} CRYPTFS_QUERYSUPPORT_CNF;

typedef struct
{
    unsigned char pwd[32];
    int  length;
} CRYPTFS_VERITIF_REQ;

typedef struct
{
    unsigned char match_result;   // 1 means match, 0 means unmatch
} CRYPTFS_VERITIF_CNF;


typedef struct
{
    unsigned char cfg;   // 0 means to disable 'default encryption', 1 means to enable 'default encryption'
} CRYPTFS_SET_CFG_REQ;

typedef struct
{
    unsigned char set_cfg_result; // 1 means to set cfg successfully, 0 means that failed to set cfg
} CRYPTFS_SET_CFG_CNF;


typedef struct
{
    unsigned char  sign;   // No means
} CRYPTFS_GET_CFG_REQ;

typedef struct
{
    unsigned char get_cfg_result;    //0 means to disable 'default encryption',
    //1 means to enable 'default encryption',
    //'F' means failure that no such cfg or something wrong
} CRYPTFS_GET_CFG_CNF;


META_RESULT __stdcall SP_META_ENCRYPTED_Support(unsigned int  ms_timeout, CRYPTFS_QUERYSUPPORT_CNF *pCnf);
META_RESULT __stdcall SP_META_ENCRYPTED_Support_r(const int meta_handle, unsigned int  ms_timeout, CRYPTFS_QUERYSUPPORT_CNF *pCnf);


META_RESULT __stdcall SP_META_ENCRYPTED_VertifyPwd_r(const int meta_handle, unsigned int  ms_timeout, CRYPTFS_VERITIF_REQ *pReq, CRYPTFS_VERITIF_CNF *pCnf);
META_RESULT __stdcall SP_META_ENCRYPTED_VertifyPwd(unsigned int  ms_timeout, CRYPTFS_VERITIF_REQ *pReq, CRYPTFS_VERITIF_CNF *pCnf);

META_RESULT __stdcall SP_META_ENCRYPTED_SetConfig_r(const int meta_handle, unsigned int  ms_timeout, CRYPTFS_SET_CFG_REQ *pReq, CRYPTFS_SET_CFG_CNF *pCnf);
META_RESULT __stdcall SP_META_ENCRYPTED_SetConfig(unsigned int  ms_timeout, CRYPTFS_SET_CFG_REQ *pReq, CRYPTFS_SET_CFG_CNF *pCnf);

META_RESULT __stdcall SP_META_ENCRYPTED_GetConfig_r(const int meta_handle, unsigned int  ms_timeout, CRYPTFS_GET_CFG_CNF *pCnf);
META_RESULT __stdcall SP_META_ENCRYPTED_GetConfig(unsigned int  ms_timeout, CRYPTFS_GET_CFG_CNF *pCnf);


//Set mobile log for meta mode
typedef struct
{
    unsigned int level;
} SET_LOG_LEVEL_REQ;

typedef struct
{
    int reserved;
} SET_LOG_LEVEL_CNF;

META_RESULT __stdcall SP_META_SetLogLevel(unsigned int ms_timeout, SET_LOG_LEVEL_REQ *req, SET_LOG_LEVEL_CNF *cnf);
META_RESULT __stdcall SP_META_SetLogLevel_r(const int meta_handle, unsigned int ms_timeout, SET_LOG_LEVEL_REQ *req, SET_LOG_LEVEL_CNF *cnf);

META_RESULT __stdcall SP_META_SDIOAutoCalibration(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_SDIOAutoCalibration_r(const int meta_handle, unsigned int ms_timeout);

META_RESULT __stdcall SP_META_SDIOCheckCalibration(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_SDIOCheckCalibration_r(const int meta_handle, unsigned int ms_timeout);

META_RESULT __stdcall SP_META_BT_OPEN(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_BT_OPEN_r(const int meta_handle, unsigned int ms_timeout);

META_RESULT __stdcall SP_META_BT_CLOSE(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_BT_CLOSE_r(const int meta_handle, unsigned int ms_timeout);

META_RESULT __stdcall SP_META_WIFI_OPEN(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WIFI_OPEN_r(const int meta_handle, unsigned int ms_timeout);

META_RESULT __stdcall SP_META_WIFI_CLOSE(unsigned int ms_timeout);
META_RESULT __stdcall SP_META_WIFI_CLOSE_r(const int meta_handle, unsigned int ms_timeout);

#define MAX_WIFI_SCRIPT_LENGTH 1024

typedef struct
{
    unsigned char script[MAX_WIFI_SCRIPT_LENGTH];
} WIFI_SCRIPT_REQ;

typedef struct
{
    unsigned char confirm[MAX_WIFI_SCRIPT_LENGTH];
} WIFI_SCRIPT_CNF;

META_RESULT  __stdcall SP_META_WiFi_SendScript(const int meta_handle, unsigned int  ms_timeout, WIFI_SCRIPT_REQ *req, WIFI_SCRIPT_CNF *cnf);
META_RESULT  __stdcall SP_META_WiFi_SendScript_r(const int meta_handle, unsigned int  ms_timeout, WIFI_SCRIPT_REQ *req, WIFI_SCRIPT_CNF *cnf);

typedef struct
{
    UINT32 PL_CAL_ID;
    UINT32 Action;
    UINT32 Flags;
    UINT32 InputParamCnt;
    UINT32 Inputparam[100];
} WIFI_PL_CALIBRATION_REQ;

typedef struct
{
    UINT32 PL_CAL_ID;
    UINT32 Action;
    UINT32 Flags;
    UINT32 OutputParamCnt;
    UINT32 Outputparam[100];
} WIFI_PL_CALIBRATION_CNF;

META_RESULT __stdcall SP_META_WIFI_PLCalibration_r(const int meta_handle, unsigned int ms_timeout,  WIFI_PL_CALIBRATION_REQ *req, WIFI_PL_CALIBRATION_CNF *cnf);
META_RESULT __stdcall SP_META_WIFI_PLCalibration(unsigned int ms_timeout, WIFI_PL_CALIBRATION_REQ *req, WIFI_PL_CALIBRATION_CNF *cnf);

typedef struct
{
    UINT32 Action;
    UINT32 InitialVale;
    float Slop;
    UINT32 AAC;
    UINT32 CAP_ID;
} WIFI_AFC_Calibration_REQ;

typedef struct
{
    UINT32 Status;
    UINT32 AAC;
    UINT32 CAP_ID;
    float temperature;
} WIFI_AFC_Calibration_CNF;

typedef struct
{
    UINT32 Action;
    float C0;
    float C1;
    UINT32 SamplePoint;
    UINT32 SPInterval;
    UINT32 HeaterTime;
    float CenterFreq;
    float Temperature;
} WIFI_C0C1_Calibration_REQ;

typedef struct
{
    UINT32 Status;
    float C0;
    float C1;
    float tempture[12];
    float foe_ppm[12];
} WIFI_C0C1_Calibration_CNF;

typedef struct
{
    UINT32 Action;   //Action   0 : use for AFC  1 : use for C0/C1
    UINT32 parameter1; // Action=0   parameter1=AAC   Action=1  parameter1=C0
    UINT32 parameter2; // Action=0   parameter2=CAP_ID   Action=2  parameter1=C1
} WIFI_Write_NVRAM_REQ;

typedef struct
{
    UINT32 Status;
} WIFI_Write_NVRAM_CNF;

typedef struct
{
    UINT32 Action;   //Action   0 : use for AFC  1 : use for C0/C1
    UINT32 parameter1; // Action=0   parameter1=AAC   Action=1  parameter1=C0
    UINT32 parameter2; // Action=0   parameter2=CAP_ID   Action=2  parameter1=C1
} WIFI_Write_File_REQ;

typedef struct
{
    UINT32 Status;
} WIFI_Write_File_CNF;

typedef struct
{
    UINT32 Action;   //Action   0 : use for AFC  1 : use for C0/C1
} WIFI_Read_NVRAM_REQ;

typedef struct
{
    UINT32 Status;
    UINT32 parameter1;  // if request Action=0 parameter1=AAC  else Action=1  parameter1=C0
    UINT32 parameter2;  // if request Action=0 parameter2=AAC  else Action=1  parameter2=C1
} WIFI_Read_NVRAM_CNF;

typedef struct
{
    UINT32 Action;   //Action   0 : use for AFC  1 : use for C0/C1
} WIFI_Read_File_REQ;

typedef struct
{
    UINT32 Status;
    UINT32 parameter1;  // if request Action=0 parameter1=AAC  else Action=1  parameter1=C0
    UINT32 parameter2;  // if request Action=0 parameter2=AAC  else Action=1  parameter2=C1
} WIFI_Read_File_CNF;

typedef struct
{
    UINT32 Action;
    float Data;
} WIFI_FreErr_Calibration_REQ; /* sync to WIFI_Update_Instrument_Status_REQ @ wifi adapter */

typedef struct
{
    UINT32 Status;
    UINT32 NextAction;
} WIFI_FreErr_Calibration_CNF; /* sync to WIFI_Update_Instrument_Status_CNF @ wifi adapter */

typedef union
{
    WIFI_AFC_Calibration_REQ afc_cmd;
    WIFI_C0C1_Calibration_REQ coc1_cmd;
    WIFI_Write_NVRAM_REQ write_nvram_cmd;
    WIFI_Write_File_REQ write_file_cmd;
    WIFI_Read_NVRAM_REQ read_nvram_cmd;
    WIFI_Read_File_REQ read_file_cmd;
    WIFI_FreErr_Calibration_REQ fre_err_cmd;
} FT_WIFI_AFC_REQ_CMD;


typedef union
{
    WIFI_AFC_Calibration_CNF afc_cmd;
    WIFI_C0C1_Calibration_CNF coc1_cmd;
    WIFI_Write_NVRAM_CNF write_nvram_cmd;
    WIFI_Write_File_CNF write_file_cmd;
    WIFI_Read_NVRAM_CNF read_nvram_cmd;
    WIFI_Read_File_CNF read_file_cmd;
    WIFI_FreErr_Calibration_CNF fre_err_cmd;
} FT_WIFI_AFC_CNF_CMD;

typedef enum
{
    WIFI_AFC_Calibration = 0,
    WIFI_C0C1_Calibration = 1,
    WIFI_Write_NVRAM = 2,
    WIFI_Write_File = 3,
    WIFI_Read_NVRAM = 4,
    WIFI_Read_File = 5,
    WIFI_FRE_ERR_Calibration = 6 /* sync to WIFI_Update_Instrument_Status @ wifi adapter */
} WIFI_CMDID;

typedef struct
{
    WIFI_CMDID cmd_id;
    FT_WIFI_AFC_REQ_CMD cmd;
} WIFI_AFC_REQ;

typedef struct
{
    WIFI_CMDID cmd_id;
    FT_WIFI_AFC_CNF_CMD cmd;
} WIFI_AFC_CNF;

META_RESULT __stdcall SP_META_WIFI_AFC_Calibration(unsigned int ms_timeout, WIFI_AFC_Calibration_REQ *req, WIFI_AFC_Calibration_CNF *cnf);
META_RESULT __stdcall SP_META_WIFI_AFC_Calibration_r(const int meta_handle, unsigned int ms_timeout, WIFI_AFC_Calibration_REQ *req, WIFI_AFC_Calibration_CNF *cnf);

META_RESULT __stdcall SP_META_WIFI_C0C1_Calibration(unsigned int ms_timeout, WIFI_C0C1_Calibration_REQ *req, WIFI_C0C1_Calibration_CNF *cnf);
META_RESULT __stdcall SP_META_WIFI_C0C1_Calibration_r(const int meta_handle, unsigned int ms_timeout, WIFI_C0C1_Calibration_REQ *req, WIFI_C0C1_Calibration_CNF *cnf);

META_RESULT __stdcall SP_META_WIFI_AFC_Write_NVRAM_REQ(unsigned int ms_timeout, WIFI_Write_NVRAM_REQ *req, WIFI_Write_NVRAM_CNF *cnf);
META_RESULT __stdcall SP_META_WIFI_AFC_Write_NVRAM_REQ_r(const int meta_handle, unsigned int ms_timeout, WIFI_Write_NVRAM_REQ *req, WIFI_Write_NVRAM_CNF *cnf);

META_RESULT __stdcall SP_META_WIFI_AFC_Write_File_REQ(unsigned int ms_timeout, WIFI_Write_File_REQ *req, WIFI_Write_File_CNF *cnf);
META_RESULT __stdcall SP_META_WIFI_AFC_Write_File_REQ_r(const int meta_handle, unsigned int ms_timeout, WIFI_Write_File_REQ *req, WIFI_Write_File_CNF *cnf);

META_RESULT __stdcall SP_META_WIFI_AFC_Read_NVRAM_REQ(unsigned int ms_timeout, WIFI_Read_NVRAM_REQ *req, WIFI_Read_NVRAM_CNF *cnf);
META_RESULT __stdcall SP_META_WIFI_AFC_Read_NVRAM_REQ_r(const int meta_handle, unsigned int ms_timeout, WIFI_Read_NVRAM_REQ *req, WIFI_Read_NVRAM_CNF *cnf);

META_RESULT __stdcall SP_META_WIFI_AFC_Read_File_REQ(unsigned int ms_timeout, WIFI_Read_File_REQ *req, WIFI_Read_File_CNF *cnf);
META_RESULT __stdcall SP_META_WIFI_AFC_Read_File_REQ_r(const int meta_handle, unsigned int ms_timeout, WIFI_Read_File_REQ *req, WIFI_Read_File_CNF *cnf);

META_RESULT __stdcall SP_META_WIFI_FreErr_Calibration(unsigned int ms_timeout, WIFI_FreErr_Calibration_REQ *req, WIFI_FreErr_Calibration_CNF *cnf);
META_RESULT __stdcall SP_META_WIFI_FreErr_Calibration_r(const int meta_handle, unsigned int ms_timeout, WIFI_FreErr_Calibration_REQ *req, WIFI_FreErr_Calibration_CNF *cnf);


//////////////////////////////////////////////////////////////////////////////////////////////////////
//For Colgin
#define MAX_CHIP_NUM 4
#define MAX_ANT_NUM 8
typedef enum
{
    WIFI_2G4,
    WIFI_5G,
    WIFI_6G,
    WIFI_5G_L,
    WIFI_5G_H,
    DAND_TYPE_END
} DAND_TYPE;

typedef struct
{
    unsigned char dbdc;    /* BIT0: DBDC support */
    unsigned char attenna_num;   /* 1:1x1, 2:2x2, 4:4x4,... */
    DAND_TYPE WF_band[MAX_ANT_NUM]; /*0:2.4G,1:5G,2:6G*/
} WIFI_QUERY_ITEM;

typedef struct
{
    unsigned char chip_num; /*wifi chip number */
    WIFI_QUERY_ITEM chip_info[MAX_CHIP_NUM];
} WIFI_QUERY_DEVICE;

META_RESULT  __stdcall SP_META_WIFI_Query_Chip_Info(unsigned int ms_timeout, WIFI_QUERY_DEVICE *DUTInfo);
META_RESULT  __stdcall SP_META_WIFI_Query_Chip_Info_r(const int meta_handle, unsigned int ms_timeout, WIFI_QUERY_DEVICE *DUTInfo);
META_RESULT  __stdcall SP_META_WIFI_Set_Chip_CalIdx(const int meta_handle, unsigned int ms_timeout, unsigned idx);
META_RESULT  __stdcall SP_META_WIFI_Set_Chip_CalIdx_r(const int meta_handle, unsigned int ms_timeout, unsigned idx);

/////////////////////////////////////////////////////////////////////////////////////////////////////
//HQA
////////////////////////////////////////////////////////////////////////////////////////////////////
#ifndef OPEN_SYSTEM_SUPPORT
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCSetChannel(unsigned int  ms_timeout, ULONG Band, ULONG CenterChannel0, ULONG CenterChannel1/*(for 160nc)*/, ULONG SystemBW, ULONG PerpacketBW, ULONG PrimarySelect,
                                                       ULONG Reason, ULONG ChannelBand, ULONG NewFreq);
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCSetChannel_r(const int meta_handle, unsigned int  ms_timeout, ULONG Band, ULONG CenterChannel0, ULONG CenterChannel1/*(for 160nc)*/, ULONG SystemBW, ULONG PerpacketBW, ULONG PrimarySelect,
                                                         ULONG Reason, ULONG ChannelBand, ULONG NewFreq);
META_RESULT  __stdcall SP_META_WiFi_HQA_OpenAdapter(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_HQA_OpenAdapter_r(const int meta_handle, unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetBandMode(unsigned int  ms_timeout, ULONG iBandMode, ULONG iBandType, ULONG reserved0, ULONG reserved1);
META_RESULT __stdcall SP_META_WiFi_HQA_SetBandMode_r(const int meta_handle, unsigned int  ms_timeout, ULONG iBandMode, ULONG iBandType, ULONG reserved0, ULONG reserved1);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetTxPath(unsigned int  ms_timeout, UCHAR TxPath);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetTxPath_r(const int meta_handle, unsigned int ms_timeout, UCHAR TxPath);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetRxPath(unsigned int  ms_timeout, UCHAR RxPath);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetRxPath_r(const int meta_handle, unsigned int ms_timeout, UCHAR RxPath);

META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCSetTXContent(unsigned int  ms_timeout, ULONG Band, ULONG FC, ULONG Dur, ULONG SeqID, ULONG RepeatRandomNormal, ULONG TxLength, ULONG PayloadLngth,
                                                         UCHAR *pSourceAddr, UCHAR *pDestAddr, UCHAR *pBSSID, UCHAR *pPayloadContent, ULONG pReserved0, ULONG pReserved1, ULONG pReserved2);
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCSetTXContent_r(const int meta_handle, unsigned int  ms_timeout, ULONG Band, ULONG FC, ULONG Dur, ULONG SeqID, ULONG RepeatRandomNormal, ULONG TxLength, ULONG PayloadLngth,
                                                           UCHAR *pSourceAddr, UCHAR *pDestAddr, UCHAR *pBSSID, UCHAR *pPayloadContent, ULONG pReserved0, ULONG pReserved1, ULONG pReserved2);
META_RESULT  __stdcall  SP_META_WiFi_HQA_SetTxPowerExt(unsigned int  ms_timeout, ULONG TxPower, ULONG BAND, ULONG Channel, ULONG ChannelBand, ULONG WFSelect);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetTxPowerExt_r(const int meta_handle, unsigned int  ms_timeout, ULONG TxPower, ULONG BAND, ULONG Channel, ULONG ChannelBand, ULONG WFSelect);

META_RESULT  __stdcall  SP_META_WiFi_HQA_SetRUSettings(unsigned int ms_timeout, ULONG BandIdx, ULONG Seg0Count, ULONG Seg1Count, UCHAR *pRUSettingsSeg0, ULONG *plenSeg0, UCHAR *pRUSettingsSeg1, ULONG *plenSeg1);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetRUSettings_r(const int meta_handle, unsigned int ms_timeout, ULONG BandIdx, ULONG Seg0Count, ULONG Seg1Count, UCHAR *pRUSettingsSeg0, ULONG *plenSeg0, UCHAR *pRUSettingsSeg1, ULONG *plenSeg1);
META_RESULT  __stdcall  SP_META_WiFi_HQA_DBDCStartTX(unsigned int ms_timeout, ULONG Band, ULONG PcaketCount, ULONG Preamble, ULONG Rate, ULONG Power, ULONG STBC, ULONG LDPC, ULONG iBF,
                                                     ULONG eBF, ULONG WlanIdx, ULONG AIFS, ULONG isShortGI, ULONG TXPath, ULONG Nss, ULONG *pReserved0, ULONG *pReserved1, ULONG *pReserved2);
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCStartTX_r(const int meta_handle, unsigned int ms_timeout, ULONG Band, ULONG PcaketCount, ULONG Preamble, ULONG Rate, ULONG Power, ULONG STBC, ULONG LDPC, ULONG iBF,
                                                      ULONG eBF, ULONG WlanIdx, ULONG AIFS, ULONG isShortGI, ULONG TXPath, ULONG Nss, ULONG *pReserved0, ULONG *pReserved1, ULONG *pReserved2);
META_RESULT  __stdcall  SP_META_WiFi_HQA_GetAFactor(unsigned int ms_timeout, ULONG *FactorValue, ULONG *LDPCExtraSym, ULONG *PEDisamp, ULONG *TXPEValue, ULONG *LSIG);
META_RESULT  __stdcall SP_META_WiFi_HQA_GetAFactor_r(const int meta_handle, unsigned int ms_timeout, ULONG *FactorValue, ULONG *LDPCExtraSym, ULONG *PEDisamp, ULONG *TXPEValue, ULONG *LSIG);
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCStopTX(unsigned int ms_timeout, ULONG Band, ULONG *pReserved0, ULONG *pReserved1, ULONG *pReserved2);
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCStopTX_r(const int meta_handle, unsigned int ms_timeout, ULONG Band, ULONG *pReserved0, ULONG *pReserved1, ULONG *pReserved2);
META_RESULT  __stdcall SP_META_WiFi_HQA_GetTxInfo(unsigned int ms_timeout, ULONG Action, ULONG InInfo, ULONG *pOutInfo);
META_RESULT  __stdcall SP_META_WiFi_HQA_GetTxInfo_r(const int meta_handle, unsigned int ms_timeout, ULONG Action, ULONG InInfo, ULONG *pOutInfo);

META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCStartRXExt(unsigned int ms_timeout, DWORD Band, ULONG RxPath, UCHAR *pMAC, ULONG StaID, ULONG Preamble, ULONG LTFGI);
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCStartRXExt_r(const int meta_handle, unsigned int ms_timeout, DWORD Band, ULONG RxPath, UCHAR *pMAC, ULONG StaID, ULONG Preamble, ULONG LTFGI);

META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCStopRX(unsigned int ms_timeout, DWORD Band);
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCStopRX_r(const int meta_handle, unsigned int ms_timeout, DWORD Band);


META_RESULT  __stdcall  SP_META_WiFi_HQA_GetAXRXInfoAll(unsigned int ms_timeout, ULONG InTypeMask, ULONG InBand, void *AXRxInfo);
META_RESULT  __stdcall SP_META_WiFi_HQA_GetAXRXInfoAll_r(const int meta_handle, unsigned int ms_timeout, ULONG InTypeMask, ULONG InBand, void *AXRxInfo);

META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCTXTone_r(const int meta_handle, unsigned int ms_timeout, ULONG DBDCIdx, ULONG Band, ULONG Control, ULONG AntIndex, ULONG ToneType, ULONG ToneFreq, ULONG DcOffsetI, ULONG DcOffsetQ,
                                                     ULONG Power1db, ULONG Power0_25Db, ULONG *Reserved0, ULONG *Reserved1);
META_RESULT  __stdcall  SP_META_WiFi_HQA_DBDCTXTone(unsigned int ms_timeout, ULONG DBDCIdx, ULONG Band, ULONG Control, ULONG AntIndex, ULONG ToneType, ULONG ToneFreq, ULONG DcOffsetI, ULONG DcOffsetQ,
                                                    ULONG Power1db, ULONG Power0_25Db, ULONG *Reserved0, ULONG *Reserved1);
META_RESULT  __stdcall  SP_META_WiFi_HQA_DBDCContinuousTX(unsigned int ms_timeout, ULONG Band, ULONG Control, ULONG AntIndex, ULONG Modulation, ULONG BW,
                                                          ULONG PriCH, ULONG Central, ULONG Rate, ULONG FdMode, ULONG *Reserved0, ULONG *Reserved1);
META_RESULT  __stdcall SP_META_WiFi_HQA_DBDCContinuousTX_r(const int meta_handle, unsigned int ms_timeout, ULONG Band, ULONG Control, ULONG AntIndex, ULONG Modulation, ULONG BW,
                                                           ULONG PriCH, ULONG Central, ULONG Rate, ULONG FdMode, ULONG *Reserved0, ULONG *Reserved1);


META_RESULT  __stdcall  SP_META_WiFi_HQA_SetTxPathv2(unsigned int ms_timeout, UCHAR TxPath, ULONG BAND);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetTxPathv2_r(const int meta_handle, unsigned int ms_timeout, UCHAR TxPath, ULONG BAND);
META_RESULT  __stdcall  SP_META_WiFi_HQA_SetRxPathv2(unsigned int ms_timeout, UCHAR RxPath, ULONG BAND);
META_RESULT  __stdcall SP_META_WiFi_HQA_SetRxPathv2_r(const int meta_handle, unsigned int ms_timeout, UCHAR RxPath, ULONG BAND);

META_RESULT  __stdcall SP_META_WiFi_HQA_CloseAdapter_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_WiFi_HQA_CloseAdapter(unsigned int ms_timeout);

META_RESULT  __stdcall SP_META_WiFi_HQA_AntSwapCap_r(const int meta_handle, unsigned int ms_timeout, ULONG Band, ULONG *support);
META_RESULT  __stdcall  SP_META_WiFi_HQA_AntSwapCap(unsigned int ms_timeout, ULONG Band, ULONG *support);

META_RESULT  __stdcall SP_META_WiFi_HQA_AntSwapSet_r(const int meta_handle, unsigned int ms_timeout, ULONG Band, ULONG Ant);
META_RESULT  __stdcall  SP_META_WiFi_HQA_AntSwapSet(unsigned int ms_timeout, ULONG Band, ULONG Ant);

META_RESULT  __stdcall SP_META_WiFi_HQA_CreatInstance_r(const int meta_handle);

typedef struct _PHY_Value
{
    UINT32 Protocol; /* BIT0 : 11 a/b/g  BIT1: 11n , BIT2: 11ac , BIT3: 11ax */
    UINT32 AntNum; /* 1:1x1, 2:2x2, ... */
    UINT32 dbdc ;    /* BIT0: DBDC support */
    UINT32 Coding ; /* BIT0: TxLDPC , BTI1 : RxLDPC , BIT2: TxSTBC , BIT3: RxSTBC */
    UINT32 channel_Band; /* BIT0 : 2.4G  BIT1: 5G , BIT2: 6G */
    UINT32 Bandwidth; /* BIT0: BW20, BIT1:BW40, BIT2:BW80, BIT3:BW160, BIT4:BW80+80 */
    UINT32 channel_band_dbdc;
    UINT32 reserved[9];
} PHY_Value;

typedef struct _PHY_CAP
{
    UINT32 Tag;
    UINT32 Length;
    PHY_Value phy_value;
} PHY_CAP;

typedef struct _EXT_Value
{
    UINT32 Feature1 ; /* BIT0: AntSwap */
    UINT32 reserved[15];
} EXT_Value;

typedef struct _EXT_CAP
{
    UINT32 Tag;
    UINT32 Length;
    EXT_Value ext_value;
} EXT_CAP;

typedef struct _WIFI_CAPABILITY
{
    UINT32 protocol;
    UINT32 antNum;
    UINT32 dbdc;
    UINT32 antSwap;
    UINT32 hwTX;
} WIFI_CAPABILITY;

typedef struct  _CapBuffer
{
    UINT32 version;
    UINT32 TagNum;
    PHY_CAP phy;
    EXT_CAP ext;
} CapBuffer;

META_RESULT __stdcall SP_META_WiFi_HQA_GetChipCapability_r(const int meta_handle, unsigned int ms_timeout, CapBuffer *CapBuffer, ULONG *CapBufferLength);
META_RESULT __stdcall SP_META_WiFi_HQA_GetChipCapability(unsigned int ms_timeout, CapBuffer *CapBuffer, ULONG *CapBufferLength);

META_RESULT  __stdcall  SP_META_WiFi_HQA_ResetTxRxCounterBand(unsigned int ms_timeout, ULONG Band);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ResetTxRxCounterBand_r(const int meta_handle, unsigned int ms_timeout, ULONG Band);
#endif //#ifndef OPEN_SYSTEM_SUPPORT

#define TXParamNum 23
#define RXParamNum  14

META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeTxSegment_r(const int meta_handle, unsigned int ms_timeout, ULONG FC, ULONG Duration, ULONG SegID, ULONG txLength, UCHAR *pSourceAddr, UCHAR *pDestAddr, UCHAR *pBSSID, ULONG STBC, ULONG SegNum, ULONG ParamNum, UCHAR *pListModeTxSegment);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeTxSegment(unsigned int ms_timeout, ULONG FC, ULONG Duration, ULONG SegID, ULONG txLength, UCHAR *pSourceAddr, UCHAR *pDestAddr, UCHAR *pBSSID, ULONG STBC, ULONG SegNum, ULONG ParamNum, UCHAR *pListModeTxSegment);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeTxStart_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeTxStart(unsigned int ms_timeout);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeTxStop_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeTxStop(unsigned int ms_timeout);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeTxGetStatus_r(const int meta_handle, unsigned int ms_timeout, UCHAR *pListModeTxSegTime);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeTxGetStatus(unsigned int ms_timeout, UCHAR *pListModeTxSegTime);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeRxSegment_r(const int meta_handle, unsigned int ms_timeout, UCHAR *pOwnMac, ULONG SegNum, ULONG ParamNum, UCHAR *pListModeTxSegment);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeRxSegment(unsigned int ms_timeout, UCHAR *pOwnMac, ULONG SegNum, ULONG ParamNum, UCHAR *pListModeTxSegment);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeRxStart_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeRxStart(unsigned int ms_timeout);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeRxStop_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeRxStop(unsigned int ms_timeout);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeRxGetStatus_r(const int meta_handle, unsigned int ms_timeout, UCHAR *pListModeRxStatus);
META_RESULT  __stdcall  SP_META_WiFi_HQA_ListModeRxGetStatus(unsigned int ms_timeout, UCHAR *pListModeRxStatus);

// HDCP
#define HDCP_KEY_ARRAY_NUMBER 287
typedef struct
{
    unsigned char HdcpKeyArray[HDCP_KEY_ARRAY_NUMBER];
} FILE_CUSTOM_HDCP_KEY_STRUCT;

META_RESULT  __stdcall SP_META_NVRAM_Compose_HDCP(const FILE_CUSTOM_HDCP_KEY_STRUCT *param, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_HDCP(FILE_CUSTOM_HDCP_KEY_STRUCT *param, const char *buf, const int buf_len);
// This api is not supported in target side

// BT Module
META_RESULT  __stdcall SP_META_BT_TxPureTest(unsigned int  ms_timeout, BT_HCI_TX_PURE_TEST *snd, META_BT_HCI_TXTEST_CNF cb_tx, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_TxPureTest_r(const int meta_handle, unsigned int  ms_timeout, BT_HCI_TX_PURE_TEST *snd, META_BT_HCI_TXTEST_CNF cb_tx, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_RxTestStart(unsigned int  ms_timeout, META_BT_HCI_RXTEST_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_RxTestStart_r(const int meta_handle, unsigned int  ms_timeout, META_BT_HCI_RXTEST_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_TxPureTest_V2(unsigned int  ms_timeout, BT_HCI_TX_PURE_TEST *snd, META_BT_HCI_TXTEST_V2_CNF cb_txtest, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_TxPureTest_V2_r(const int meta_handle, unsigned int  ms_timeout, BT_HCI_TX_PURE_TEST    *snd, META_BT_HCI_TXTEST_V2_CNF cb_txtest, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_RxTestStart_V2(unsigned int  ms_timeout, META_BT_HCI_RXTEST_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_RxTestStart_V2_r(const int meta_handle, unsigned int ms_timeout, META_BT_HCI_RXTEST_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_RxTestEnd(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_RxTestEnd_r(const int meta_handle, unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_EnableNvramOnlineUpdate(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_EnableNvramOnlineUpdate_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_BT_DisableNvramOnlineUpdate(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_DisableNvramOnlineUpdate_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_BT_EnablePcmClockSyncSignal(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_EnablePcmClockSyncSignal_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_BT_DisablePcmClockSyncSignal(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_DisablePcmClockSyncSignal_r(const int meta_handle, unsigned int ms_timeout);

// This api is not supported in target side

// BT Module
META_RESULT  __stdcall SP_META_BT_TxPureTest(unsigned int  ms_timeout, BT_HCI_TX_PURE_TEST *snd, META_BT_HCI_TXTEST_CNF cb_tx, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_TxPureTest_r(const int meta_handle, unsigned int  ms_timeout, BT_HCI_TX_PURE_TEST *snd, META_BT_HCI_TXTEST_CNF cb_tx, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_RxTestStart(unsigned int  ms_timeout, META_BT_HCI_RXTEST_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_RxTestStart_r(const int meta_handle, unsigned int  ms_timeout, META_BT_HCI_RXTEST_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_TxPureTest_V2(unsigned int  ms_timeout, BT_HCI_TX_PURE_TEST *snd, META_BT_HCI_TXTEST_V2_CNF cb_txtest, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_TxPureTest_V2_r(const int meta_handle, unsigned int  ms_timeout, BT_HCI_TX_PURE_TEST    *snd, META_BT_HCI_TXTEST_V2_CNF cb_txtest, void  *cb_arg);
META_RESULT  __stdcall SP_META_BT_RxTestStart_V2(unsigned int  ms_timeout, META_BT_HCI_RXTEST_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_RxTestStart_V2_r(const int meta_handle, unsigned int ms_timeout, META_BT_HCI_RXTEST_CNF cb_rx);
META_RESULT  __stdcall SP_META_BT_RxTestEnd(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_RxTestEnd_r(const int meta_handle, unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_EnableNvramOnlineUpdate(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_EnableNvramOnlineUpdate_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_BT_DisableNvramOnlineUpdate(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_DisableNvramOnlineUpdate_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_BT_EnablePcmClockSyncSignal(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_EnablePcmClockSyncSignal_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_BT_DisablePcmClockSyncSignal(unsigned int  ms_timeout);
META_RESULT  __stdcall SP_META_BT_DisablePcmClockSyncSignal_r(const int meta_handle, unsigned int ms_timeout);


// ADC Cal
META_RESULT  __stdcall SP_META_ADC_GetChannelNum(unsigned int  ms_timeout, unsigned int *pNum);
META_RESULT  __stdcall SP_META_ADC_GetChannelNum_r(const int meta_handle, unsigned int  ms_timeout, unsigned int *pNum);
META_RESULT  __stdcall SP_META_ADC_QueryEfuseCalExist(unsigned int  ms_timeout, unsigned int *pIsExist);
META_RESULT  __stdcall SP_META_ADC_QueryEfuseCalExist_r(const int meta_handle, unsigned int  ms_timeout, unsigned int *pIsExist);


// pVol: battery voltage(mV)
// pCapacity: battery capacity
META_RESULT  __stdcall SP_META_ADC_GetBatVol(unsigned int  ms_timeout, int *pVol);
META_RESULT  __stdcall SP_META_ADC_GetBatVol_r(const int meta_handle, unsigned int ms_timeout, int *pVol);
META_RESULT  __stdcall SP_META_ADC_GetBatCapacity(unsigned int  ms_timeout, int *pCapacity);
META_RESULT  __stdcall SP_META_ADC_GetBatCapacity_r(const int meta_handle, unsigned int ms_timeout, int *pCapacity);
META_RESULT  __stdcall SP_META_ADC_GetCurrent(unsigned int  ms_timeout, int *pCurrent);
META_RESULT  __stdcall SP_META_ADC_GetCurrent_r(const int meta_handle, unsigned int ms_timeout, int *pCurrent);
//

// GPS
META_RESULT  __stdcall SP_META_GPS_Stop(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_GPS_Stop_r(const int meta_handle, unsigned int ms_timeout);


// Base Band Test
/*META_RESULT  __stdcall SP_META_PMIC_RegRead(unsigned int ms_timeout, const WM_CMD_ReadPMICRegister_REQ_T *req, WM_CMD_ReadRegister_CNF_T *cnf) ;
META_RESULT  __stdcall SP_META_PMIC_RegRead_r(const int meta_handle,unsigned int ms_timeout, const WM_CMD_ReadPMICRegister_REQ_T *req, WM_CMD_ReadRegister_CNF_T *cnf);
META_RESULT  __stdcall SP_META_PMIC_RegWrite(unsigned int ms_timeout, const WM_CMD_WritePMICRegister_REQ_T *req, WM_CMD_WriteRegister_CNF_T *cnf) ;
META_RESULT  __stdcall SP_META_PMIC_RegWrite_r(const int meta_handle,unsigned int ms_timeout, const WM_CMD_WritePMICRegister_REQ_T *req, WM_CMD_WriteRegister_CNF_T *cnf);
META_RESULT  __stdcall SP_META_PMIC_RegRead_DWORD(unsigned int ms_timeout, const WM_CMD_ReadPMICRegister_DWORD_REQ_T *req, WM_CMD_ReadRegister_DWORD_CNF_T *cnf) ;
META_RESULT  __stdcall SP_META_PMIC_RegRead_DWORD_r(const int meta_handle,unsigned int ms_timeout, const WM_CMD_ReadPMICRegister_DWORD_REQ_T *req, WM_CMD_ReadRegister_DWORD_CNF_T *cnf);
META_RESULT  __stdcall SP_META_PMIC_RegWrite_DWORD(unsigned int ms_timeout, const WM_CMD_WritePMICRegister_DWORD_REQ_T *req, WM_CMD_WriteRegister_DWORD_CNF_T *cnf) ;
META_RESULT  __stdcall SP_META_PMIC_RegWrite_DWORD_r(const int meta_handle,unsigned int ms_timeout, const WM_CMD_WritePMICRegister_DWORD_REQ_T *req, WM_CMD_WriteRegister_DWORD_CNF_T *cnf);
*/

// Battery
//META_RESULT  __stdcall SP_META_Battery_DownloadImage(unsigned int ms_timeout, const WM_Bat_DLImage_REQ_T *req, WM_Bat_DLImage_CNF_T *cnf, char* fileAddress);
//META_RESULT  __stdcall SP_META_Battery_DownloadImage_r(const int meta_handle,unsigned int ms_timeout, const WM_Bat_DLImage_REQ_T *req, WM_Bat_DLImage_CNF_T *cnf, char* fileAddress);
META_RESULT  __stdcall SP_META_Battery_Read_FW_INFO(unsigned int ms_timeout, const WM_Bat_READ_FW_INFO_REQ_T *req, WM_Bat_READ_FW_INFO_CNF_T *cnf);
META_RESULT  __stdcall SP_META_Battery_Read_FW_INFO_r(const int meta_handle, unsigned int ms_timeout, const WM_Bat_READ_FW_INFO_REQ_T *req, WM_Bat_READ_FW_INFO_CNF_T *cnf);
META_RESULT  __stdcall SP_META_Battery_Read_SOC(unsigned int ms_timeout, const WM_Bat_READ_SOC_REQ_T *req, WM_Bat_READ_SOC_CNF_T *cnf);
META_RESULT  __stdcall SP_META_Battery_Read_SOC_r(const int meta_handle, unsigned int ms_timeout, const WM_Bat_READ_SOC_REQ_T *req, WM_Bat_READ_SOC_CNF_T *cnf);
META_RESULT  __stdcall SP_META_Battery_Write_SOC(unsigned int ms_timeout, const WM_Bat_WRITE_SOC_REQ_T *req, WM_Bat_WRITE_SOC_CNF_T *cnf);
META_RESULT  __stdcall SP_META_Battery_Write_SOC_r(const int meta_handle, unsigned int ms_timeout, const WM_Bat_WRITE_SOC_REQ_T *req, WM_Bat_WRITE_SOC_CNF_T *cnf);
META_RESULT  __stdcall SP_META_Battery_Update_FW(unsigned int ms_timeout, const WM_Bat_UPImage_REQ_T *req, WM_Bat_UPImage_CNF_T *cnf);
META_RESULT  __stdcall SP_META_Battery_Update_FW_r(const int meta_handle, unsigned int ms_timeout, const WM_Bat_UPImage_REQ_T *req, WM_Bat_UPImage_CNF_T *cnf);
META_RESULT  __stdcall SP_META_Battery_Enable_IT(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_Battery_Enable_IT_r(int meta_handle, unsigned int ms_timeout);


// ECI
META_RESULT __stdcall SP_META_EciPortTest(unsigned int ms_timeout, unsigned long portIdx);
META_RESULT __stdcall SP_META_EciPortTest_r(int meta_handle, unsigned int ms_timeout, unsigned long portIdx);


// Query
//META_RESULT  __stdcall SP_META_QueryIfTargetSupportISP(unsigned int ms_timeout);
//META_RESULT  __stdcall SP_META_QueryIfTargetSupportISP_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfTargetSupportAcoustic16level(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfTargetSupportAcoustic16level_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfTargetSupportAudioParam45Tap(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfTargetSupportAudioParam45Tap_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_BTPowerOn(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_BTPowerOn_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfTargetSupportWifiALC(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_QueryIfTargetSupportWifiALC_r(const int meta_handle, unsigned int ms_timeout);


// MD
META_RESULT __stdcall SP_META_SendMDCmd(unsigned int ms_timeout, MD_FRAME *frame/*in & out*/);
META_RESULT __stdcall SP_META_SendMDCmd_r(int meta_handle, unsigned int ms_timeout, MD_FRAME *frame/*in & out*/);

// LED
META_RESULT  __stdcall SP_META_SetLEDLightLevel(unsigned int ms_timeout, KeypadBK_REQ *req);
META_RESULT  __stdcall SP_META_SetLEDLightLevel_r(const int meta_handle, unsigned int ms_timeout, KeypadBK_REQ *req);


// Misc
META_RESULT  __stdcall SP_META_CTI_SendPacketCmd(const unsigned char *pPayLoadBuffer, int nPayloadLength);
META_RESULT  __stdcall SP_META_CTI_SendPacketCmd_r(const int meta_handle, const unsigned char *pPayLoadBuffer, int nPayloadLength);
META_RESULT  __stdcall SP_META_CTI_SetPacketCallback(META_CTI_CallBack  pCBFunc, void *param);
META_RESULT  __stdcall SP_META_CTI_SetPacketCallback_r(const int meta_handle, META_CTI_CallBack  pCBFunc, void *param);

// HW Test Tool Manual test.
META_RESULT  __stdcall SP_META_Audio_GetSupportAfeRegAccess(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_Audio_GetSupportAfeRegAccess_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_Audio_RunAfeRegAccess(unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_Audio_RunAfeRegAccess_r(const int meta_handle, unsigned int ms_timeout);

//-----------------------------------------------------//
//  GAMMA Test              //
//-----------------------------------------------------//
typedef struct
{
    unsigned char aalink;
    unsigned char aal;
    unsigned char color;
    unsigned char gamma;
    unsigned char ccorr;
} PQ_ONOFF_CONTROL;

META_RESULT __stdcall SP_META_GAMMA_PQ_ONOFF(unsigned int ms_timeout, PQ_ONOFF_CONTROL *req);
META_RESULT __stdcall SP_META_GAMMA_PQ_ONOFF_r(const int meta_handle, unsigned int ms_timeout, PQ_ONOFF_CONTROL *req);


typedef struct
{
    unsigned int r;
    unsigned int g;
    unsigned int b;
} INK_RGB_PATTERN;

META_RESULT __stdcall SP_META_GAMMA_SET_DISP_PATTERN(unsigned int ms_timeout, INK_RGB_PATTERN *req);
META_RESULT __stdcall SP_META_GAMMA_SET_DISP_PATTERN_r(const int meta_handle, unsigned int ms_timeout, INK_RGB_PATTERN *req);

typedef struct
{
    unsigned int size;
} LUT_SIZE;

META_RESULT __stdcall SP_META_GAMMA_SET_LUT_SIZE(unsigned int ms_timeout, LUT_SIZE *req);
META_RESULT __stdcall SP_META_GAMMA_SET_LUT_SIZE_r(const int meta_handle, unsigned int ms_timeout, LUT_SIZE *req);

#define GAMMA_TABLE_MAX 1024

typedef struct
{
    unsigned int rgbindex;
    unsigned short gamma_table[GAMMA_TABLE_MAX];
} LUT_RGB_VALUE;


META_RESULT __stdcall SP_META_GAMMA_WRITE_LUT(unsigned int ms_timeout, LUT_RGB_VALUE *req);
META_RESULT __stdcall SP_META_GAMMA_WRITE_LUT_r(const int meta_handle, unsigned int ms_timeout, LUT_RGB_VALUE *req);

typedef struct
{
    unsigned int save_index;
} LUT_SAVE_INDEX;

META_RESULT __stdcall SP_META_GAMMA_WRITE_LUT_FINISH(unsigned int ms_timeout, LUT_SAVE_INDEX *req);
META_RESULT __stdcall SP_META_GAMMA_WRITE_LUT_FINISH_r(const int meta_handle, unsigned int ms_timeout, LUT_SAVE_INDEX *req);

typedef struct
{
    unsigned int checksum;
} GAMMA_STATUS_RETURN_CHECKSUM;

META_RESULT __stdcall SP_META_GAMMA_READ_CHECKSUM(unsigned int ms_timeout, GAMMA_STATUS_RETURN_CHECKSUM *cnf);
META_RESULT __stdcall SP_META_GAMMA_READ_CHECKSUM_r(const int meta_handle, unsigned int ms_timeout, GAMMA_STATUS_RETURN_CHECKSUM *cnf);

typedef struct
{
    unsigned int gain_index;
    unsigned int r;
    unsigned int g;
    unsigned int b;
} GAIN_RGB_VALUE;

META_RESULT __stdcall SP_META_GAMMA_WRITE_GAIN(unsigned int ms_timeout, GAIN_RGB_VALUE *req);
META_RESULT __stdcall SP_META_GAMMA_WRITE_GAIN_r(const int meta_handle, unsigned int ms_timeout, GAIN_RGB_VALUE *req);



//DRM Key Install
typedef struct
{
    unsigned int result;
} DRMKEY_INSTALL_SET_CNF;

typedef struct
{
    unsigned int req;  // unused
} DRMKEY_INSTALL_QUERY_REQ;

typedef struct
{
    unsigned int  keycount;
    unsigned int  keytype[512];
} DRMKEY_INSTALL_QUERY_CNF;

typedef struct
{
    unsigned int  keylength;
    unsigned char content[128];
} DRMKEY_WRITE_MCID_REQ;

typedef struct
{
    unsigned int result;
} DRMKEY_WRITE_MCID_CNF;

typedef struct
{
    unsigned int req;  // unused
} DRMKEY_READ_MCID_REQ;

typedef struct
{
    unsigned int  keylength;
    unsigned char content[128];
} DRMKEY_READ_MCID_CNF;
META_RESULT __stdcall SP_META_DRMKey_Install_Set(unsigned int  ms_timeout, const char *file, DRMKEY_INSTALL_SET_CNF *pCnf);
META_RESULT __stdcall SP_META_DRMKey_Install_Set_r(const int meta_handle, unsigned int  ms_timeout, const char *file, DRMKEY_INSTALL_SET_CNF *pCnf);


META_RESULT __stdcall SP_META_DRMKey_Install_Query(unsigned int  ms_timeout, DRMKEY_INSTALL_QUERY_REQ *pReq, DRMKEY_INSTALL_QUERY_CNF *pCnf);
META_RESULT __stdcall SP_META_DRMKey_Install_Query_r(const int meta_handle, unsigned int  ms_timeout, DRMKEY_INSTALL_QUERY_REQ *pReq, DRMKEY_INSTALL_QUERY_CNF *pCnf);

META_RESULT __stdcall SP_META_DRMKey_Write_MCID(unsigned int  ms_timeout, DRMKEY_WRITE_MCID_REQ *pReq, DRMKEY_WRITE_MCID_CNF *pCnf);
META_RESULT __stdcall SP_META_DRMKey_Write_MCID_r(const int meta_handle, unsigned int  ms_timeout, DRMKEY_WRITE_MCID_REQ *pReq, DRMKEY_WRITE_MCID_CNF *pCnf);

META_RESULT __stdcall SP_META_DRMKey_Read_MCID(unsigned int  ms_timeout, DRMKEY_READ_MCID_REQ *pReq, DRMKEY_READ_MCID_CNF *pCnf);
META_RESULT __stdcall SP_META_DRMKey_Read_MCID_r(const int meta_handle, unsigned int  ms_timeout, DRMKEY_READ_MCID_REQ *pReq, DRMKEY_READ_MCID_CNF *pCnf);

//Attestation key

// REQ
typedef struct
{
    unsigned int    file_size;
    unsigned char   stage;
} ATTESTATIONKEY_INSTALL_SET_REQ;

typedef struct
{
    unsigned int result;
} ATTESTATIONKEY_INSTALL_SET_CNF;

META_RESULT __stdcall SP_META_AttestationKey_Install_Set(unsigned int  ms_timeout, const char *file, ATTESTATIONKEY_INSTALL_SET_CNF *pCnf);
META_RESULT __stdcall SP_META_AttestationKey_Install_Set_r(const int meta_handle, unsigned int  ms_timeout, const char *file, ATTESTATIONKEY_INSTALL_SET_CNF *pCnf);


//HDCP
typedef struct
{
    unsigned int install_result;   //0 means success, 1 means fail
} HDCP_INSTALL_CNF;

META_RESULT __stdcall SP_META_HDCP_Install(unsigned int  ms_timeout, const char *file, const char *cek_file, HDCP_INSTALL_CNF *pCnf);
META_RESULT __stdcall SP_META_HDCP_Install_r(const int meta_handle, unsigned int  ms_timeout, const char *file, const char *cek_file, HDCP_INSTALL_CNF *pCnf);
//-------------END---------------

//special test
typedef struct
{
    int  reserved;  //no use
} SPECIALTEST_HUGEDATA_REQ;

typedef struct
{
    unsigned char result;
} SPECIALTEST_HUGEDATA_CNF;


META_RESULT  __stdcall SP_META_SpecialTest_HugeData(unsigned int ms_timeout, unsigned int datasize);
META_RESULT  __stdcall SP_META_SpecialTest_HugeData_r(const int meta_handle, unsigned int ms_timeout, unsigned int datasize);

META_RESULT  __stdcall SP_META_SpecialTest_RawData(unsigned int ms_timeout, unsigned char *dest, unsigned char *src, unsigned int datasize);
META_RESULT  __stdcall SP_META_SpecialTest_RawData_r(const int meta_handle, unsigned int ms_timeout, unsigned char *dest, unsigned char *src, unsigned int datasize);


//-----------------------------------------------------//
//  Switch SIM Functions                               //
//-----------------------------------------------------//

typedef struct
{
    unsigned int reserved;
} SIM_QUERY_MDTYPE_REQ;

typedef struct
{
    unsigned int md_type;
} SIM_QUERY_MDTYPE_CNF;

typedef struct
{
    unsigned int reserved;
} SIM_QUERY_PRJTYPE_REQ;

typedef struct
{
    unsigned int prj_type;
} SIM_QUERY_PRJTYPE_CNF;

typedef struct
{
    unsigned int reserved;
} SIM_QUERY_MDIDXSET_REQ;

typedef struct
{
    unsigned int md_idxset;
} SIM_QUERY_MDIDXSET_CNF;

typedef struct
{
    unsigned int mode_cmd;
} SIM_SET_SWITCHER_REQ;

typedef struct
{
    unsigned int reserved;
} SIM_SET_SWITCHER_CNF;

typedef struct
{
    unsigned int reserved;
} SIM_QUERY_SSW_REQ;

typedef struct
{
    unsigned int ssw_val;
} SIM_QUERY_SSW_CNF;


META_RESULT __stdcall SP_META_SIM_Check_ExtMd_r(const int meta_handle, unsigned int  ms_timeout, SIM_QUERY_MDTYPE_REQ *pReq, SIM_QUERY_MDTYPE_CNF *pCnf);
META_RESULT __stdcall SP_META_SIM_Check_ExtMd(unsigned int  ms_timeout, SIM_QUERY_MDTYPE_REQ *pReq, SIM_QUERY_MDTYPE_CNF *pCnf);

META_RESULT __stdcall SP_META_SIM_Query_PrjType_r(const int meta_handle, unsigned int  ms_timeout, SIM_QUERY_PRJTYPE_REQ *pReq, SIM_QUERY_PRJTYPE_CNF *pCnf);
META_RESULT __stdcall SP_META_SIM_Query_PrjType(unsigned int  ms_timeout, SIM_QUERY_PRJTYPE_REQ *pReq, SIM_QUERY_PRJTYPE_CNF *pCnf);

META_RESULT __stdcall SP_META_SIM_Query_MdIdxSet_r(const int meta_handle, unsigned int  ms_timeout, SIM_QUERY_MDIDXSET_REQ *pReq, SIM_QUERY_MDIDXSET_CNF *pCnf);
META_RESULT __stdcall SP_META_SIM_Query_MdIdxSet(unsigned int  ms_timeout, SIM_QUERY_MDIDXSET_REQ *pReq, SIM_QUERY_MDIDXSET_CNF *pCnf);

META_RESULT __stdcall SP_META_SIM_Set_Switcher_r(const int meta_handle, unsigned int  ms_timeout, SIM_SET_SWITCHER_REQ *pReq, SIM_SET_SWITCHER_CNF *pCnf);
META_RESULT __stdcall SP_META_SIM_Set_Switcher(unsigned int  ms_timeout, SIM_SET_SWITCHER_REQ *pReq, SIM_SET_SWITCHER_CNF *pCnf);

META_RESULT __stdcall SP_META_SIM_Query_SSW_r(const int meta_handle, unsigned int  ms_timeout, SIM_QUERY_SSW_REQ *pReq, SIM_QUERY_SSW_CNF *pCnf);
META_RESULT __stdcall SP_META_SIM_Query_SSW(unsigned int  ms_timeout, SIM_QUERY_SSW_REQ *pReq, SIM_QUERY_SSW_CNF *pCnf);

//for mdlogger ctrl
typedef struct
{
    unsigned int mode;     //1: usb, 2:SD
    unsigned int action;   //0: stop, 1: start
} MDLOGGER_SWITCH_MODE_REQ;

typedef struct
{
    unsigned int reserved;
} MDLOGGER_SWITCH_MODE_CNF;

typedef struct
{
    unsigned int reserved;

} MDLOGGER_QUERY_STATUS_REQ;

typedef struct
{
    unsigned int status;  //0: stop 1:logging
} MDLOGGER_QUERY_STATUS_CNF;

typedef struct
{
    unsigned int reserved;

} MDLOGGER_QUERY_LOGPATH_REQ;

typedef struct
{
    unsigned char path[256];
} MDLOGGER_QUERY_LOGPATH_CNF;

META_RESULT __stdcall SP_META_Mdlogger_Switch_Mode_r(const int meta_handle, unsigned int  ms_timeout, MDLOGGER_SWITCH_MODE_REQ *pReq, MDLOGGER_SWITCH_MODE_CNF *pCnf);
META_RESULT __stdcall SP_META_Mdlogger_Switch_Mode(unsigned int  ms_timeout, MDLOGGER_SWITCH_MODE_REQ *pReq, MDLOGGER_SWITCH_MODE_CNF *pCnf);

META_RESULT __stdcall SP_META_Mdlogger_Query_Status_r(const int meta_handle, unsigned int  ms_timeout, MDLOGGER_QUERY_STATUS_CNF *pCnf);
META_RESULT __stdcall SP_META_Mdlogger_Query_status(unsigned int  ms_timeout, MDLOGGER_QUERY_STATUS_CNF *pCnf);

META_RESULT __stdcall SP_META_Mdlogger_Query_NormalLog_Path_r(const int meta_handle, unsigned int ms_timeout, MDLOGGER_QUERY_LOGPATH_CNF *pCnf);
META_RESULT __stdcall SP_META_Mdlogger_Query_NormalLog_Path(unsigned int ms_timeout, MDLOGGER_QUERY_LOGPATH_CNF *pCnf);

META_RESULT __stdcall SP_META_Mdlogger_Query_EELog_Path_r(const int meta_handle, unsigned int ms_timeout, MDLOGGER_QUERY_LOGPATH_CNF *pCnf);
META_RESULT __stdcall SP_META_Mdlogger_Query_EELog_Path(unsigned int ms_timeout, MDLOGGER_QUERY_LOGPATH_CNF *pCnf);


// for mobilelog ctrl
typedef struct
{
    unsigned int mode;     //reserved, in the future maybe->1: usb, 2:SD
    unsigned int action;   //0: stop, 1: start
} MOBILELOG_SWITCH_MODE_REQ;

typedef struct
{
    unsigned int reserved;
} MOBILELOG_SWITCH_MODE_CNF;

typedef struct
{
    unsigned int reserved;

} MOBILELOG_QUERY_LOGPATH_REQ;

typedef struct
{
    unsigned char path[256];
} MOBILELOG_QUERY_LOGPATH_CNF;

typedef struct
{
    unsigned int type;  //0:default filter 1:customization filter
} MDLOGGER_SET_FILTER_REQ;

META_RESULT __stdcall SP_META_Mobilelog_Switch_Mode_r(const int meta_handle, unsigned int  ms_timeout, MOBILELOG_SWITCH_MODE_REQ *pReq, MOBILELOG_SWITCH_MODE_CNF *pCnf);
META_RESULT __stdcall SP_META_Mobilelog_Switch_Mode(unsigned int  ms_timeout, MOBILELOG_SWITCH_MODE_REQ *pReq, MOBILELOG_SWITCH_MODE_CNF *pCnf);

META_RESULT __stdcall SP_META_Mobilelog_Query_Log_Path_r(const int meta_handle, unsigned int ms_timeout, MOBILELOG_QUERY_LOGPATH_CNF *pCnf);
META_RESULT __stdcall SP_META_Mobilelog_Query_Log_Path(unsigned int ms_timeout, MOBILELOG_QUERY_LOGPATH_CNF *pCnf);

META_RESULT __stdcall SP_META_Set_Mdlogger_Filter_r(const int meta_handle, unsigned int  ms_timeout, MDLOGGER_SET_FILTER_REQ *pReq, const char *srcPath);
META_RESULT __stdcall SP_META_Set_Mdlogger_Filter(unsigned int  ms_timeout, MDLOGGER_SET_FILTER_REQ *pReq, const char *srcPath);


// for connsyslog ctrl
typedef struct
{
    unsigned int mode;     //reserved, in the future maybe->1: usb, 2:SD
    unsigned int action;   //0: stop, 1: start
} CONNSYSLOG_SWITCH_MODE_REQ, GPSLOG_SWITCH_MODE_REQ;

typedef struct
{
    unsigned int reserved;
} CONNSYSLOG_SWITCH_MODE_CNF, GPSLOG_SWITCH_MODE_CNF;

META_RESULT __stdcall SP_META_Connsyslog_Switch_Mode_r(const int meta_handle, unsigned int  ms_timeout, CONNSYSLOG_SWITCH_MODE_REQ *pReq, CONNSYSLOG_SWITCH_MODE_CNF *pCnf);
META_RESULT __stdcall SP_META_Connsyslog_Switch_Mode(unsigned int  ms_timeout, CONNSYSLOG_SWITCH_MODE_REQ *pReq, CONNSYSLOG_SWITCH_MODE_CNF *pCnf);

META_RESULT __stdcall SP_META_GPSlog_Switch_Mode_r(const int meta_handle, unsigned int  ms_timeout, GPSLOG_SWITCH_MODE_REQ *pReq, GPSLOG_SWITCH_MODE_CNF *pCnf);
META_RESULT __stdcall SP_META_GPSlog_Switch_Mode(unsigned int  ms_timeout, GPSLOG_SWITCH_MODE_REQ *pReq, GPSLOG_SWITCH_MODE_CNF *pCnf);

typedef struct
{
    unsigned int type;        //0:modemlog 1:mobilelog 2:connsysLog 3:mddb 4:gps
    unsigned int action;    //0:stop  1:start
} TARGET_LOG_PULL_REQ;

typedef struct
{
    unsigned int reserved;

} TARGET_LOG_PULL_CNF;

typedef struct
{
    unsigned int type;    //0:modemlog 1:mobilelog 2:modem EE log 3:connsysLog 4:mddb 5:gps
} TARGET_LOG_PULL_STATUS_REQ;

typedef struct
{
    unsigned int status;  //0:pulling 1:done
} TARGET_LOG_PULL_STATUS_CNF;

META_RESULT  __stdcall SP_META_Pull_Log_r(const int meta_handle, unsigned int  ms_timeout, TARGET_LOG_PULL_REQ *pReq, TARGET_LOG_PULL_CNF *pCn);
META_RESULT  __stdcall SP_META_Pull_Log(unsigned int  ms_timeout, TARGET_LOG_PULL_REQ *pReq, TARGET_LOG_PULL_CNF *pCn);

META_RESULT  __stdcall SP_META_Query_Log_Pulling_Status_r(const int meta_handle, unsigned int  ms_timeout, TARGET_LOG_PULL_STATUS_REQ *pReq, TARGET_LOG_PULL_STATUS_CNF *pCn);
META_RESULT  __stdcall SP_META_Query_Log_Pulling_Status(unsigned int  ms_timeout, TARGET_LOG_PULL_STATUS_REQ *pReq, TARGET_LOG_PULL_STATUS_CNF *pCn);

typedef enum
{
    CONSYS_WIFI = 0,
    CONSYS_BT  = 1,
    CONSYS_GPS = 2,
    CONSYS_MCU = 3, // reserved
    CONSYS_END = 4,
} CONSYS_TYPE;

typedef struct
{
    CONSYS_TYPE  type;
    unsigned int level;
} CONNSYS_SET_LOG_LEVEL_REQ;

typedef struct
{
    unsigned int reserved;
} CONNSYS_SET_LOG_LEVEL_CNF;

META_RESULT  __stdcall SP_META_SET_CONNSYSLog_Level_r(const int meta_handle, unsigned int  ms_timeout, CONNSYS_SET_LOG_LEVEL_REQ *pReq, CONNSYS_SET_LOG_LEVEL_CNF *pCn);
META_RESULT  __stdcall SP_META_SET_CONNSYSLog_Level(unsigned int  ms_timeout, CONNSYS_SET_LOG_LEVEL_REQ *pReq, CONNSYS_SET_LOG_LEVEL_CNF *pCn);

//for ADC CAR TUNE Value
META_RESULT  __stdcall SP_META_ADC_SetCarTuneVal_r(const int meta_handle, unsigned int ms_timeout, int val);
META_RESULT  __stdcall SP_META_ADC_SetCarTuneVal(unsigned int ms_timeout, int val);

META_RESULT  __stdcall SP_META_ADC_GetCarTuneVal_r(const int meta_handle, unsigned int ms_timeout, int *val);
META_RESULT  __stdcall SP_META_ADC_GetCarTuneVal(unsigned int ms_timeout, int *val);
//for system env setting
typedef struct
{
    unsigned char name[256];
    unsigned char value[256];
} SYS_ENV_SET_REQ;

typedef struct
{
    unsigned int reserved;
} SYS_ENV_SET_CNF;

typedef struct
{
    unsigned char name[256];
} SYS_ENV_GET_REQ;

typedef struct
{
    unsigned char value[256];
} SYS_ENV_GET_CNF;

META_RESULT  __stdcall SP_META_Sysenv_Set_r(const int meta_handle, unsigned int ms_timeout, SYS_ENV_SET_REQ *pReq, SYS_ENV_SET_CNF *pCnf);
META_RESULT  __stdcall SP_META_Sysenv_Set(unsigned int ms_timeout, SYS_ENV_SET_REQ *pReq, SYS_ENV_SET_CNF *pCnf);

META_RESULT  __stdcall SP_META_Sysenv_Get_r(const int meta_handle, unsigned int ms_timeout, SYS_ENV_GET_REQ *pReq, SYS_ENV_GET_CNF *pCnf);
META_RESULT  __stdcall SP_META_Sysenv_Get(unsigned int ms_timeout, SYS_ENV_GET_REQ *pReq, SYS_ENV_GET_CNF *pCnf);

META_RESULT  __stdcall SP_META_Disable_CCB_Buffer_r(const int meta_handle, unsigned int ms_timeout);
META_RESULT  __stdcall SP_META_Disable_CCB_Buffer(unsigned int ms_timeout);

//for multi-log
META_RESULT  __stdcall SP_META_Open_Multi_Thread_Log(const char *filename, int nThreadID);
META_RESULT  __stdcall SP_META_Close_Multi_Thread_Log(int nThreadID);
META_RESULT  __stdcall SP_META_Set_Multi_Thread_ID(const int meta_handle, int nThreadID);
META_RESULT  __stdcall SP_META_InsertConfirmThreadId(const int meta_handle);



typedef struct
{
    unsigned char path_name[256];    //folder path
    unsigned char filename_substr[256];  //file name sub string,if set it as "*", we will parse all the file in the folder
} FILE_OPERATION_PARSE_REQ;

typedef struct
{
    unsigned int file_count;        //file count for folder
} FILE_OPERATION_PARSE_CNF;


typedef struct
{
    unsigned int index;             //[0, file_count)
} FILE_OPERATION_GETFILEINFO_REQ;

typedef enum
{
    FT_FILE_TYPE_INVALID = 0,
    FT_FILE_TYPE_FILE = 1,
    FT_FILE_TYPE_FOLDER = 2,
    FT_FILE_TYPE_END = 0x0fffffff
} FT_FILE_TYPE;

typedef struct
{
    unsigned int file_type;
    unsigned int file_size;    //if the file_type is folder, we will return file_size as 0.
    unsigned char file_name[256];
} FT_FILE_INFO;

typedef struct
{
    FT_FILE_INFO file_info;
} FILE_OPERATION_GETFILEINFO_CNF;


META_RESULT __stdcall SP_META_File_Operation_Parse_r(const int meta_handle, unsigned int  ms_timeout, FILE_OPERATION_PARSE_REQ *pReq, FILE_OPERATION_PARSE_CNF *pCnf);
META_RESULT __stdcall SP_META_File_Operation_Parse(unsigned int  ms_timeout, FILE_OPERATION_PARSE_REQ *pReq, FILE_OPERATION_PARSE_CNF *pCnf);

META_RESULT __stdcall SP_META_File_Operation_GetFileInfo_r(const int meta_handle, unsigned int  ms_timeout, FILE_OPERATION_GETFILEINFO_REQ *pReq, FILE_OPERATION_GETFILEINFO_CNF *pCnf);
META_RESULT __stdcall SP_META_File_Operation_GetFileInfo(unsigned int  ms_timeout, FILE_OPERATION_GETFILEINFO_REQ *pReq, FILE_OPERATION_GETFILEINFO_CNF *pCnf);

META_RESULT __stdcall SP_META_File_Operation_SendFile_r(const int meta_handle, unsigned int  ms_timeout, const char *pSourceFileName, const char *pDestFileName);
META_RESULT __stdcall SP_META_File_Operation_SendFile(unsigned int  ms_timeout, const char *pSourceFileName, const char *pDestFileName);

META_RESULT __stdcall SP_META_File_Operation_ReceiveFile_r(const int meta_handle, unsigned int  ms_timeout, const char *pSourceFileName, const char *pDestFileName);
META_RESULT __stdcall SP_META_File_Operation_ReceiveFile_rW(const int meta_handle, unsigned int  ms_timeout, const char *pSourceFileName, const wchar_t *pDestFileName);
META_RESULT __stdcall SP_META_File_Operation_ReceiveFile(unsigned int  ms_timeout, const char *pSourceFileName, const char *pDestFileName);



//atm
typedef struct
{
    unsigned int flag;
} SET_ATM_FLAG_REQ;

typedef struct
{
    int reserved;
} SET_ATM_FLAG_CNF;


META_RESULT __stdcall SP_META_Set_ATMFlag_r(const int meta_handle, unsigned int  ms_timeout, SET_ATM_FLAG_REQ *pReq, SET_ATM_FLAG_CNF *pCnf);
META_RESULT __stdcall SP_META_Set_ATMFlag(unsigned int  ms_timeout, SET_ATM_FLAG_REQ *pReq, SET_ATM_FLAG_CNF *pCnf);
typedef struct
{
    unsigned int type; //0: ATM flag  1: meta log flag
    unsigned int flag;
} SET_PRODUCT_INFO_REQ;

typedef struct
{
    int    reserved;
} SET_PRODUCT_INFO_CNF;

META_RESULT __stdcall SP_META_Set_ProductInfo_r(const int meta_handle, unsigned int  ms_timeout, SET_PRODUCT_INFO_REQ *pReq, SET_PRODUCT_INFO_CNF *pCnf);
META_RESULT __stdcall SP_META_Set_ProductInfo(unsigned int  ms_timeout, SET_PRODUCT_INFO_REQ *pReq, SET_PRODUCT_INFO_CNF *pCnf);

//sys clock
typedef struct
{
    unsigned int year;
    unsigned int mon;
    unsigned int day;
    unsigned int hour;
    unsigned int min;
    unsigned int sec;
    unsigned int ms;
} SET_TARGET_CLOCK_REQ;

typedef struct
{
    unsigned int reserved;
} SET_TARGET_CLOCK_CNF;

META_RESULT __stdcall SP_META_Set_TargetClock_r(const int meta_handle, unsigned int  ms_timeout, SET_TARGET_CLOCK_REQ *pReq, SET_TARGET_CLOCK_CNF *pCnf);
META_RESULT __stdcall SP_META_Set_TargetClock(unsigned int  ms_timeout, SET_TARGET_CLOCK_REQ *pReq, SET_TARGET_CLOCK_CNF *pCnf);


typedef struct
{
    unsigned char log[256];
} PRINTF_LOG_REQ;

typedef struct
{
    int reserved;
} PRINTF_LOG_CNF;

META_RESULT __stdcall SP_META_Print_CusLog_r(const int meta_handle, unsigned int  ms_timeout, PRINTF_LOG_REQ *pReq, PRINTF_LOG_CNF *pCnf);
META_RESULT __stdcall SP_META_Print_CusLog(unsigned int  ms_timeout, PRINTF_LOG_REQ *pReq, PRINTF_LOG_CNF *pCnf);

//RAT Config

typedef struct
{
    unsigned char optr[64];
} RATCONFIG_READOPTR_CNF;

META_RESULT __stdcall SP_META_RATConfig_ReadOptr_r(const int meta_handle, unsigned int  ms_timeout, RATCONFIG_READOPTR_CNF *pCnf);
META_RESULT __stdcall SP_META_RATConfig_ReadOptr(unsigned int  ms_timeout, RATCONFIG_READOPTR_CNF *pCnf);


typedef struct
{
    unsigned char optrseg[64];
} RATCONFIG_READOPTRSEG_CNF;

META_RESULT __stdcall SP_META_RATConfig_ReadOptrSeg_r(const int meta_handle, unsigned int  ms_timeout, RATCONFIG_READOPTRSEG_CNF *pCnf);
META_RESULT __stdcall SP_META_RATConfig_ReadOptrSeg(unsigned int  ms_timeout, RATCONFIG_READOPTRSEG_CNF *pCnf);


typedef struct
{
    unsigned char rat_value[64];
} RATCONFIG_GETCURRENTRAT_CNF;

META_RESULT __stdcall SP_META_RATConfig_GetCurrentRat_r(const int meta_handle, unsigned int  ms_timeout, RATCONFIG_GETCURRENTRAT_CNF *pCnf);
META_RESULT __stdcall SP_META_RATConfig_GetCurrentRat(unsigned int  ms_timeout, RATCONFIG_GETCURRENTRAT_CNF *pCnf);


typedef struct
{
    unsigned char set_rat_value[64];
} RATCONFIG_SETNEWRAT_REQ;


typedef struct
{
    unsigned int set_result; //0:Fail; 1:Success, need reboot target; 2:Success, no need reboot
} RATCONFIG_SETNEWRAT_CNF;

META_RESULT __stdcall SP_META_RATConfig_SetNewRat_r(const int meta_handle, unsigned int  ms_timeout, RATCONFIG_SETNEWRAT_REQ *pReq, RATCONFIG_SETNEWRAT_CNF *pCnf);
META_RESULT __stdcall SP_META_RATConfig_SetNewRat(unsigned int  ms_timeout, RATCONFIG_SETNEWRAT_REQ *pReq, RATCONFIG_SETNEWRAT_CNF *pCnf);


//Multi-SIM
typedef struct
{
    unsigned char msim_value[16];
} MSIM_GETVALUE_CNF;


META_RESULT __stdcall SP_META_MSIM_GetValue_r(const int meta_handle, unsigned int  ms_timeout, MSIM_GETVALUE_CNF *pCnf);
META_RESULT __stdcall SP_META_MSIM_GetValue(unsigned int ms_timeout, MSIM_GETVALUE_CNF *pCnf);

typedef struct
{
    unsigned char msim_value[16];
} MSIM_SETVALUE_REQ;

typedef struct
{
    unsigned int set_result;
} MSIM_SETVALUE_CNF;

META_RESULT __stdcall SP_META_MSIM_SetValue_r(const int meta_handle, unsigned int  ms_timeout, MSIM_SETVALUE_REQ *pReq, MSIM_SETVALUE_CNF *pCnf);
META_RESULT __stdcall SP_META_MSIM_SetValue(unsigned int ms_timeout, MSIM_SETVALUE_REQ *pReq, MSIM_SETVALUE_CNF *pCnf);

typedef struct
{
    unsigned int reserved; //reserved, no use
} QUERY_APDBPATH_REQ;

typedef struct
{
    unsigned char apdb_path[128];
} QUERY_APDBPATH_CNF;

META_RESULT __stdcall SP_META_Query_APDBPath(unsigned int ms_timeout, QUERY_APDBPATH_REQ *pReq, QUERY_APDBPATH_CNF *pCnf);
META_RESULT __stdcall SP_META_Query_APDBPath_r(const int meta_handle, unsigned int ms_timeout, QUERY_APDBPATH_REQ *pReq, QUERY_APDBPATH_CNF *pCnf);

typedef enum
{
    CTRL_CLOSE_PORT,
    CTRL_NOT_CLOSE_PORT,
    CTRL_UNMOUNT_CLOSE_PORT,
    CTRL_PC_OP_END = 0x0fffffff
} FT_DISCONN_PC_OP;

typedef enum
{
    FT_CTRL_POWEROFF,
    FT_CTRL_REBOOT,
    FT_CTRL_REBOOT_RECOVERY,
    FT_CTRL_REBOOT_BYDELAY,
    FT_CTRL_DISCONN_ATM,
    FT_CTRL_CHECKUSB_POWEROFF,
    FT_CTRL_DONOTHING,
    FT_CTRL_TARGET_OP_END = 0x0fffffff
} FT_DISCONN_TARGET_OP;

typedef struct
{
    FT_DISCONN_PC_OP         op_pc;
    FT_DISCONN_TARGET_OP     op_target;
    unsigned int             delay;      //it is valid when target type is FT_CTRL_REBOOT_BYDELAY
    unsigned int             reserved;
} META_DISCONN_REQ;

typedef struct
{
    unsigned char   unmount_status; //it is valid when pc type is CTRL_UMOUNT_CLOSE_PORT
    unsigned int    reserved;
} META_DISCONN_CNF;

META_RESULT  __stdcall SP_META_Disconnection_r(const int meta_handle, META_DISCONN_REQ *pReq, META_DISCONN_CNF *pCnf);
META_RESULT  __stdcall SP_META_NVRAM_GetAllLIDNameLength_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_GetAllLIDName_r(const int meta_handle, char *buf, const int buf_len, int *NofLID);
META_RESULT  __stdcall SP_META_NVRAM_GetRecStructNameLength_r(const int meta_handle, const char *LID, int *len);
META_RESULT  __stdcall SP_META_NVRAM_GetRecStructName_r(const int meta_handle, const char *LID, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_GetAllRecFieldNameLength_r(const int meta_handle, const char *LID, int *len);
META_RESULT  __stdcall SP_META_NVRAM_GetAllRecFieldName_r(const int meta_handle, const char *LID, char *buf, const int buf_len, int *NofField);
META_RESULT  __stdcall SP_META_NVRAM_CheckFieldNameExist_r(const int meta_handle, const char *LID, const char *Field, bool *result);
META_RESULT  __stdcall SP_META_NVRAM_GetRecNum_r(const int meta_handle, const char *LID, int *num);
META_RESULT  __stdcall SP_META_NVRAM_GetRecLen_r(const int meta_handle, const char *LID, int *len);
META_RESULT  __stdcall SP_META_NVRAM_SetRecFieldValue_r(const int meta_handle, const char *LID, const char *field, char *buf, const int buf_len, void *value, const int value_len);
META_RESULT  __stdcall SP_META_NVRAM_GetRecFieldValue_r(const int meta_handle, const char *LID, const char *field, const char *buf, const int buf_len, void *value, const int value_len);
META_RESULT  __stdcall SP_META_NVRAM_SetRecFieldBitValue_r(const int meta_handle, const char *LID, const char *field, const char *bitname, char *buf, const int buf_len, const int bitvalue);
META_RESULT  __stdcall SP_META_NVRAM_GetRecFieldBitValue_r(const int meta_handle, const char *LID, const char *field, const char *bitname, const char *buf, const int buf_len, int *bitvalue);
META_RESULT  __stdcall SP_META_NVRAM_QueryIsLIDExist_r(const int meta_handle, const char *LID);
META_RESULT  __stdcall SP_META_NVRAM_agcPathLoss_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_agcPathLoss_r(const int meta_handle, const l1cal_agcPathLoss_T *loss, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_agcPathLoss_r(const int meta_handle, l1cal_agcPathLoss_T *loss, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_rampTable_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_rampTable_r(const int meta_handle, const l1cal_rampTable_T *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_rampTable_r(const int meta_handle, l1cal_rampTable_T *tbl, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_interRampData_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_interRampData_r(const int meta_handle, const l1cal_interRampData_T *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_interRampData_r(const int meta_handle, l1cal_interRampData_T *tbl, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_crystalAfcData_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_crystalAfcData_r(const int meta_handle, const l1cal_crystalAfcData_T *xo_afc, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_crystalAfcData_r(const int meta_handle, l1cal_crystalAfcData_T *xo_afc, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Calculate_IMEI_CD_r(const int meta_handle, const char *imei, unsigned short *p_cd);
META_RESULT  __stdcall SP_META_NVRAM_IMEISV_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_IMEISV_NoCheck_r(const int meta_handle, const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_IMEISV_r(const int meta_handle, const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_IMEISV_ex_r(const int meta_handle, const IMEISV_struct_T  *p_imeisv, char *buf, const int buf_len, bool DoCheckSum);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_IMEISV_r(const int meta_handle, IMEISV_struct_T  *p_imeisv, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_RFSpecialCoef_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_SKY74045_RFSpecialCoef_r(const int meta_handle, const RF_SKY74045_Coef_T *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_SKY74045_RFSpecialCoef_r(const int meta_handle, RF_SKY74045_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_SKY74117_RFSpecialCoef_r(const int meta_handle, const RF_SKY74117_Coef_T *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_SKY74117_RFSpecialCoef_r(const int meta_handle, RF_SKY74117_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_MT6139B_RFSpecialCoef_r(const int meta_handle, const RF_MT6139B_Coef_T *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_MT6139B_RFSpecialCoef_r(const int meta_handle, RF_MT6139B_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_BRIGHT5P_RFSpecialCoef_r(const int meta_handle, const RF_BRIGHT5P_Coef_T *rf_mod_coef, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_BRIGHT5P_RFSpecialCoef_r(const int meta_handle, RF_BRIGHT5P_Coef_T *rf_mod_coef, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_EPSK_interRampData_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_EPSK_interRampData_r(const int meta_handle, const l1cal_EPSK_interRampData_T *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_EPSK_interRampData_r(const int meta_handle, l1cal_EPSK_interRampData_T *tbl, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_MacAddress_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Compose_MacAddress_r(const int meta_handle, const WiFi_MacAddress_S  *mac, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Decompose_MacAddress_r(const int meta_handle, WiFi_MacAddress_S  *mac, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_TxPower2400M_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Compose_TxPower2400M_r(const int meta_handle, const WiFi_TxPower_2400M_S  *txpwr, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Decompose_TxPower2400M_r(const int meta_handle, WiFi_TxPower_2400M_S  *txpwr, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_TxPower5000M_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Compose_TxPower5000M_r(const int meta_handle, const WiFi_TxPower_5000M_S  *txpwr, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Decompose_TxPower5000M_r(const int meta_handle, WiFi_TxPower_5000M_S  *txpwr, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_DacDcOffset_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Compose_DacDcOffset_r(const int meta_handle, const WiFi_DAC_DC_Offset_S  *dac, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Decompose_DacDcOffset_r(const int meta_handle, WiFi_DAC_DC_Offset_S  *dac, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_ALC_2400M_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Compose_ALC_2400M_r(const int meta_handle, const WiFi_ALC_2400M_S  *alc, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Decompose_ALC_2400M_r(const int meta_handle, WiFi_ALC_2400M_S  *alc, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_rampTable_Len_Ex_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_rampTable_Ex_r(const int meta_handle, const l1cal_rampTable_T_Ex *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_rampTable_Ex_r(const int meta_handle, l1cal_rampTable_T_Ex *tbl, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_rampTable_Len_Ex2_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_rampTable_Ex2_r(const int meta_handle, const l1cal_rampTable_T_Ex2 *tbl, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_rampTable_Ex2_r(const int meta_handle, l1cal_rampTable_T_Ex2 *tbl, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Compose_tempdacData_r(const int meta_handle, const ul1cal_tempdacData_T  *dac, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Decompose_tempdacData_r(const int meta_handle, ul1cal_tempdacData_T  *dac, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Compose_pathlossData_r(const int meta_handle, const ul1cal_pathlossData_T  *pathloss, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Decompose_pathlossData_r(const int meta_handle, ul1cal_pathlossData_T  *pathloss, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Compose_txdacData_r(const int meta_handle, const ul1cal_txdacData_T  *txdac, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_3G_Decompose_txdacData_r(const int meta_handle, ul1cal_txdacData_T  *txdac, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_GetLIDVersion_r(const int meta_handle, const char *LID, unsigned short *ver);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_RFMD3500Radio_r(const int meta_handle, const nvram_ef_btradio_rfmd3500_struct  *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_RFMD3500Radio_r(const int meta_handle, nvram_ef_btradio_rfmd3500_struct  *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_MT6601Radio_r(const int meta_handle, const nvram_ef_btradio_mt6601_struct  *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_MT6601Radio_r(const int meta_handle, nvram_ef_btradio_mt6601_struct  *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_TxALC2400M_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Compose_TxALC2400M_r(const int meta_handle, const WiFi_TxALC_2400M_S  *txalc, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_WiFi_Decompose_TxALC2400M_r(const int meta_handle, WiFi_TxALC_2400M_S  *txalc, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_MT6140tx_PaVbias_r(const int meta_handle, const mt6140tx *pavbias, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_MT6140tx_PaVbias_r(const int meta_handle, mt6140tx *pavbias, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BBTXParameters_Len_r(const int meta_handle, int *len);
META_RESULT  __stdcall SP_META_NVRAM_Compose_BBTXParameters_r(const int meta_handle, const BBTXParameters_T *bbtx, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_BBTXParameters_r(const int meta_handle, BBTXParameters_T *bbtx, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_MT6611Radio_r(const int meta_handle, const NVRAM_BTRADIO_MT6611_S *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_MT6611Radio_r(const int meta_handle, NVRAM_BTRADIO_MT6611_S *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_MT6620Radio_r(const int meta_handle, const NVRAM_BTRADIO_MT6620_S *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_MT6620Radio_r(const int meta_handle, NVRAM_BTRADIO_MT6620_S *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Compose_MT6626Radio_r(const int meta_handle, const NVRAM_BTRADIO_MT6626_S *radio, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_Decompose_MT6626Radio_r(const int meta_handle, NVRAM_BTRADIO_MT6626_S *radio, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_BT_QueryChipByStructSize_r(const int meta_handle, BT_CHIP_ID_E *chipID);
META_RESULT  __stdcall SP_META_NVRAM_Compose_HDCP_r(const int meta_handle, const FILE_CUSTOM_HDCP_KEY_STRUCT *param, char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_NVRAM_Decompose_HDCP_r(const int meta_handle, FILE_CUSTOM_HDCP_KEY_STRUCT *param, const char *buf, const int buf_len);
META_RESULT  __stdcall SP_META_SetCommTrace_r(int meta_handle, META_COMM_TRACE_PARA_T *commTracePara);

#endif //#ifndef OPEN_SYSTEM_SUPPORT

////////////////////////////////////////////////////////////////////////////
/*****************For production line tool test flag start*****************/

/////////////////////////////////////////////////////////
/***************From mtk_test_flag.h file***************/
/*
* ****************************************
*                 ATE_Tool
* ****************************************
*/
typedef struct _s_ate_gsm_flag
{
    unsigned char        ate_gsm_flag[4];
} s_ate_gsm_flag;         // 4Bytes

typedef struct _s_ate_tdscdma_flag
{
    unsigned char        ate_tdscdma_flag[2];
} s_ate_tdscdma_flag;    // 2Bytes

typedef struct _s_ate_wcdma_flag
{
    unsigned char        ate_wcdma_flag[2];
} s_ate_wcdma_flag;      // 2Bytes

typedef struct _s_ate_lte_flag
{
    unsigned char        ate_lte_flag[2];
} s_ate_lte_flag;    // 2Bytes

typedef struct _s_ate_cdma_flag
{
    unsigned char        ate_cdma_flag[2];
} s_ate_cdma_flag;      // 2Bytes

typedef struct _s_ate_nsft_flag
{
    unsigned char        ate_nsft_flag[2];
} s_ate_nsft_flag;      // 2Bytes

typedef struct _s_ate_wireless_flag
{
    unsigned char        ate_wireless_flag[2];
} s_ate_wireless_flag;  // 2Bytes

typedef struct s_ate_other_flag
{
    unsigned char        ate_other_flag[1];
} s_ate_other_flag;     // 1Bytes

typedef struct _s_ate_flag
{
    unsigned char                    sw_index;
    unsigned char                    md_index;

    s_ate_gsm_flag            gsm_flag;
    s_ate_tdscdma_flag      tdscdma_flag;
    s_ate_wcdma_flag         wcdma_flag;
    s_ate_lte_flag            lte_flag;
    s_ate_cdma_flag         cdma_flag;
    s_ate_other_flag          other_flag;
    s_ate_nsft_flag          nsft_flag;
    s_ate_wireless_flag     wireless_flag;

    unsigned char                    reserved[3];
} s_ate_flag;       // 22Bytes


/*
* ****************************************
*                 WCN_ATE_Tool
* ****************************************
*/
typedef struct _s_wcn_ate_flag
{
    unsigned char        wcn_ate_flag[4];
} s_wcn_ate_flag;   // 4Bytes

/*
* ****************************************
*                 HW_Test_Tool
* ****************************************
*/
typedef struct _s_hw_test_flag
{
    unsigned char        hw_test_flag[20];
} s_hw_test_flag;               // 20Bytes

/*
* ****************************************
*            ATA_Tool & Factory Mode
* ****************************************
*/
typedef struct _s_factory_mode_flag
{
    unsigned char        ata_flag;
    unsigned char        reserved[20 - 1];
} s_factory_mode_flag;    // 20Bytes

/*
* ****************************************
*            SN Writer
* ****************************************
*/
typedef struct _s_sn_write_flag
{
    unsigned char        sn_write_flag[2];
} s_sn_write_flag;  // 2Bytes


/*
* ****************************************
*            s_proinfo_test_flag
* ****************************************
*/
typedef struct _s_mtk_test_flag
{
    s_ate_flag            ate_flag[5];    // 110Bytes
    s_wcn_ate_flag        wcn_ate_flag;    // 4Bytes
    s_hw_test_flag        hw_test_flag;    // 20Bytes
    s_factory_mode_flag    factory_mode_flag; // 20Bytes
    s_sn_write_flag     sn_write_flag;  //2Bytes
    unsigned char        reserved[14];
} s_mtk_test_flag;    // 170Bytes
/////////////////////////////////////////////////////////

/////////////////////////////////////////////////////////
/*********From CFG_PRODUCT_INFO_File.h file*************/
// the record structure define of PRODUCT_INFO nvram file
typedef struct
{
    unsigned char   imei[8];
    unsigned char   svn;
    unsigned char   pad;
} nvram_ef_imei_imeisv_struct;

typedef struct
{
    unsigned char   BTAddr[6];
    unsigned char   WifiAddr[6];
    unsigned char   ADBSeriaNo[20];
    unsigned char   revered[32];
} s_target_info_record;

typedef struct
{
    unsigned char  boot_mode;   //0:normal, 1: meta, etc
    unsigned char  com_type;    //0:unknow com, 1:uart, 2:usb
    unsigned char  com_id;      // 0:enable mobile log meta mode, enable adb(composite device)
    // 1:enable mobile log meta mode, disable adb(single device)
    // 2:disable mobile log meta mode, enable adb(composite device)
    // 3:disable mobile log meta mode, disable adb(single device)
} s_mtk_boot_mode_flag;


typedef struct
{
    unsigned char               barcode[64];    // 64B
    nvram_ef_imei_imeisv_struct IMEI[4];        // 40B
    s_target_info_record        target_info;    // 64B
    s_mtk_test_flag             mtk_test_flag;  // 170B
    s_mtk_boot_mode_flag        mtk_boot_mode_flag; //3B
    unsigned char reserved[1024 - 170 - 64 - 40 - 64 - 3];
} PRODUCT_INFO;

typedef struct
{
    char *localBuffer;
    unsigned int localBufferLen;
    char *peerBuffer;
    unsigned int peerBufferLen;
} MetaCommandConfirmation;
/////////////////////////////////////////////////////////

//====================== parser log file function====================//
/**
  * \ingroup NoDefYet
  */
bool __stdcall extractLogFile_s(char *orgFile, char *prefix, char *destFilePath);

/*******************For production line tool test flag end*****************/
////////////////////////////////////////////////////////////////////////////


#if defined(__cplusplus)
}
#endif // #if defined(__cplusplus)

#endif // #ifndef META_DLL_H



