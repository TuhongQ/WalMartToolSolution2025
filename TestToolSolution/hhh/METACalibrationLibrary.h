/*****************************************************************************
 *  Copyright Statement:
 *  --------------------
 *  This software is protected by Copyright and the information contained
 *  herein is confidential. The software may not be copied and the information
 *  contained herein may not be used or disclosed except with the written
 *  permission of MediaTek Inc. (C) 2005
 *
 *  BY OPENING THIS FILE, BUYER HEREBY UNEQUIVOCALLY ACKNOWLEDGES AND AGREES
 *  THAT THE SOFTWARE/FIRMWARE AND ITS DOCUMENTATIONS ("MEDIATEK SOFTWARE")
 *  RECEIVED FROM MEDIATEK AND/OR ITS REPRESENTATIVES ARE PROVIDED TO BUYER ON
 *  AN "AS-IS" BASIS ONLY. MEDIATEK EXPRESSLY DISCLAIMS ANY AND ALL WARRANTIES,
 *  EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE IMPLIED WARRANTIES OF
 *  MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE OR NONINFRINGEMENT.
 *  NEITHER DOES MEDIATEK PROVIDE ANY WARRANTY WHATSOEVER WITH RESPECT TO THE
 *  SOFTWARE OF ANY THIRD PARTY WHICH MAY BE USED BY, INCORPORATED IN, OR
 *  SUPPLIED WITH THE MEDIATEK SOFTWARE, AND BUYER AGREES TO LOOK ONLY TO SUCH
 *  THIRD PARTY FOR ANY WARRANTY CLAIM RELATING THERETO. MEDIATEK SHALL ALSO
 *  NOT BE RESPONSIBLE FOR ANY MEDIATEK SOFTWARE RELEASES MADE TO BUYER'S
 *  SPECIFICATION OR TO CONFORM TO A PARTICULAR STANDARD OR OPEN FORUM.
 *
 *  BUYER'S SOLE AND EXCLUSIVE REMEDY AND MEDIATEK'S ENTIRE AND CUMULATIVE
 *  LIABILITY WITH RESPECT TO THE MEDIATEK SOFTWARE RELEASED HEREUNDER WILL BE,
 *  AT MEDIATEK'S OPTION, TO REVISE OR REPLACE THE MEDIATEK SOFTWARE AT ISSUE,
 *  OR REFUND ANY SOFTWARE LICENSE FEES OR SERVICE CHARGE PAID BY BUYER TO
 *  MEDIATEK FOR SUCH MEDIATEK SOFTWARE AT ISSUE.
 *
 *  THE TRANSACTION CONTEMPLATED HEREUNDER SHALL BE CONSTRUED IN ACCORDANCE
 *  WITH THE LAWS OF THE STATE OF CALIFORNIA, USA, EXCLUDING ITS CONFLICT OF
 *  LAWS PRINCIPLES.  ANY DISPUTES, CONTROVERSIES OR CLAIMS ARISING THEREOF AND
 *  RELATED THERETO SHALL BE SETTLED BY ARBITRATION IN SAN FRANCISCO, CA, UNDER
*  THE RULES OF THE INTERNATIONAL CHAMBER OF COMMERCE (ICC).
*
*****************************************************************************/
/*****************************************************************************/
/*!
 * \file meta_core.h
 * \mainpage META Share Library Development Kit
 * \author MediaTek Inc.
 *
 * ******************************************
 * \defgroup CalibrationStatusCode Status code
 * E_METACalibrationLibrary_STATUS_CODE and E_METACalibrationLibrary_NEW_STATUS_CODE is an enumeration type that is used to report the calibration runtime status.
 ******************************************
 *
 * \defgroup General General
 * This section describe the General functions
 *
 * \defgroup TriCalFlow Trigger calibration flow
 * This section describe the "Trigger calibration flow"  functions
 *
 * \defgroup TriCalFlowStruct Structure for triggering the calibration flow
 * \ingroup TriCalFlow
 * TriCalFlowStruct is a subgroup of TriCalFlow
 *
 * \defgroup TriTuningFlow Trigger tuning flow
 * This section describe the "Trigger tuning flow"  functions
 *
 * \defgroup TriTuningFlowStruct Structure for triggering the calibration flow
 * \ingroup TriTuningFlow
 * TriTuningFlowStruct is a subgroup of TriTuningFlow
 */

/*******************************************************************************
 * Filename:
 * ---------
 *  METACalibrationLibrary.h
 *
 * Project:
 * --------
 *   META Calibration Library
 *
 * Description:
 * ------------
 *   This module contains the definitions of Calibration library
 *
 * Author:
 * -------
 *  ShuMin Chen (mtk01569)
 *
 *==============================================================================
 *           HISTORY
 * Below this line, this part is controlled by PVCS VM. DO NOT MODIFY!!
 *------------------------------------------------------------------------------
 * $Revision$
 * $Modtime$
 * $Log$
 *
 * 06 25 2013 eason.lai
 * [STP100007207]  cotsx change naming to gps co clock
 * .
 *
 * 06 17 2013 eason.lai
 * [STP100007190]  multi-port instrument multi-phone feature
 * .
 *
 * 06 13 2013 eason.lai
 * [STP100007098]  GPSCOCLOCK add NVRAM values check criterion and (steps, duration) generation tool
 * .
 *
 * 05 03 2013 eason.lai
 * [STP100006974]  GGE NSFT single-end BER, RX level, and RX Quality porting
 * .
 *
 * 04 09 2013 eason.lai
 * [STP100006899]  New feature of acquiring C0 & C1 from temperature-frequency values for CO-TSX
 * .
 *
 * 04 09 2013 eason.lai
 * [STP100006900]  New feature of cable loss calibration
 * .
 *
 * 04 09 2013 eason.lai
 * [STP100006899]  New feature of acquiring C0 & C1 from temperature-frequency values for CO-TSX
 * GPSCOCLOCK file revisions
 *
 * 03 07 2013 eason.lai
 * [STP100006814]  Renaming the ambiguous naming of high speed pcl cabliration with FHC
 * .
 *
 * 03 07 2013 eason.lai
 * [STP100006808]  Two port RXD calibration
 * .
 *
 * 03 05 2013 eason.lai
 * [STP100006807]  Skyworks dc offset calibration
 * .
 *
 * 02 06 2013 eason.lai
 * [STP100006742]  Add LPM check and merge CMU200 frequency offset measurement command
 * .
 *
 * 02 05 2013 eason.lai
 * [STP100006406]  Add "Full EDGE SW + EDGE RX only HW" check in calibraion flow in META
 * .
 *
 * 12 25 2012 vend_brog.chu
 * [STP100006561] Add TDD NSFT RSCP function
 * Add TDD NSFT RSCP TEST
 *
 * 12 19 2012 eason.lai
 * [STP100006547]  WCDM NSFT uarfcn to band mapping
 * .
 *
 * 12 03 2012 eason.lai
 * [STP100006503]  Reset WCDMA RX path to both when calibraton for preventing user changed the rx path to single antenna in RF tool
 * .
 *
 * 11 16 2012 eason.lai
 * [STP100006413]  Fixed power measurement failed but the calibration may pass issue due to measurement report power is zero
 * .
 *
 * 10 18 2012 eason.lai
 * [STP100006301]  Fix build error and remove MT6280 internal compile option
 * .
 *
 * 09 26 2012 eason.lai
 * [STP100006213]  GSMK/EPSK TX PCL high speed calibration
 * .
 *
 * 09 17 2012 eason.lai
 * [STP100006183]  Share library MT6140 FHC & MT6252 33 steps AFC
 * .
 *
 * 09 06 2012 yh.sung
 * [STP100006026]  [META] Dual Talk META API
 * Sync project file setting to Trunk
 * remove the MFC library inclusion in calibration library and instrument library
 *
 * 08 30 2012 yh.sung
 * [STP100006026]  [META] Dual Talk META API
 * Merge calibration library
 *
 * 08 22 2012 eason.lai
 * [STP100006107]  [Share library] MT6280 pa drift compensation
 * .
 *
 * 08 09 2012 eason.lai
 * [STP100006050]  Merg from CAL_LIB_DEV and start to release share library from customer release branch
 * .
 *
 * 07 18 2012 eason.lai
 * [STP100006012]  [Share libraray]MT6280 RxD pathloss calibration porting and WCDMA NSFT RSSI test
 * .
 *
 * 07 16 2012 eason.lai
 * [STP100005998]  Share Library add FtaAgent.dll existing check and exception
 * .
 *
 * 06 29 2012 eason.lai
 * [STP100005862]  Merge share library FHC and insturment control ocde from CAL_LIB_DEV branch for MT6280 FHC
 * 1.
 * Merged MT6280 FHC from CAL_LIB_DEV branch
 * .
 * 2. Merged aquire specific settings from instrument setting API.
 *
 * 05 31 2012 eason.lai
 * [STP100005791]  MT6280 dev branch merge to trunk
 * .
 *
 * 04 19 2012 eason.lai
 * [STP100005381]  Calibration Library Porting: W coefficient calibration
 * .
 *
 * 03 29 2012 eason.lai
 * [STP100005632]  META calibration sharelibrary porting
 * .
 *
 * 02 02 2012 eason.lai
 * [STP100005437]  2G AFC calibration result share with TD AFC calibration
 * [STP100005437] 2G AFC calibration result share with TD AFC calibration
 *
 * 12 20 2011 yh.sung
 * [STP100005306]  [Calibration Library] MT6140 APC calibration / MT6162 3G APC calibration
 * Calibration library modification MT6140 APC calibration
 *  / MT6162 3G APC calibration
 *
 * 12 02 2011 yh.sung
 * [STP100005274]  [META] FB DAC / Slope skew / TX IQ / TRX offset calibration for calibration library
 * .
 *
 * 12 01 2011 yh.sung
 * [STP100004863]  DCXO Low-Power Mode (LPM) coarse & fine calibration
 * Port DCXO Low power mode calibration into calibraion library
 *
 * 11 23 2011 yh.sung
 * [STP100004949]  Meta tool modify for 3G AFC calibration of DCXO
 * Porting 3G DCXO AFC calibration to calibration library
 *
 * 11 01 2011 yh.sung
 * [STP100005152]  [Calibration Library] MT6162 2G calibration and 2G NSFT
 * 2G SOC calibration library (MT6253 / MT6252) calibration flow
 *
 * 10 25 2011 yh.sung
 * [STP100005152]  [Calibration Library] MT6162 2G calibration and 2G NSFT
 * Resolve naming conflict and build warnings.
 *
 * 10 24 2011 yh.sung
 * [STP100005152]  [Calibration Library] MT6162 2G calibration and 2G NSFT
 * Merge changes from AE2.
 *
 * 09 08 2011 yh.sung
 * [STP100005004]  [Calibration Library] MT6163 APC Calibration
 * update DLL version logging too.
 *
 * 09 07 2011 yh.sung
 * [STP100004997]  [Calibration Library] 3G FDD / TDD CAP ID calibration
 * .
 *
 * 09 01 2011 yh.sung
 * [STP100004945]  Meta tool can support 8960 to do AFC sweep in TD mode
 * .
 *
 * 06 29 2011 yh.sung
 * [STP100004806]  [META Calibration Library] 3G FDD item porting
 * .
 *
 * 06 13 2011 yh.sung
 * [STP100004761]  [4N tool customer release verification] - FP_Tools W1124
 * Import BROM DLL v5.1124.0
 *
 * 03 05 2011 yh.sung
 * [STP100004338]  MT6276 + OH calibration (Traditional calibration (RX LNA / 8-level PA control,  FHC (RX LNA / 8-level PA control),  NSFT)
 * CMU200 initialization.
 *
 * 02 23 2011 yh.sung
 * [STP100004338]  MT6276 + OH FHC & NSFT
 * [STP100004338] MT6276 + OH FHC & NSFT
 * .
 *
 * 02 01 2011 yh.sung
 * [STP100004338]  MT6276 + OH FHC & NSFT
 * OH FHC
 *
 * 01 26 2011 yh.sung
 * [STP100004040]  [META] [Instrument] Support AG8960 TD FHC+NSFT
 * TD FHC
 *
 * 01 20 2011 yh.sung
 * [STP100004338]  MT6276 + OH FHC & NSFT
 * [STP100004338] MT6276 + OH FHC & NSFT
 * HSDPA/HSUPA NSFT integration
 *
 * 01 01 2011 yh.sung
 * [STP100004038]  [META] [Instrument] Support SP6010 TD Trad+NSFT
 * .
 *
 * 12 29 2010 yh.sung
 * [STP100103442]  [4N tool customer release verification] - TD_Tools W1052
 * .
 *
 * 11 08 2010 shumin.chen
 * [STP100004226]  [META APP, DLL] Check in TD-Astronaut Codes with new branch
 * sharing library support TD-NSFT on Agilent8960
*
*
*------------------------------------------------------------------------------
* Upper this line, this part is controlled by PVCS VM. DO NOT MODIFY!!
*==============================================================================
*******************************************************************************/

#ifndef __META_CALIBRATION_LIBRARY_H__
#define __META_CALIBRATION_LIBRARY_H__


#ifdef __cplusplus
extern "C" {
#endif

/**
 * <pre>
 * \ingroup CalibrationStatusCode
 * \details The enumeration for the calibration or tuning runtime status.
 * \sa Get the status description or status type by METACalibrationLibrary_GetStatusCodeString and METACalibrationLibrary_GetStatusType
 * </pre>
 */
typedef enum
{
    E_METACalibrationLibrary_STATUS_SUCCESS = 0,
    E_METACalibrationLibrary_STATUS_LIB_INIT_FAILED = 1,
    E_METACalibrationLibrary_STATUS_INVALID_HANDLE = 2,
    E_METACalibrationLibrary_STATUS_CREATE_LOG_FILE_FAILED = 3,
    E_METACalibrationLibrary_STATUS_CREATE_REPORT_FILE_FAILED = 4,
    E_METACalibrationLibrary_STATUS_GENERATE_OUTPUT_FILE_FAILED = 5,
    E_METACalibrationLibrary_STATUS_CFG_FILE_INVALID = 6,
    E_METACalibrationLibrary_STATUS_INI_FILE_INVALID = 7,
    E_METACalibrationLibrary_STATUS_GET_NVRAM_RECLEN_FAILED = 8,
    E_METACalibrationLibrary_STATUS_COMPOSE_NVRAM_FAILED = 9,
    E_METACalibrationLibrary_STATUS_WRITE_NVRAM_FAILED = 10,
    E_METACalibrationLibrary_STATUS_WRITE_CAL_FILE_FAILED = 11,
    E_METACalibrationLibrary_STATUS_TESTER_CTRL_FAILED = 12,
    E_METACalibrationLibrary_STATUS_TESTER_CTRL_DEINIT_FAILED = 13,
    E_METACalibrationLibrary_STATUS_USER_TERMINATED = 14,
    E_METACalibrationLibrary_STATUS_STOP_RF_FAILED = 15,
    E_METACalibrationLibrary_STATUS_READ_NVRAM_FAILED = 16,
    E_METACalibrationLibrary_STATUS_GET_NVRAM_BUFFER_FIELD_FAILED = 17,
    E_METACalibrationLibrary_STATUS_WCDMA_SET_POWER_CONTROL_MODE_FAILED = 18,
    E_METACalibrationLibrary_STATUS_WCDMA_REPLACE_GAIN_TABLE_FAILED = 19,
    E_METACalibrationLibrary_STATUS_WCDMA_GET_CAPABILITY_FAILED = 20,
    E_METACalibrationLibrary_STATUS_WCDMA_SET_PA_DRIFT_COMPENSATION_FAILED = 21,
    E_METACalibrationLibrary_STATUS_NOT_SUPPORTED_MATH_MODE = 22,
    E_METACalibrationLibrary_STATUS_INCONSISTENT_W_CAL_MODE = 23,
    E_METACalibrationLibrary_STATUS_GGE_GET_CAPABILITY_FAILED = 24,
    E_METACalibrationLibrary_STATUS_TESTER_OCCUPY_HANDLE_FAILED = 25,
    E_METACalibrationLibrary_STATUS_TESTER_INITIALIZE_FAILED = 26,
    E_METACalibrationLibrary_STATUS_TESTER_RESET_FAILED = 27,
    E_METACalibrationLibrary_STATUS_TESTER_SWITCH_PORT_FAILED = 28,
    E_METACalibrationLibrary_STATUS_CHECK_CABLELOSS_VERSION_FAILED = 29,
    E_METACalibrationLibrary_STATUS_UNEXPECTED_EXCEPTION = 30,
    E_METACalibrationLibrary_STATUS_SWITCH_CARKIT_CB_FAIL = 31,
    E_METACalibrationLibrary_STATUS_NOT_SUPPORTED_PLATFORM = 32,
    E_METACalibrationLibrary_STATUS_NOT_SUPPORTED_TESTCASE = 33,
    E_METACalibrationLibrary_STATUS_CAL_ITEM_CHECK_SUM_FAIL = 34,
    /***************************************
     * WCDMA START
     **************************************/
    // WCDMA TADC
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_START = 64,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_MEASURE_FAILED = 65,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_GET_NVRAM_RECORD_LENGTH_FAILED = 66,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_COMPOSE_NVRAM_FAILED = 67,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_WRITE_NVRAM_INITIAL_VALUE_FAILED = 68,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_WRITE_NVRAM_CAL_DATA_FAILED = 69,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_INVALID_CURRENT_TEMPERATURE = 70,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_CHECK_START = 71,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_CHECK_FAILED = 72,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_DONE = 73,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_PARSE_CONFIG_FAILED = 74,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_PARSE_INI_FAILED = 75,
    E_METACalibrationLibrary_STATUS_WCDMA_TADC_INVALID_SENSOR_STATUS = 76,
    E_METACalibrationLibrary_STATUS_WCDMA_UBIN_MODE_INIT_FAILED = 77,
    E_METACalibrationLibrary_STATUS_WCDMA_UBIN_MODE_DEINIT_FAILED = 78,
    // WCDMA AFC
    E_METACalibrationLibrary_STATUS_WCDMA_AFC_START = 128,
    E_METACalibrationLibrary_STATUS_WCDMA_AFC_MEASURE_FAILED = 129,
    E_METACalibrationLibrary_STATUS_WCDMA_AFC_CHECK_START = 130,
    E_METACalibrationLibrary_STATUS_WCDMA_AFC_CHECK_FAILED = 131,
    E_METACalibrationLibrary_STATUS_WCDMA_AFC_DONE = 132,
    // WCDMA AGC
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_START = 192,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_CHECK_START = 193,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_DONE = 194,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_MEASURE_FAILED = 195,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_CHECK_HIGH_FAILED = 196,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_CHECK_MID_FAILED = 197,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_CHECK_LOW_FAILED = 198,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_CHECK_LNA_MODE_FAILED = 199,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_WRITE_INIT_VALUE_FAILED = 200,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_WRITE_CAL_DATA_FAILED = 201,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_PARSE_CONFIG_FAILED = 202,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_TESTER_PRESETTING_FAILED = 203,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_TESTER_CHANGE_BAND_FAILED = 204,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_TESTER_CHANGE_CHANNEL_FAILED = 205,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_TESTER_CHANGE_POWER_FAILED = 206,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_GAIN_OFFSET_OVERFLOW = 207,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_SET_GAIN_OFFSET_FAILED = 208,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_SET_ANTENNA_PATH_FAILED = 209,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_GET_TEMP_INFO_FAILED = 210,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_GET_GAIN_OFFSET_FAILED = 211,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_PARSE_INIT_VALUE_FAILED = 212,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_OUT_OF_RANGE = 213,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_EVALUATE_RESULT_FAILED = 214,
    E_METACalibrationLibrary_STATUS_WCDMA_AGC_CHECK_TKM_FAILED = 215,
    // WCDMA APC
    E_METACalibrationLibrary_STATUS_WCDMA_APC_START = 256,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_CHECK_START = 257,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_DONE = 258,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_COUPLER_LOSS_OUT_OF_RANGE = 259,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PA_GAIN_PING_PONG_DETECTED = 260,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PA_GAIN_CAL_EXCEEDS_MAX_ITERATION = 261,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PA_SUBBAND_COMPENSATION_OUT_OF_RANGE = 262,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_COUPLER_SUBBAND_COMPENSATION_OUT_OF_RANGE = 263,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_SET_PA_OCT_LEVEL_CONTROL_TO_TARGET_FAILED = 264,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_SET_COMPENSATION_TO_TARGET_FAILED = 265,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_DETECTOR_MEASUREMENT_FAILED = 266,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_DUT_TX_FAILED = 267,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PA_GAIN_CHECK_FAILED = 268,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_COUPLER_LOSS_CHECK_FAILED = 269,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PA_SUBBAND_COMPENSATION_CHECK_FAILED = 270,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_COUPLER_LOSS_SUBBAND_COMPENSATION_CHECK_FAILED = 271,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_INIT_TX_MEASUREMENT_FAILED = 272,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_FETCH_TX_MEASUREMENT_FAILED = 273,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PA_CAL_INIT_TX_MEASUREMENT_FAILED = 274,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PA_CAL_DUT_TX_FAILED = 275,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PA_CAL_FETCH_TX_MEASUREMENT_FAILED = 276,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_COUPLER_LOSS_CAL_INIT_TX_MEASUREMENT_FAILED = 277,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_COUPLER_LOSS_CAL_DUT_TX_FAILED = 278,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_COUPLER_LOSS_CAL_FETCH_TX_MEASUREMENT_FAILED = 279,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_SUBBAND_CAL_INIT_TX_MEASUREMENT_FAILED = 280,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_SUBBAND_CAL_DUT_TX_FAILED = 281,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_SUBBAND_CAL_FETCH_TX_MEASUREMENT_FAILED = 282,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_COUPLER_LOSS_CAL_DETECTOR_MEASUREMENT_FAILED = 283,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_SUBBAND_CAL_DETECTOR_MEASUREMENT_FAILED = 284,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_WRITE_INIT_VALUE_FAILED = 285,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_WRITE_CAL_DATA_FAILED = 286,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PARSE_CONFIG_FAILED = 287,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_TESTER_PRESETTING_FAILED = 288,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_TESTER_CHANGE_BAND_FAILED = 289,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_TESTER_CHANGE_EXPECTED_POWER_IN_PA_GAIN_CAL_FAILED = 290,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_TESTER_CHANGE_EXPECTED_POWER_IN_SUBBAND_CAL_FAILED = 291,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_TESTER_CHANGE_EXPECTED_POWER_IN_COUPLER_LOSS_CAL_FAILED = 292,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_SET_FIX_PGA_TYPE_FAILED = 293,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_OUT_OF_RANGE = 294,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_PARSE_INIT_VALUE_FAILED = 295,
    E_METACalibrationLibrary_STATUS_WCDMA_APC_EVALUATE_RESULT_FAILED = 296,
    // WCDMA FHC START
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_START = 320,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_START_FAILED = 321,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_QUERY_FAILED = 322,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_CHECK_FAILED = 323,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_DONE = 324,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_AGC_CHECK_HIGH_FAILED = 325,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_AGC_CHECK_MID_FAILED = 326,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_AGC_CHECK_LOW_FAILED = 327,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_AGC_LNA_MODE_CHECK_FAILED = 328,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_APC_PA_GAIN_CHECK_FAILED = 329,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_APC_COUPLER_LOSS_CHECK_FAILED = 330,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_APC_PA_SUBBAND_COMPENSATION_CHECK_FAILED = 331,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_APC_COUPLER_LOSS_SUBBAND_COMPENSATION_CHECK_FAILED = 332,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_AGC_WRITE_INIT_VALUE_FAILED = 333,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_APC_WRITE_INIT_VALUE_FAILED = 334,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_AGC_WRITE_CAL_DATA_FAILED = 335,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_APC_WRITE_CAL_DATA_FAILED = 336,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_AGC_PARSE_CONFIG_FAILED = 337,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_APC_PARSE_CONFIG_FAILED = 338,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_PARSE_CONFIG_FAILED = 339,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_TESTER_PRESETTING_FAILED = 340,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_WRITE_CAL_DATA_FAILED = 341,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_CHECK_MAX_SUPPORT_BAND_FAILED = 342,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_AGC_PARSE_INIT_VALUE_FAILED = 343,
    E_METACalibrationLibrary_STATUS_WCDMA_FHC_APC_PARSE_INIT_VALUE_FAILED = 344,
    // WCDMA NSFT
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_START = 384,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TARGET_START_FAILED = 385,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TARGET_STOP_FAILED = 386,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TX_MEASURE_FAILED = 387,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_BER_MEASURE_FAILED = 388,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_CHECK_FAILED = 389,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_DONE = 390,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_CONFIG_DUT_TPC_ALGO_FAILED = 391,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TX_TEST_MAX_POWER_FAILED = 392,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TX_TEST_MIN_POWER_FAILED = 393,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TX_TEST_ILPC_FAILED = 394,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_BER_TEST_FAILED = 395,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_DUT_OPEN_LOOP_POWER_CONTROL_FAILED = 396,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_DUT_OPEN_LOOP_POWER_TEST_FAILED = 397,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_PARSE_CONFIG_FAILED = 398,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TESTER_PRESETTING_IN_SYNC_TEST_FAILED = 399,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TESTER_PRESETTING_IN_PRACH_TEST_FAILED = 400,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TESTER_TESTCASE_SETTING_IN_SYNC_TEST_FAILED = 401,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_TESTER_TESTCASE_SETTING_IN_PRACH_TEST_FAILED = 402,
    E_METACalibrationLibrary_STATUS_WCDMA_NSFT_NOT_SUPPORTED_BAND = 403,
    // WCDMA HSDPA NSFT
    E_METACalibrationLibrary_STATUS_WCDMA_HSDPA_NSFT_START = 448,
    E_METACalibrationLibrary_STATUS_WCDMA_HSDPA_NSFT_TARGET_START_FAILED = 449,
    E_METACalibrationLibrary_STATUS_WCDMA_HSDPA_NSFT_TARGET_STOP_FAILED = 450,
    E_METACalibrationLibrary_STATUS_WCDMA_HSDPA_NSFT_TX_MEASURE_FAILED = 451,
    E_METACalibrationLibrary_STATUS_WCDMA_HSDPA_NSFT_CHECK_FAILED = 452,
    E_METACalibrationLibrary_STATUS_WCDMA_HSDPA_NSFT_DONE = 453,
    // WCDMA HSUPA NSFT
    E_METACalibrationLibrary_STATUS_WCDMA_HSUPA_NSFT_START = 512,
    E_METACalibrationLibrary_STATUS_WCDMA_HSUPA_NSFT_TARGET_START_FAILED = 513,
    E_METACalibrationLibrary_STATUS_WCDMA_HSUPA_NSFT_TARGET_STOP_FAILED = 514,
    E_METACalibrationLibrary_STATUS_WCDMA_HSUPA_NSFT_TX_MEASURE_FAILED = 515,
    E_METACalibrationLibrary_STATUS_WCDMA_HSUPA_NSFT_CHECK_FAILED = 516,
    E_METACalibrationLibrary_STATUS_WCDMA_HSUPA_NSFT_DONE = 517,
    // WCDMA DCXO AFC
    E_METACalibrationLibrary_STATUS_WCDMA_DCXO_AFC_START = 576,
    E_METACalibrationLibrary_STATUS_WCDMA_DCXO_AFC_DONE = 577,
    E_METACalibrationLibrary_STATUS_WCDMA_DCXO_AFC_CHECK_FAILED = 578,
    E_METACalibrationLibrary_STATUS_WCDMA_DCXO_AFC_MEASURE_FAILED = 579,
    E_METACalibrationLibrary_STATUS_WCDMA_DCXO_AFC_GET_MAX_CAPID_FAILED = 580,
    E_METACalibrationLibrary_STATUS_WCDMA_DCXO_AFC_BINARY_SEARCH_FAILED = 581,
    E_METACalibrationLibrary_STATUS_WCDMA_DCXO_AFC_SET_CAPID_FAILED = 582,
    // WCDMA DPD
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_START = 608,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_DONE = 609,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PARSE_INIT_DATA_FAILED = 610,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_WRITE_NVRAM_INITIAL_VALUE_FAILED = 611,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_SET_CALIBRATION_DATA_FAILED = 612,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_CALIBRATION_FAILED = 613,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_GET_CALIBRATION_RESULT_FAILED = 614,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_DUMP_CALIBRATION_DATA_FAILED = 615,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PARSE_COMMON_CFG_FAILED = 616,
    E_METACalibrationLibrary_STATUS_WCDMA_FORCE_TRAD_CAL_INTO_APT_MODE_FAILED = 617,

    /***************************************
     * WCDMA END
     **************************************/
    /***************************************
     * TDSCDMA (AST) END
     **************************************/
    E_METACalibrationLibrary_STATUS_TDSCDMA_INIT_RF_FAILED = 640,
    E_METACalibrationLibrary_STATUS_TDSCDMA_DUT_CONTROL_FAILED = 641,
    E_METACalibrationLibrary_STATUS_TDSCDMA_LOAD_LIBRARY_FAILED = 642,
    E_METACalibrationLibrary_STATUS_TDSCDMA_GET_CAPABILITY_FAILED = 643,
    E_METACalibrationLibrary_STATUS_TDSCDMA_UBIN_MODE_INIT_FAILED = 644,
    E_METACalibrationLibrary_STATUS_TDSCDMA_UBIN_MODE_DEINIT_FAILED = 645,
    // TD Temp. ADC
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_START = 704,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_MEASURE_FAILED = 705,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_GET_NVRAM_RECORD_LENGTH_FAILED = 706,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_COMPOSE_NVRAM_FAILED = 707,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_WRITE_NVRAM_INITIAL_VALUE_FAILED = 708,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_WRITE_NVRAM_CAL_DATA_FAILED = 709,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_INVALID_CURRENT_TEMPERATURE = 710,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_CHECK_START = 711,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_CHECK_FAILED = 712,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_DONE = 713,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_PARSE_CONFIG_FAILED = 714,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_PARSE_INI_FAILED = 715,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TADC_INVALID_SENSOR_STATUS = 716,
    // TD AFC
    E_METACalibrationLibrary_STATUS_TDSCDMA_AFC_START = 768,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AFC_MEASURE_FAILED = 769,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AFC_CHECK_START = 770,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AFC_CHECK_FAILED = 771,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AFC_DONE = 772,
    // TD AGC
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_START = 832,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_MEASURE_FAILED = 833,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_CHECK_START = 834,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_CHECK_FAILED = 835,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_CHECK_DONE = 836,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_DONE = 837,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_PARSE_CONFIG_FAILED = 838,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_PARSE_INI_FAILED = 839,
    E_METACalibrationLibrary_STATUS_TDSCDMA_AGC_GET_CAL_INFO_FAILED = 840,
    // TD APC
    E_METACalibrationLibrary_STATUS_TDSCDMA_APC_START = 869,
    E_METACalibrationLibrary_STATUS_TDSCDMA_APC_MEASURE_FAILED = 870,
    E_METACalibrationLibrary_STATUS_TDSCDMA_APC_CHECK_START = 871,
    E_METACalibrationLibrary_STATUS_TDSCDMA_APC_CHECK_FAILED = 872,
    E_METACalibrationLibrary_STATUS_TDSCDMA_APC_INVALID_PA_MODE_CAL_NUM = 873,
    E_METACalibrationLibrary_STATUS_TDSCDMA_APC_DONE = 874,
    E_METACalibrationLibrary_STATUS_TDSCDMA_APC_PD_MEASURE_FAILED = 875,
    // TD NSFT
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_START = 960,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_TARGET_START_FAILED = 961,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_TARGET_STOP_FAILED = 962,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_TX_MEASURE_FAILED = 963,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_BER_MEASURE_FAILED = 964,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_CHECK_FAILED = 965,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_RSCP_MEASURE_FAILED = 966,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_DONE = 967,
    E_METACalibrationLibrary_STATUS_TDSCDMA_FT_START = 968,
    E_METACalibrationLibrary_STATUS_TDSCDMA_FT_DONE = 969,
    E_METACalibrationLibrary_STATUS_TDSCDMA_FT_CHECK_FAILED = 970,
    // TD FHC
    E_METACalibrationLibrary_STATUS_TDSCDMA_FHC_START = 1024,
    E_METACalibrationLibrary_STATUS_TDSCDMA_FHC_START_FAILED = 1025,
    E_METACalibrationLibrary_STATUS_TDSCDMA_FHC_QUERY_FAILED = 1026,
    E_METACalibrationLibrary_STATUS_TDSCDMA_FHC_CHECK_FAILED = 1027,
    E_METACalibrationLibrary_STATUS_TDSCDMA_FHC_DONE = 1028,
    // TD CAP ID
    E_METACalibrationLibrary_STATUS_TDSCDMA_CAP_ID_START = 1088,
    E_METACalibrationLibrary_STATUS_TDSCDMA_CAP_ID_DONE = 1089,
    E_METACalibrationLibrary_STATUS_TDSCDMA_CAP_CHECK_FAILED = 1090,
    /***************************************
     * TDSCDMA (AST) END
     **************************************/
    /***************************************
     * GSM START
     **************************************/
    // GSM AFC
    E_METACalibrationLibrary_STATUS_GSM_AFC_START = 1152,
    E_METACalibrationLibrary_STATUS_GSM_AFC_MEASURE_FAILED = 1153,
    E_METACalibrationLibrary_STATUS_GSM_AFC_CHECK_START = 1154,
    E_METACalibrationLibrary_STATUS_GSM_AFC_CHECK_FAILED = 1155,
    E_METACalibrationLibrary_STATUS_GSM_AFC_DONE = 1156,
    E_METACalibrationLibrary_STATUS_GSM_AFC_GET_CAPIBILITY3_FAILED = 1157,
    E_METACalibrationLibrary_STATUS_GSM_AFC_GET_TD_LID_LEN_FAILED = 1158,
    E_METACalibrationLibrary_STATUS_GSM_AFC_COMPOSE_TD_FAILED = 1159,
    E_METACalibrationLibrary_STATUS_GSM_AFC_LOW_HIGH_BAND_SWITCH_FAILED = 1160,
    E_METACalibrationLibrary_STATUS_GSM_AFC_UNEXPECTED_CAPABILITY = 1161,
    E_METACalibrationLibrary_STATUS_GSM_AFC_AAC_CAL_NOT_SUPPORTED = 1162,
    // GSM AGC
    E_METACalibrationLibrary_STATUS_GSM_AGC_START = 1216,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_START = 1217,
    E_METACalibrationLibrary_STATUS_GSM_AGC_DONE = 1218,
    E_METACalibrationLibrary_STATUS_GSM_AGC_MEASURE_FAILED = 1219,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_HIGH_FAILED = 1220,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_MID_FAILED = 1221,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_LOW_FAILED = 1222,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_LNA_MODE_FAILED = 1223,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WRITE_CAL_DATA_FAILED = 1224,
    E_METACalibrationLibrary_STATUS_GSM_AGC_PARSE_INIT_FAILED = 1225,
    E_METACalibrationLibrary_STATUS_GSM_AGC_PARSE_CONFIG_FAILED = 1226,
    E_METACalibrationLibrary_STATUS_GSM_AGC_TESTER_PRESETTING_FAILED = 1227,
    E_METACalibrationLibrary_STATUS_GSM_AGC_TESTER_CHANGE_BAND_FAILED = 1228,
    E_METACalibrationLibrary_STATUS_GSM_AGC_TESTER_CHANGE_CHANNEL_FAILED = 1229,
    E_METACalibrationLibrary_STATUS_GSM_AGC_TESTER_CHANGE_POWER_FAILED = 1230,
    E_METACalibrationLibrary_STATUS_GSM_AGC_GAIN_OFFSET_OVERFLOW = 1231,
    E_METACalibrationLibrary_STATUS_GSM_AGC_LOW_HIGH_BAND_SWITCH_FAILED = 1232,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_MIDDLE_SAWLESS_FAILED = 1233,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_ELNA_HIGH_FAILED = 1234,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_ELNA_BYPASS_LOW_FAILED = 1235,
    E_METACalibrationLibrary_STATUS_GSM_AGC_CHECK_FAILED = 1236,
    E_METACalibrationLibrary_STATUS_GSM_AGC_GET_CAL_SEQ_INFO_FAILED = 1237,
    // GSM APC
    E_METACalibrationLibrary_STATUS_GSM_APC_START = 1280,
    E_METACalibrationLibrary_STATUS_GSM_APC_CHECK_START = 1281,
    E_METACalibrationLibrary_STATUS_GSM_APC_DONE = 1282,
    E_METACalibrationLibrary_STATUS_GSM_APC_COUPLER_LOSS_OUT_OF_RANGE = 1283,
    E_METACalibrationLibrary_STATUS_GSM_APC_PA_GAIN_PING_PONG_DETECTED = 1284,
    E_METACalibrationLibrary_STATUS_GSM_APC_PA_GAIN_CAL_EXCEEDS_MAX_ITERATION = 1285,
    E_METACalibrationLibrary_STATUS_GSM_APC_PA_SUBBAND_COMPENSATION_OUT_OF_RANGE = 1286,
    E_METACalibrationLibrary_STATUS_GSM_APC_COUPLER_SUBBAND_COMPENSATION_OUT_OF_RANGE = 1287,
    E_METACalibrationLibrary_STATUS_GSM_APC_SET_PA_OCT_LEVEL_CONTROL_TO_TARGET_FAILED = 1288,
    E_METACalibrationLibrary_STATUS_GSM_APC_SET_COMPENSATION_TO_TARGET_FAILED = 1289,
    E_METACalibrationLibrary_STATUS_GSM_APC_DETECTOR_MEASUREMENT_FAILED = 1290,
    E_METACalibrationLibrary_STATUS_GSM_APC_DUT_TX_FAILED = 1291,
    E_METACalibrationLibrary_STATUS_GSM_APC_PA_GAIN_CHECK_FAILED = 1292,
    E_METACalibrationLibrary_STATUS_GSM_APC_COUPLER_LOSS_CHECK_FAILED = 1293,
    E_METACalibrationLibrary_STATUS_GSM_APC_PA_SUBBAND_COMPENSATION_CHECK_FAILED = 1294,
    E_METACalibrationLibrary_STATUS_GSM_APC_COUPLER_LOSS_SUBBAND_COMPENSATION_CHECK_FAILED = 1295,
    E_METACalibrationLibrary_STATUS_GSM_APC_INIT_TX_MEASUREMENT_FAILED = 1296,
    E_METACalibrationLibrary_STATUS_GSM_APC_FETCH_TX_MEASUREMENT_FAILED = 1297,
    E_METACalibrationLibrary_STATUS_GSM_APC_PA_CAL_INIT_TX_MEASUREMENT_FAILED = 1298,
    E_METACalibrationLibrary_STATUS_GSM_APC_PA_CAL_DUT_TX_FAILED = 1299,
    E_METACalibrationLibrary_STATUS_GSM_APC_PA_CAL_FETCH_TX_MEASUREMENT_FAILED = 1300,
    E_METACalibrationLibrary_STATUS_GSM_APC_COUPLER_LOSS_CAL_INIT_TX_MEASUREMENT_FAILED = 1301,
    E_METACalibrationLibrary_STATUS_GSM_APC_COUPLER_LOSS_CAL_DUT_TX_FAILED = 1302,
    E_METACalibrationLibrary_STATUS_GSM_APC_COUPLER_LOSS_CAL_FETCH_TX_MEASUREMENT_FAILED = 1303,
    E_METACalibrationLibrary_STATUS_GSM_APC_SUBBAND_CAL_INIT_TX_MEASUREMENT_FAILED = 1304,
    E_METACalibrationLibrary_STATUS_GSM_APC_SUBBAND_CAL_DUT_TX_FAILED = 1305,
    E_METACalibrationLibrary_STATUS_GSM_APC_SUBBAND_CAL_FETCH_TX_MEASUREMENT_FAILED = 1306,
    E_METACalibrationLibrary_STATUS_GSM_APC_COUPLER_LOSS_CAL_DETECTOR_MEASUREMENT_FAILED = 1307,
    E_METACalibrationLibrary_STATUS_GSM_APC_SUBBAND_CAL_DETECTOR_MEASUREMENT_FAILED = 1308,
    E_METACalibrationLibrary_STATUS_GSM_APC_WRITE_INIT_VALUE_FAILED = 1309,
    E_METACalibrationLibrary_STATUS_GSM_APC_WRITE_CAL_DATA_FAILED = 1310,
    E_METACalibrationLibrary_STATUS_GSM_APC_PARSE_CONFIG_FAILED = 1311,
    E_METACalibrationLibrary_STATUS_GSM_APC_TESTER_PRESETTING_FAILED = 1312,
    E_METACalibrationLibrary_STATUS_GSM_APC_TESTER_CHANGE_BAND_FAILED = 1313,
    E_METACalibrationLibrary_STATUS_GSM_APC_TESTER_CHANGE_EXPECTED_POWER_IN_PA_GAIN_CAL_FAILED = 1314,
    E_METACalibrationLibrary_STATUS_GSM_APC_TESTER_CHANGE_EXPECTED_POWER_IN_SUBBAND_CAL_FAILED = 1315,
    E_METACalibrationLibrary_STATUS_GSM_APC_TESTER_CHANGE_EXPECTED_POWER_IN_COUPLER_LOSS_CAL_FAILED = 1316,
    E_METACalibrationLibrary_STATUS_GSM_APC_LOW_HIGH_BAND_SWITCH_FAILED = 1317,
    E_METACalibrationLibrary_STATUS_GSM_APC_POWER_CHECK_FAILED = 1318,
    E_METACalibrationLibrary_STATUS_GSM_APC_POWER_CAL_EXCEEDS_MAX_ITERATION = 1319,
    E_METACalibrationLibrary_STATUS_GSM_APC_SET_PCL_DAC_TO_TARGET_FAILED = 1320,
    E_METACalibrationLibrary_STATUS_GSM_APC_GET_TEMP_INFO_FAILED = 1321,
    E_METACalibrationLibrary_STATUS_GSM_APC_MEASUREMENT_STEP_EXCEED_MAXIMUM = 1322,
    E_METACalibrationLibrary_STATUS_GSM_APC_DAC_VALUE_OUT_OF_RANGE = 1323,
    E_METACalibrationLibrary_STATUS_GSM_APC_WEIGHTING_VALUE_OUT_OF_RANGE = 1324,
    // GSM High Speed APC
    E_METACalibrationLibrary_STATUS_GSM_OGPC_APC_START = 1344,
    E_METACalibrationLibrary_STATUS_GSM_OGPC_APC_DONE = 1345,
    E_METACalibrationLibrary_STATUS_GSM_OGPC_CSYPP_FAILED = 1346,
    E_METACalibrationLibrary_STATUS_GSM_OGPC_CSINT_FAILED = 1347,
    E_METACalibrationLibrary_STATUS_GSM_OGPC_LINEAR_INT_FAILED = 1348,
    // GSM APC DC offset
    E_METACalibrationLibrary_STATUS_GSM_APC_DC_OFFSET_START = 1408,
    E_METACalibrationLibrary_STATUS_GSM_APC_DC_OFFSET_DONE = 1409,
    E_METACalibrationLibrary_STATUS_GSM_APC_DC_OFFSET_INIT_FAILED = 1410,
    E_METACalibrationLibrary_STATUS_GSM_APC_DC_OFFSET_CONFIG_FAILED = 1411,
    E_METACalibrationLibrary_STATUS_GSM_APC_DC_OFFSET_WRITE_CAL_FAILED = 1412,
    E_METACalibrationLibrary_STATUS_GSM_APC_DC_OFFSET_POWER_CHECK_FAILED = 1413,
    E_METACalibrationLibrary_STATUS_GSM_APC_DC_OFFSET_LOW_HIGH_BAND_SWITCH_FAILED = 1414,
    // EDGE APC
    E_METACalibrationLibrary_STATUS_EDGE_APC_START = 1472,
    E_METACalibrationLibrary_STATUS_EDGE_APC_CHECK_START = 1473,
    E_METACalibrationLibrary_STATUS_EDGE_APC_DONE = 1474,
    E_METACalibrationLibrary_STATUS_EDGE_APC_COUPLER_LOSS_OUT_OF_RANGE = 1475,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PA_GAIN_PING_PONG_DETECTED = 1476,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PA_GAIN_CAL_EXCEEDS_MAX_ITERATION = 1477,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PA_SUBBAND_COMPENSATION_OUT_OF_RANGE = 1478,
    E_METACalibrationLibrary_STATUS_EDGE_APC_COUPLER_SUBBAND_COMPENSATION_OUT_OF_RANGE = 1479,
    E_METACalibrationLibrary_STATUS_EDGE_APC_SET_PA_OCT_LEVEL_CONTROL_TO_TARGET_FAILED = 1480,
    E_METACalibrationLibrary_STATUS_EDGE_APC_SET_COMPENSATION_TO_TARGET_FAILED = 1481,
    E_METACalibrationLibrary_STATUS_EDGE_APC_DETECTOR_MEASUREMENT_FAILED = 1482,
    E_METACalibrationLibrary_STATUS_EDGE_APC_DUT_TX_FAILED = 1483,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PA_GAIN_CHECK_FAILED = 1484,
    E_METACalibrationLibrary_STATUS_EDGE_APC_COUPLER_LOSS_CHECK_FAILED = 1485,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PA_SUBBAND_COMPENSATION_CHECK_FAILED = 1486,
    E_METACalibrationLibrary_STATUS_EDGE_APC_COUPLER_LOSS_SUBBAND_COMPENSATION_CHECK_FAILED = 1487,
    E_METACalibrationLibrary_STATUS_EDGE_APC_INIT_TX_MEASUREMENT_FAILED = 1488,
    E_METACalibrationLibrary_STATUS_EDGE_APC_FETCH_TX_MEASUREMENT_FAILED = 1489,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PA_CAL_INIT_TX_MEASUREMENT_FAILED = 1490,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PA_CAL_DUT_TX_FAILED = 1491,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PA_CAL_FETCH_TX_MEASUREMENT_FAILED = 1492,
    E_METACalibrationLibrary_STATUS_EDGE_APC_COUPLER_LOSS_CAL_INIT_TX_MEASUREMENT_FAILED = 1493,
    E_METACalibrationLibrary_STATUS_EDGE_APC_COUPLER_LOSS_CAL_DUT_TX_FAILED = 1494,
    E_METACalibrationLibrary_STATUS_EDGE_APC_COUPLER_LOSS_CAL_FETCH_TX_MEASUREMENT_FAILED = 1495,
    E_METACalibrationLibrary_STATUS_EDGE_APC_SUBBAND_CAL_INIT_TX_MEASUREMENT_FAILED = 1496,
    E_METACalibrationLibrary_STATUS_EDGE_APC_SUBBAND_CAL_DUT_TX_FAILED = 1497,
    E_METACalibrationLibrary_STATUS_EDGE_APC_SUBBAND_CAL_FETCH_TX_MEASUREMENT_FAILED = 1498,
    E_METACalibrationLibrary_STATUS_EDGE_APC_COUPLER_LOSS_CAL_DETECTOR_MEASUREMENT_FAILED = 1499,
    E_METACalibrationLibrary_STATUS_EDGE_APC_SUBBAND_CAL_DETECTOR_MEASUREMENT_FAILED = 1500,
    E_METACalibrationLibrary_STATUS_EDGE_APC_WRITE_INIT_VALUE_FAILED = 1501,
    E_METACalibrationLibrary_STATUS_EDGE_APC_WRITE_CAL_DATA_FAILED = 1502,
    E_METACalibrationLibrary_STATUS_EDGE_APC_PARSE_CONFIG_FAILED = 1503,
    E_METACalibrationLibrary_STATUS_EDGE_APC_TESTER_PRESETTING_FAILED = 1504,
    E_METACalibrationLibrary_STATUS_EDGE_APC_TESTER_CHANGE_BAND_FAILED = 1505,
    E_METACalibrationLibrary_STATUS_EDGE_APC_TESTER_CHANGE_EXPECTED_POWER_IN_PA_GAIN_CAL_FAILED = 1506,
    E_METACalibrationLibrary_STATUS_EDGE_APC_TESTER_CHANGE_EXPECTED_POWER_IN_SUBBAND_CAL_FAILED = 1507,
    E_METACalibrationLibrary_STATUS_EDGE_APC_TESTER_CHANGE_EXPECTED_POWER_IN_COUPLER_LOSS_CAL_FAILED = 1508,
    E_METACalibrationLibrary_STATUS_EDGE_APC_LOW_HIGH_BAND_SWITCH_FAILED = 1509,
    E_METACalibrationLibrary_STATUS_EDGE_APC_POWER_CHECK_FAILED = 1510,
    E_METACalibrationLibrary_STATUS_EDGE_APC_POWER_CAL_EXCEEDS_MAX_ITERATION = 1511,
    E_METACalibrationLibrary_STATUS_EDGE_APC_SET_PCL_DAC_TO_TARGET_FAILED = 1512,
    E_METACalibrationLibrary_STATUS_EDGE_APC_GAIN_RF_QUERY_NUM_OF_GAIN_RF_FAILED = 1513,
    E_METACalibrationLibrary_STATUS_EDGE_APC_GAIN_RF_QUERY_BB_POWER_FAILED = 1514,
    E_METACalibrationLibrary_STATUS_EDGE_APC_GAIN_RF_START = 1515,
    E_METACalibrationLibrary_STATUS_EDGE_APC_GAIN_RF_DONE = 1516,
    E_METACalibrationLibrary_STATUS_EDGE_APC_MEASUREMENT_STEP_EXCEED_MAXIMUM = 1517,
    // EDGE High Speed APC
    E_METACalibrationLibrary_STATUS_EDGE_OGPC_APC_START = 1536,
    E_METACalibrationLibrary_STATUS_EDGE_OGPC_APC_DONE = 1537,
    E_METACalibrationLibrary_STATUS_EDGE_OGPC_CSYPP_FAILED = 1538,
    E_METACalibrationLibrary_STATUS_EDGE_OGPC_CSINT_FAILED = 1539,
    E_METACalibrationLibrary_STATUS_EDGE_OGPC_LINEAR_INT_FAILED = 1540,
    // EDGE 6140 APC
    E_METACalibrationLibrary_STATUS_EDGE_6140_APC_START = 1600,
    E_METACalibrationLibrary_STATUS_EDGE_6140_APC_DONE = 1601,
    E_METACalibrationLibrary_STATUS_EDGE_6140_GET_ITC_PCL_FAILED = 1602,
    E_METACalibrationLibrary_STATUS_EDGE_6140_FHC_EVALUATE_FAILED = 1603,
    // GSM FHC START
    E_METACalibrationLibrary_STATUS_GSM_FHC_START = 1664,
    E_METACalibrationLibrary_STATUS_GSM_FHC_START_FAILED = 1665,
    E_METACalibrationLibrary_STATUS_GSM_FHC_QUERY_FAILED = 1666,
    E_METACalibrationLibrary_STATUS_GSM_FHC_CHECK_FAILED = 1667,
    E_METACalibrationLibrary_STATUS_GSM_FHC_DONE = 1668,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AGC_CHECK_HIGH_FAILED = 1669,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AGC_CHECK_MID_FAILED = 1670,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AGC_CHECK_LOW_FAILED = 1671,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AGC_LNA_MODE_CHECK_FAILED = 1672,
    E_METACalibrationLibrary_STATUS_GSM_FHC_APC_PA_GAIN_CHECK_FAILED = 1673,
    E_METACalibrationLibrary_STATUS_GSM_FHC_APC_COUPLER_LOSS_CHECK_FAILED = 1674,
    E_METACalibrationLibrary_STATUS_GSM_FHC_APC_PA_SUBBAND_COMPENSATION_CHECK_FAILED = 1675,
    E_METACalibrationLibrary_STATUS_GSM_FHC_APC_COUPLER_LOSS_SUBBAND_COMPENSATION_CHECK_FAILED = 1676,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AGC_WRITE_INIT_VALUE_FAILED = 1677,
    E_METACalibrationLibrary_STATUS_GSM_FHC_APC_WRITE_INIT_VALUE_FAILED = 1678,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AGC_WRITE_CAL_DATA_FAILED = 1679,
    E_METACalibrationLibrary_STATUS_GSM_FHC_APC_WRITE_CAL_DATA_FAILED = 1680,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AGC_PARSE_CONFIG_FAILED = 1681,
    E_METACalibrationLibrary_STATUS_GSM_FHC_APC_PARSE_CONFIG_FAILED = 1682,
    E_METACalibrationLibrary_STATUS_GSM_FHC_PARSE_CONFIG_FAILED = 1683,
    E_METACalibrationLibrary_STATUS_GSM_FHC_TESTER_PRESETTING_FAILED = 1684,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AFC_CHECK_FAILED = 1685,
    E_METACalibrationLibrary_STATUS_GSM_FHC_AGC_PL_RESULT_FAILED = 1686,
    E_METACalibrationLibrary_STATUS_GSM_FHC_DTS_START = 1687,
    E_METACalibrationLibrary_STATUS_GSM_FHC_DTS_DONE = 1688,
    E_METACalibrationLibrary_STATUS_GSM_FHC_UTS_START = 1689,
    E_METACalibrationLibrary_STATUS_GSM_FHC_UTS_DONE = 1690,
    // GSM NSFT
    E_METACalibrationLibrary_STATUS_GSM_NSFT_START = 1728,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_TARGET_START_FAILED = 1729,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_TARGET_STOP_FAILED = 1730,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_TX_MEASURE_FAILED = 1731,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_BER_MEASURE_FAILED = 1732,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_CHECK_FAILED = 1733,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_DONE = 1734,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_CONFIG_DUT_TPC_ALGO_FAILED = 1735,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_TX_TEST_MAX_POWER_FAILED = 1736,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_TX_TEST_MIN_POWER_FAILED = 1737,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_TX_TEST_ILPC_FAILED = 1738,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_BER_TEST_FAILED = 1739,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_DUT_OPEN_LOOP_POWER_CONTROL_FAILED = 1740,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_DUT_OPEN_LOOP_POWER_TEST_FAILED = 1741,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_PARSE_CONFIG_FAILED = 1742,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_TESTER_PRESETTING_IN_SYNC_TEST_FAILED = 1743,
    E_METACalibrationLibrary_STATUS_GSM_NSFT_TESTER_PRESETTING_IN_PRACH_TEST_FAILED = 1744,
    E_METACalibrationLibrary_STATUS_GSM_EDGE_NSFT_TARGET_START_FAILED = 1745,
    E_METACalibrationLibrary_STATUS_GSM_EDGE_NSFT_TX_MEASURE_FAILED = 1746,
    E_METACalibrationLibrary_STATUS_GSM_EDGE_NSFT_START = 1747,
    E_METACalibrationLibrary_STATUS_GSM_EDGE_NSFT_DONE = 1748,
    // GSM NSFT list mode
    E_METACalibrationLibrary_STATUS_GSM_EDGE_LIST_MODE_NSFT_PARSE_CONFIG_FAILED = 1749,
    E_METACalibrationLibrary_STATUS_GSM_EDGE_LIST_MODE_NSFT_PARSE_TEST_CASE_FAILED = 1750,
    E_METACalibrationLibrary_STATUS_GGE_LIST_MODE_NSFT_TESTER_PRESETTING_FAILED = 1751,
    E_METACalibrationLibrary_STATUS_GSM_EDGE_LIST_MODE_NSFT_START_FAILED = 1752,
    E_METACalibrationLibrary_STATUS_GSM_EDGE_LIST_MODE_NSFT_FETCH_RESULT_FAILED = 1753,
    E_METACalibrationLibrary_STATUS_GGE_LIST_MODE_NSFT_CHECK_RESULT_FAILED = 1754,

    // GSM CAP ID
    E_METACalibrationLibrary_STATUS_GSM_CAP_ID_START = 1792,
    E_METACalibrationLibrary_STATUS_GSM_CAP_ID_DONE = 1793,
    E_METACalibrationLibrary_STATUS_GSM_CAP_ID_CHECK_FAILED = 1794,
    E_METACalibrationLibrary_STATUS_GSM_CAP_ID_BAND_SELECT_FAILED = 1795,
    E_METACalibrationLibrary_STATUS_GSM_CAP_ID_NB_TX_FAILED = 1796,
    E_METACalibrationLibrary_STATUS_GSM_CAP_ID_DYNAMIC_RANGE_CHECK_FAILED = 1797,
    E_METACalibrationLibrary_STATUS_GSM_CAP_ID_GET_CENTER_FREQUENCY_FAILED = 1798,
    E_METACalibrationLibrary_STATUS_GSM_CAP_GET_CAPIBILITY3_FAILED = 1799,
    E_METACalibrationLibrary_STATUS_GSM_CAP_GET_TD_LID_LEN_FAILED = 1800,
    E_METACalibrationLibrary_STATUS_GSM_CAP_COMPOSE_TD_FAILED = 1801,
    // GGE TADC
    E_METACalibrationLibrary_STATUS_GGE_TADC_START = 1856,
    E_METACalibrationLibrary_STATUS_GGE_TADC_MEASURE_FAILED = 1857,
    E_METACalibrationLibrary_STATUS_GGE_TADC_GET_NVRAM_RECORD_LENGTH_FAILED = 1858,
    E_METACalibrationLibrary_STATUS_GGE_TADC_COMPOSE_NVRAM_FAILED = 1859,
    E_METACalibrationLibrary_STATUS_GGE_TADC_WRITE_NVRAM_INITIAL_VALUE_FAILED = 1860,
    E_METACalibrationLibrary_STATUS_GGE_TADC_WRITE_NVRAM_CAL_DATA_FAILED = 1861,
    E_METACalibrationLibrary_STATUS_GGE_TADC_INVALID_CURRENT_TEMPERATURE = 1862,
    E_METACalibrationLibrary_STATUS_GGE_TADC_CHECK_START = 1863,
    E_METACalibrationLibrary_STATUS_GGE_TADC_CHECK_FAILED = 1864,
    E_METACalibrationLibrary_STATUS_GGE_TADC_DONE = 1865,
    E_METACalibrationLibrary_STATUS_GGE_TADC_PARSE_CONFIG_FAILED = 1866,
    E_METACalibrationLibrary_STATUS_GGE_TADC_PARSE_INI_FAILED = 1867,
    E_METACalibrationLibrary_STATUS_GGE_TADC_INVALID_SENSOR_STATUS = 1868,
    // GGE DCXO LOW POWER
    E_METACalibrationLibrary_STATUS_GGE_DCXO_LPM_CAL_NB_TX_FAILED = 1920,
    E_METACalibrationLibrary_STATUS_GGE_DCXO_LPM_CAL_SET_FREQUENCY_BAND_FAILED = 1921,
    E_METACalibrationLibrary_STATUS_GGE_DCXO_LPM_CAL_SET_POWER_MODE_FAILED = 1922,
    E_METACalibrationLibrary_STATUS_GGE_DCXO_LPM_CAL_CHECK_FAILED = 1923,
    //GSM APC AD6546 (FB DAC & Slope Skew)
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_START = 1984,
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_DONE = 1985,
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_SET_SPEC_COEF_FAILED = 1986,
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_SET_APC_RAMP_LEVEL_FAILED = 1987,
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_WRITE_CAL_DATA_FAILED = 1988,
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_GET_SEP_CH_FAILED = 1989,
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_REQ_RF_START_FAILED = 1990,
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_SLOPE_SKEW_CHECK_FAILED = 1991,
    E_METACalibrationLibrary_STATUS_GSM_APC_AD6546_MULTI_SLOT_SUPPORT_FAILED = 1992,
    //GSM AFC (Crystal TX Afc Offset)
    E_METACalibrationLibrary_STATUS_GSM_AFC_TRXOFFSET_START = 2048,
    E_METACalibrationLibrary_STATUS_GSM_AFC_TRXOFFSET_DONE = 2049,
    E_METACalibrationLibrary_STATUS_GSM_AFC_TRXOFFSET_SLOPE_FAILED = 2050,
    E_METACalibrationLibrary_STATUS_GSM_AFC_TRXOFFSET_NB_TX_FAILED = 2051,
    E_METACalibrationLibrary_STATUS_GSM_AFC_TRXOFFSET_COUNT_LIMIT_FAILED = 2052,
    E_METACalibrationLibrary_STATUS_GSM_AFC_TRXOFFSET_TXOFFSET_FAILED = 2053,
    //GSM TX IQ Calibration
    E_METACalibrationLibrary_STATUS_GSM_TXIQ_START = 2112,
    E_METACalibrationLibrary_STATUS_GSM_TXIQ_DONE = 2113,
    E_METACalibrationLibrary_STATUS_GSM_TXIQ_GET_RFID_FAILED = 2114,
    E_METACalibrationLibrary_STATUS_GSM_TXIQ_GET_BBTX_CFG_FAILED = 2115,
    E_METACalibrationLibrary_STATUS_GSM_TXIQ_CAL_FAILED = 2116,
    E_METACalibrationLibrary_STATUS_GSM_TXIQ_MULTI_SLOT_SUPPORT_FAILED = 2117,
    E_METACalibrationLibrary_STATUS_GSM_TXIQ_GET_MSCAPABILITY_FAILED = 2118,
    // GSM AGC W coefficient
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_START = 2176,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_DONE = 2177,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_GET_FAILED = 2178,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_GET_LID_VERSION_FAILED = 2179,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_LID_VERSION_NOT_SUPPORT = 2180,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_COMPOSE_FAILED = 2181,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_GET_RUNTIME_FAILED = 2182,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_SELECT_BAND_FAILED = 2183,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_SEND_PM_FAILED = 2184,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_RETRY_FAILED = 2185,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_SET_DTS_FAILED = 2186,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_SET_MS_FAILED = 2187,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_PARSE_INIT_FAILED = 2188,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_PARSE_CONFIG_FAILED = 2189,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_WRITE_CAL_FAILED = 2190,
    E_METACalibrationLibrary_STATUS_GSM_AGC_WCoef_CALIBRATION_FAILED = 2191,
    // EDGE TX TEST
    E_METACalibrationLibrary_STATUS_EDGE_TX_TEST_START = 2240,
    E_METACalibrationLibrary_STATUS_EDGE_TX_TEST_DONE = 2241,
    E_METACalibrationLibrary_STATUS_EDGE_TX_TEST_TESTER_PRESETTING_FAILED = 2242,
    E_METACalibrationLibrary_STATUS_EDGE_TX_TEST_DUT_TX_FAILED = 2243,
    E_METACalibrationLibrary_STATUS_EDGE_TX_TEST_FETCH_TX_MEASUREMENT_FAILED = 2244,
    E_METACalibrationLibrary_STATUS_EDGE_TX_TEST_POWER_CHECK_FAILED = 2245,
    // GSM PATH TEST
    E_METACalibrationLibrary_STATUS_GSM_PATH_TEST_START = 2304,
    E_METACalibrationLibrary_STATUS_GSM_PATH_TEST_DONE = 2305,
    E_METACalibrationLibrary_STATUS_GSM_PATH_TEST_TESTER_PRESETTING_FAILED = 2306,
    E_METACalibrationLibrary_STATUS_GSM_PATH_TEST_TESTER_CHANGE_BAND_FAILED = 2307,
    E_METACalibrationLibrary_STATUS_GSM_PATH_TEST_DUT_CHANGE_BAND_FAILED = 2308,
    E_METACalibrationLibrary_STATUS_GSM_PATH_TEST_DUT_TX_FAILED = 2309,
    E_METACalibrationLibrary_STATUS_GSM_PATH_TEST_FETCH_TX_MEASUREMENT_FAILED = 2310,
    E_METACalibrationLibrary_STATUS_GSM_PATH_TEST_POWER_CHECK_FAILED = 2311,
    /***************************************
     * GSM END
     **************************************/
    /***************************************
     * Utility START
     **************************************/
    // cable loss
    E_METACalibrationLibrary_STATUS_CABLELOSS_START = 2314,
    E_METACalibrationLibrary_STATUS_CABLELOSS_DONE = 2315,
    E_METACalibrationLibrary_STATUS_CABLELOSS_FAILED = 2316,
    E_METACalibrationLibrary_STATUS_CABLELOSS_CHECK_FAILED = 2317,
    /***************************************
     * Utility END
     **************************************/
    /***************************************
     * Others START
     **************************************/
    // GPSCOCLOCK
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_START = 2368,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_DONE = 2369,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_PARSE_CONFIG_FAILED = 2370,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_BAND_SELECT_FAILED = 2371,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_C0C1_CAL_FAILED = 2372,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_CHECK_FAILED = 2373,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_DUT_TX_FAILED = 2374,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_SWITCH_TO_AP_FAILED = 2375,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_SWITCH_TO_MODEM_FAILED = 2376,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_GPS_TCXO_TYPE_CHECK_FAILED = 2377,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_GPS_FIXED_AFC_CHECK_FAILED = 2378,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_GET_GPS_TCXO_TYPE_FAILED = 2379,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_PARAMETER_INCORRECT_0 = 2380,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_PARAMETER_INCORRECT_2 = 2381,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_PARAMETER_INCORRECT_OTHERS = 2382,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_SP_META_INIT_DATABASE_FAILED = 2383,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_PARSE_INI_FAILED = 2384,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_WRITE_CAL_DATA_FAILED = 2385,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_TEMP_NOT_VALID = 2386,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_DUT_MEAS_TEMP_FAILED = 2387,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_CAL_FAILED = 2388,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_GET_DATA_FAILED = 2389,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_HEATER_CONTROL_FAILED = 2390,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_GET_TX_ROUTE_FAILED = 2391,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_NOT_SUPPORT_BAND = 2392,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_SET_PA_HEATER_FAILED = 2393,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_SET_PMIC_HEATER_FAILED = 2394,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_SET_FREQ_TEMP_POINTS_FAILED = 2395,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_NOT_ENOUGH_FREQ_TEMP_POINTS = 2396,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_STOP_PA_TX_FAILED = 2397,
    E_METACalibrationLibrary_STATUS_GSM_GPSCOCLOCK_START = 2398,
    E_METACalibrationLibrary_STATUS_GSM_GPSCOCLOCK_DONE = 2399,
    E_METACalibrationLibrary_STATUS_LTE_GPSCOCLOCK_START = 2400,
    E_METACalibrationLibrary_STATUS_LTE_GPSCOCLOCK_DONE = 2401,
    E_METACalibrationLibrary_STATUS_GPSCOCLOCK_VERSION_NOT_SUPPORT = 2042,
    E_METACalibrationLibrary_STATUS_GSM_MEASUREMENT_GPSCOCLOCK_START = 2043,
    /***************************************
     * Others END
     **************************************/
#if defined(__META_LTE__)
    /***************************************
     * LTE START
     **************************************/
    // LTE Common
    E_METACalibrationLibrary_STATUS_LTE_PARSE_COMMON_CFG_FAILED = 2432,
    E_METACalibrationLibrary_STATUS_LTE_GET_CAPABILITY_FAILED = 2433,
    E_METACalibrationLibrary_STATUS_LTE_GET_AFC_DAC_FAILED = 2434,
    E_METACalibrationLibrary_STATUS_LTE_SET_TOOL_USAGE_FAILED = 2435,
    E_METACalibrationLibrary_STATUS_LTE_GET_CA_CONFIG_FAILED = 2436,
    E_METACalibrationLibrary_STATUS_LTE_STOP_TEST_MODE_FAILED = 2437,
    E_METACalibrationLibrary_STATUS_LTE_SET_HRM_FLAG_FAILED = 2438,
    E_METACalibrationLibrary_STATUS_LTE_SET_FILTER_MODE_FLAG_FAILED = 2439,
    E_METACalibrationLibrary_STATUS_LTE_BAMD_NOT_SUPPORT = 2440,
    // AGC
    E_METACalibrationLibrary_STATUS_LTE_AGC_START = 2496,
    E_METACalibrationLibrary_STATUS_LTE_AGC_DONE = 2497,
    E_METACalibrationLibrary_STATUS_LTE_AGC_PARSE_CONFIG_FAILED = 2498,
    E_METACalibrationLibrary_STATUS_LTE_AGC_TESTER_PRESETTING_FAILED = 2499,
    E_METACalibrationLibrary_STATUS_LTE_AGC_TESTER_CHANGE_BAND_FAILED = 2500,
    E_METACalibrationLibrary_STATUS_LTE_AGC_GAIN_OFFSET_OVERFLOW = 2501,
    E_METACalibrationLibrary_STATUS_LTE_AGC_RXD_GAIN_OFFSET_OVERFLOW = 2502,
    E_METACalibrationLibrary_STATUS_LTE_AGC_TESTER_CHANGE_POWER_FAILED = 2503,
    E_METACalibrationLibrary_STATUS_LTE_AGC_TESTER_CHANGE_DL_FREQ_FAILED = 2504,
    E_METACalibrationLibrary_STATUS_LTE_AGC_WRITE_INIT_VALUE_FAILED = 2505,
    E_METACalibrationLibrary_STATUS_LTE_AGC_WRITE_CAL_DATA_FAILED = 2506,
    E_METACalibrationLibrary_STATUS_LTE_AGC_VALUE_CHECK_FAILED = 2507,
    E_METACalibrationLibrary_STATUS_LTE_AGC_MEASURE_FAILED = 2508,
    E_METACalibrationLibrary_STATUS_LTE_AGC_LNA_MODE_MISMATCH = 2509,
    E_METACalibrationLibrary_STATUS_LTE_AGC_GET_TEMP_INFO_FAILED = 2510,
    E_METACalibrationLibrary_STATUS_LTE_AGC_CA_TRADITION_CAL_NOT_SUPPORTED = 2511,
    // AFC
    E_METACalibrationLibrary_STATUS_LTE_AFC_START = 2560,
    E_METACalibrationLibrary_STATUS_LTE_AFC_DONE = 2561,
    E_METACalibrationLibrary_STATUS_LTE_AFC_PARSE_CONFIG_FAILED = 2562,
    E_METACalibrationLibrary_STATUS_LTE_AFC_PARSE_INI_FAILED = 2563,
    E_METACalibrationLibrary_STATUS_LTE_AFC_TESTER_PRESETTING_FAILED = 2564,
    E_METACalibrationLibrary_STATUS_LTE_AFC_WRITE_INIT_VALUE_FAILED = 2565,
    E_METACalibrationLibrary_STATUS_LTE_AFC_WRITE_CAL_DATA_FAILED = 2566,
    E_METACalibrationLibrary_STATUS_LTE_AFC_WRITE_NVRAM_FAILED = 2567,
    E_METACalibrationLibrary_STATUS_LTE_AFC_VALUE_CHECK_FAILED = 2568,
    E_METACalibrationLibrary_STATUS_LTE_AFC_DUT_TX_FAILED = 2569,
    E_METACalibrationLibrary_STATUS_LTE_AFC_READ_NVRAM_FAILED = 2570,
    E_METACalibrationLibrary_STATUS_LTE_AFC_DCXO_LPM_CAL_CHECK_FAILED = 2571,
    E_METACalibrationLibrary_STATUS_LTE_AFC_UNCHECKED_ERROR = 2572,
    E_METACalibrationLibrary_STATUS_LTE_AFC_UNEXPECTED_CAPABILITY = 2573,
    E_METACalibrationLibrary_STATUS_LTE_AFC_AAC_CAL_NOT_SUPPORTED = 2574,
    E_METACalibrationLibrary_STATUS_LTE_AFC_DCXO_LPM_CAL_NOT_SUPPORTED = 2575,
    // APC
    E_METACalibrationLibrary_STATUS_LTE_APC_START = 2624,
    E_METACalibrationLibrary_STATUS_LTE_APC_DONE = 2625,
    E_METACalibrationLibrary_STATUS_LTE_APC_PA_SUBBAND_COMPENSATION_OUT_OF_RANGE = 2626,
    E_METACalibrationLibrary_STATUS_LTE_APC_COUPLER_SUBBAND_COMPENSATION_OUT_OF_RANGE = 2627,
    E_METACalibrationLibrary_STATUS_LTE_APC_SUBBAND_CAL_INIT_TX_MEASUREMENT_FAILED = 2628,
    E_METACalibrationLibrary_STATUS_LTE_APC_SUBBAND_CAL_DUT_TX_FAILED = 2629,
    E_METACalibrationLibrary_STATUS_LTE_APC_SUBBAND_CAL_FETCH_TX_MEASUREMENT_FAILED = 2630,
    E_METACalibrationLibrary_STATUS_LTE_APC_SET_PA_OCT_LEVEL_CONTROL_TO_TARGET_FAILED = 2631,
    E_METACalibrationLibrary_STATUS_LTE_APC_COUPLER_LOSS_OUT_OF_RANGE = 2632,
    E_METACalibrationLibrary_STATUS_LTE_APC_PA_GAIN_PING_PONG_DETECTED = 2633,
    E_METACalibrationLibrary_STATUS_LTE_APC_PA_GAIN_CAL_EXCEEDS_MAX_ITERATION = 2634,
    E_METACalibrationLibrary_STATUS_LTE_APC_PA_CAL_INIT_TX_MEASUREMENT_FAILED = 2635,
    E_METACalibrationLibrary_STATUS_LTE_APC_PA_CAL_FETCH_TX_MEASUREMENT_FAILED = 2636,
    E_METACalibrationLibrary_STATUS_LTE_APC_COUPLER_LOSS_CAL_DETECTOR_MEASUREMENT_FAILED = 2637,
    E_METACalibrationLibrary_STATUS_LTE_APC_DUT_TX_FAILED = 2638,
    E_METACalibrationLibrary_STATUS_LTE_APC_WRITE_CAL_DATA_FAILED = 2639,
    E_METACalibrationLibrary_STATUS_LTE_APC_WRITE_INIT_VALUE_FAILED = 2640,
    E_METACalibrationLibrary_STATUS_LTE_APC_PA_GAIN_CHECK_FAILED = 2641,
    E_METACalibrationLibrary_STATUS_LTE_APC_COUPLER_LOSS_CHECK_FAILED = 2642,
    E_METACalibrationLibrary_STATUS_LTE_APC_PA_SUBBAND_COMPENSATION_CHECK_FAILED = 2643,
    E_METACalibrationLibrary_STATUS_LTE_APC_COUPLER_LOSS_SUBBAND_COMPENSATION_CHECK_FAILED = 2644,
    E_METACalibrationLibrary_STATUS_LTE_APC_TESTER_PRESETTING_FAILED = 2645,
    E_METACalibrationLibrary_STATUS_LTE_APC_TESTER_CHANGE_BAND_FAILED = 2646,
    E_METACalibrationLibrary_STATUS_LTE_APC_TESTER_CHANGE_EXPECTED_POWER_IN_PA_GAIN_CAL_FAILED = 2647,
    E_METACalibrationLibrary_STATUS_LTE_APC_TESTER_CHANGE_UL_FREQUENCY_FAILED = 2648,
    E_METACalibrationLibrary_STATUS_LTE_APC_PARSE_CONFIG_FAILED = 2649,
    E_METACalibrationLibrary_STATUS_LTE_APC_GET_TPC_TABLE_INDEX_ERROR = 2650,
    E_METACalibrationLibrary_STATUS_LTE_APC_GET_TEMP_INFO_FAILED = 2651,
    E_METACalibrationLibrary_STATUS_LTE_APC_GET_TPC_TABLE_ROUTE_INDEX_ERROR = 2652,
    E_METACalibrationLibrary_STATUS_LTE_APC_PA_GAIN_EXCEEDS_MAX_LIMITATION = 2653,
    E_METACalibrationLibrary_STATUS_LTE_APC_TRADITION_CAL_NOT_SUPPORTED = 2654,
    // FHC
    E_METACalibrationLibrary_STATUS_LTE_FHC_START = 2688,
    E_METACalibrationLibrary_STATUS_LTE_FHC_DONE = 2689,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_PARSE_CONFIG_FAILED = 2690,
    E_METACalibrationLibrary_STATUS_LTE_FHC_APC_PARSE_CONFIG_FAILED = 2691,
    E_METACalibrationLibrary_STATUS_LTE_TESTER_SETTING_PRESETTING_FAILED = 2692,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_WRITE_INIT_VALUE_FAILED = 2693,
    E_METACalibrationLibrary_STATUS_LTE_FHC_APC_WRITE_INIT_VALUE_FAILED = 2694,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_WRITE_CAL_DATA_FAILED = 2695,
    E_METACalibrationLibrary_STATUS_LTE_FHC_APC_WRITE_CAL_DATA_FAILED = 2696,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_CHECK_FAILED = 2697,
    E_METACalibrationLibrary_STATUS_LTE_FHC_APC_CHECK_FAILED = 2698,
    E_METACalibrationLibrary_STATUS_LTE_FHC_START_FAILED = 2699,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_EVALUATE_FAILED = 2700,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_LNA_MODE_MISMATCH = 2701,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_SET_RX_ANT_PATH_FAILED = 2702,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_CALIBRATION_PLAN_PROBLEM = 2703,
    E_METACalibrationLibrary_STATUS_LTE_FHC_CHECK_FREQUENCY_CONSISTENCY_FAILED = 2704,
    E_METACalibrationLibrary_STATUS_LTE_FHC_APC_MID_CHANNEL_PA_START_CHECK_FAILED = 2705,
    E_METACalibrationLibrary_STATUS_LTE_FHC_APC_MID_CHANNEL_PD_START_CHECK_FAILED = 2706,
    E_METACalibrationLibrary_STATUS_LTE_FHC_APC_SUB_CHANNEL_PA_START_CHECK_FAILED = 2707,
    E_METACalibrationLibrary_STATUS_LTE_FHC_APC_SUB_CHANNEL_PD_START_CHECK_FAILED = 2708,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_RXM_PATHLOSS_START_CHECK_FAILED = 2709,
    E_METACalibrationLibrary_STATUS_LTE_FHC_AGC_RXD_PATHLOSS_START_CHECK_FAILED = 2710,

    // LTE TADC
    E_METACalibrationLibrary_STATUS_LTE_TADC_START = 2752,
    E_METACalibrationLibrary_STATUS_LTE_TADC_MEASURE_FAILED = 2753,
    E_METACalibrationLibrary_STATUS_LTE_TADC_GET_NVRAM_RECORD_LENGTH_FAILED = 2754,
    E_METACalibrationLibrary_STATUS_LTE_TADC_COMPOSE_NVRAM_FAILED = 2755,
    E_METACalibrationLibrary_STATUS_LTE_TADC_WRITE_NVRAM_INITIAL_VALUE_FAILED = 2756,
    E_METACalibrationLibrary_STATUS_LTE_TADC_WRITE_NVRAM_CAL_DATA_FAILED = 2757,
    E_METACalibrationLibrary_STATUS_LTE_TADC_INVALID_CURRENT_TEMPERATURE = 2758,
    E_METACalibrationLibrary_STATUS_LTE_TADC_CHECK_START = 2759,
    E_METACalibrationLibrary_STATUS_LTE_TADC_CHECK_FAILED = 2760,
    E_METACalibrationLibrary_STATUS_LTE_TADC_DONE = 2761,
    E_METACalibrationLibrary_STATUS_LTE_TADC_PARSE_CONFIG_FAILED = 2762,
    E_METACalibrationLibrary_STATUS_LTE_TADC_PARSE_INI_FAILED = 2763,
    E_METACalibrationLibrary_STATUS_LTE_TADC_INVALID_SENSOR_STATUS = 2764,
    // LTE NSFT
    E_METACalibrationLibrary_STATUS_LTE_NSFT_START = 2816,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_DONE = 2817,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_PARSE_CONFIG_FAILED = 2818,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_TESTER_PRESETTING_IN_SYNC_TEST_FAILED = 2819,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_TARGET_RX_START_FAILED = 2820,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_TESTER_TESTCASE_SETTING_IN_RX_SYNC_TEST_FAILED = 2821,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_RX_TEST_FAILED = 2822,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_CHECK_FAILED = 2823,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_TARGET_TX_START_FAILED = 2824,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_MCS_MODE_INCONSISTENCY = 2825,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_SET_VCO_SRX_LNA_FAILED = 2826,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_TX_DUT_CELL_NOT_FOUND = 2827,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_TX_DUT_MB_MIB_ERROR = 2828,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_TX_DUT_NORMAL_MIB_ERROR = 2829,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_GET_CA_INFO_FAILED = 2830,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_UPDATE_TX_CFG_FAILED = 2831,
    E_METACalibrationLibrary_STATUS_LTE_NSFT_TEST_ERROR = 2832,
    /***************************************
     * LTE END
     **************************************/
#endif //#if defined(__META_LTE__)
    // multi-RAT TADC
    E_METACalibrationLibrary_STATUS_MULTIRAT_TADC_START = 2880,
    E_METACalibrationLibrary_STATUS_MULTIRAT_TADC_DONE = 2881,
    E_METACalibrationLibrary_STATUS_MULTIRAT_TADC_CAPABILITY_INCONSISTENT = 2882,
    E_METACalibrationLibrary_STATUS_MULTIRAT_TADC_ALL_RAT_CFG_INI_INCOMPLETE = 2883,
    // GGE List Mode NSFT
    E_METACalibrationLibrary_STATUS_GGE_NSFT_LIST_START = 2944,
    E_METACalibrationLibrary_STATUS_GGE_NSFT_LIST_DONE = 2945,
    // WCDMA List Mode NSFT
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_START = 3008,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TARGET_START_FAILED = 3009,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TARGET_STOP_FAILED = 3010,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TX_MEASURE_FAILED = 3011,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_BER_MEASURE_FAILED = 3012,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_CHECK_FAILED = 3013,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_DONE = 3014,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_CONFIG_DUT_TPC_ALGO_FAILED = 3015,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TX_TEST_MAX_POWER_FAILED = 3016,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TX_TEST_MIN_POWER_FAILED = 3017,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TX_TEST_ILPC_FAILED = 3018,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_BER_TEST_FAILED = 3019,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_PARSE_CONFIG_FAILED = 3020,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TESTER_PRESETTING_FAILED = 3021,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_NOT_SUPPORTED_BAND = 3022,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TESTER_SETTING_IN_SYNC_TEST_FAILED = 3023,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TARGET_START_SYNC_CS_FAILED = 3024,
    E_METACalibrationLibrary_STATUS_WCDMA_LIST_MODE_NSFT_TARGET_START_SYNC_SFN_FAILED = 3025,
    // TDSCDMA List Mode NSFT
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_LIST_MODE_START = 3072,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_LIST_MODE_DONE = 3073,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_LIST_MODE_TARGET_START_FAILED = 3074,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_LIST_MODE_PARSE_CONFIG_FAILED = 3075,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_LIST_MODE_TESTER_PRESETTING_FAILED = 3076,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_LIST_MODE_TESTER_SETTING_IN_SYNC_TEST_FAILED = 3077,
    E_METACalibrationLibrary_STATUS_TDSCDMA_NSFT_LIST_MODE_NSFT_CHECK_RESULT_FAILED = 3078,
#if defined(__META_LTE__)
    // LTE PATH TEST
    E_METACalibrationLibrary_STATUS_LTE_PATH_TEST_START = 3136,
    E_METACalibrationLibrary_STATUS_LTE_PATH_TEST_DONE = 3137,
    E_METACalibrationLibrary_STATUS_LTE_PATH_TEST_TESTER_PRESETTING_FAILED = 3138,
    E_METACalibrationLibrary_STATUS_LTE_PATH_TEST_TESTER_CHANGE_BAND_FAILED = 3139,
    E_METACalibrationLibrary_STATUS_LTE_PATH_TEST_DUT_CHANGE_BAND_FAILED = 3140,
    E_METACalibrationLibrary_STATUS_LTE_PATH_TEST_DUT_TX_FAILED = 3141,
    E_METACalibrationLibrary_STATUS_LTE_PATH_TEST_FETCH_TX_MEASUREMENT_FAILED = 3142,
    E_METACalibrationLibrary_STATUS_LTE_PATH_TEST_POWER_CHECK_FAILED = 3143,
    // LTE ETM
    E_METACalibrationLibrary_STATUS_LTE_ETM_START = 3200,
    E_METACalibrationLibrary_STATUS_LTE_ETM_DONE = 3201,
    E_METACalibrationLibrary_STATUS_LTE_ETM_CALIBRATION_FAILED = 3202,
    E_METACalibrationLibrary_STATUS_LTE_ETM_GET_ET_CALIBRATION_RESULT_FAILED = 3203,
    E_METACalibrationLibrary_STATUS_LTE_ETM_PARSE_ET_CALIBRATION_CFG_FAILED = 3204,
    E_METACalibrationLibrary_STATUS_LTE_ETM_PA_GAIN_ADJUST_SINGLE_TONE_TX_FAILED = 3205,
    E_METACalibrationLibrary_STATUS_LTE_ETM_PA_GAIN_ADJUST_GET_POWER_DETECTOR_VALUE_FAILED = 3206,
    E_METACalibrationLibrary_STATUS_LTE_ETM_GET_PATH_DELAY_RESULT_FAILED = 3207,
    // LTE ET
    E_METACalibrationLibrary_STATUS_LTE_ET_START = 3232,
    E_METACalibrationLibrary_STATUS_LTE_ET_DONE = 3233,
    // LTE CAP ID
    E_METACalibrationLibrary_STATUS_LTE_CAP_ID_START = 3264,
    E_METACalibrationLibrary_STATUS_LTE_CAP_ID_DONE = 3265,
    E_METACalibrationLibrary_STATUS_LTE_CAP_ID_CHECK_FAILED = 3266,
    E_METACalibrationLibrary_STATUS_LTE_CAP_ID_SET_CAPID_FAILED = 3267,
    E_METACalibrationLibrary_STATUS_LTE_CAP_ID_GET_AFC_DATA_FAILED = 3268,
    E_METACalibrationLibrary_STATUS_LTE_CAP_ID_VALUE_CHECK_FAILED = 3269,
    // LTE DPD
    E_METACalibrationLibrary_STATUS_LTE_DPD_START = 3328,
    E_METACalibrationLibrary_STATUS_LTE_DPD_DONE = 3329,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PARSE_COMMON_CFG_FAILED = 3330,
    E_METACalibrationLibrary_STATUS_LTE_DPD_CALIBRATION_FAILED = 3331,
    E_METACalibrationLibrary_STATUS_LTE_DPD_WRITE_NVRAM_INITIAL_VALUE_FAILED = 3332,
    E_METACalibrationLibrary_STATUS_LTE_DPD_GET_CALIBRATION_RESULT_FAILED = 3333,
    E_METACalibrationLibrary_STATUS_LTE_DPD_SET_CALIBRATION_RESULT_FAILED = 3334,
    // LTE DPD PA profile
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_START = 3392,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_DONE = 3393,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_PARSE_COMMON_CFG_FAILED = 3394,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_CALIBRATION_FAILED = 3395,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_WRITE_NVRAM_INITIAL_VALUE_FAILED = 3336,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_GET_CALIBRATION_RESULT_FAILED = 3397,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_SET_CALIBRATION_RESULT_FAILED = 3398,
    // LTE CIM3
    E_METACalibrationLibrary_STATUS_LTE_CIM3_START = 3456,
    E_METACalibrationLibrary_STATUS_LTE_CIM3_DONE = 3457,
    E_METACalibrationLibrary_STATUS_LTE_CIM3_PARSE_COMMON_CFG_FAILED = 3458,
    E_METACalibrationLibrary_STATUS_LTE_CIM3_CALIBRATION_FAILED = 3459,
    E_METACalibrationLibrary_STATUS_LTE_CIM3_WRITE_NVRAM_INITIAL_VALUE_FAILED = 3360,
    E_METACalibrationLibrary_STATUS_LTE_CIM3_GET_CALIBRATION_RESULT_FAILED = 3361,
    E_METACalibrationLibrary_STATUS_LTE_CIM3_SET_CALIBRATION_RESULT_FAILED = 3362,
    // LTE HRM APC
    E_METACalibrationLibrary_STATUS_LTE_APC_HRM_START = 3520,
    E_METACalibrationLibrary_STATUS_LTE_APC_HRM_DONE = 3521,
    E_METACalibrationLibrary_STATUS_LTE_APC_HRM_DATA_FAILED = 3522,
    // LTE HRM FHC
    E_METACalibrationLibrary_STATUS_LTE_FHC_HRM_START = 3584,
    E_METACalibrationLibrary_STATUS_LTE_FHC_HRM_DONE = 3585,
    E_METACalibrationLibrary_STATUS_LTE_FHC_HRM_APC_WRITE_INIT_VALUE_FAILED = 3586,
    E_METACalibrationLibrary_STATUS_LTE_FHC_HRM_APC_WRITE_CAL_DATA_FAILED = 3587,
    E_METACalibrationLibrary_STATUS_LTE_FHC_HRM_APC_CHECK_FAILED = 3588,
    // LTE Filter Mode APC
    E_METACalibrationLibrary_STATUS_LTE_APC_FILTER_MODE_START = 3648,
    E_METACalibrationLibrary_STATUS_LTE_APC_FILTER_MODE_DONE = 3649,
    E_METACalibrationLibrary_STATUS_LTE_APC_FILTER_MODE_DATA_FAILED = 3650,
    E_METACalibrationLibrary_STATUS_LTE_APC_FILTER_MODE_PARSE_CONFIG_FAILED = 3651,
    // LTE Filter Mode FHC
    E_METACalibrationLibrary_STATUS_LTE_FHC_FILTER_MODE_START = 3712,
    E_METACalibrationLibrary_STATUS_LTE_FHC_FILTER_MODE_DONE = 3713,
    E_METACalibrationLibrary_STATUS_LTE_FHC_FILTER_MODE_APC_WRITE_INIT_VALUE_FAILED = 3714,
    E_METACalibrationLibrary_STATUS_LTE_FHC_FILTER_MODE_APC_WRITE_CAL_DATA_FAILED = 3715,
    E_METACalibrationLibrary_STATUS_LTE_FHC_FILTER_MODE_APC_CHECK_FAILED = 3716,
    // LTE HRM DPD
    E_METACalibrationLibrary_STATUS_LTE_DPD_HRM_START = 3786,
    E_METACalibrationLibrary_STATUS_LTE_DPD_HRM_DONE = 3787,
    E_METACalibrationLibrary_STATUS_LTE_DPD_HRM_WRITE_NVRAM_INITIAL_VALUE_FAILED = 3788,
    // LTE Filter Mode DPD
    E_METACalibrationLibrary_STATUS_LTE_DPD_FILTER_MODE_START = 3850,
    E_METACalibrationLibrary_STATUS_LTE_DPD_FILTER_MODE_DONE = 3851,
    E_METACalibrationLibrary_STATUS_LTE_DPD_FILTER_MODE_WRITE_NVRAM_INITIAL_VALUE_FAILED = 3852,
    // LTE HRM DPD
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_HRM_START = 3914,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_HRM_DONE = 3915,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_HRM_WRITE_NVRAM_INITIAL_VALUE_FAILED = 3916,
    // LTE Filter Mode DPD
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_FILTER_MODE_START = 3978,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_FILTER_MODE_DONE = 3979,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PA_FILTER_MODE_WRITE_NVRAM_INITIAL_VALUE_FAILED = 3980,
#endif //#if defined(__META_LTE__)
#if defined(__META_C2K__)
    /***************************************
     * C2K START
     **************************************/
    E_METACalibrationLibrary_STATUS_SET_C2K_POWER_CONTROL_MODE_FAILED = 4000,
    E_METACalibrationLibrary_STATUS_C2K_PS_POWER_FAILED = 4001,
    E_METACalibrationLibrary_STATUS_C2K_GET_CAPABILITY_FAILED = 4002,
    E_METACalibrationLibrary_STATUS_SET_C2K_PA_DRIFT_COMPENSATION_FAILED = 4003,
    // C2K TADC
    E_METACalibrationLibrary_STATUS_C2K_TADC_START = 4004,
    E_METACalibrationLibrary_STATUS_C2K_TADC_MEASURE_FAILED = 4005,
    E_METACalibrationLibrary_STATUS_C2K_TADC_GET_NVRAM_RECORD_LENGTH_FAILED = 4006,
    E_METACalibrationLibrary_STATUS_C2K_TADC_COMPOSE_NVRAM_FAILED = 4007,
    E_METACalibrationLibrary_STATUS_C2K_TADC_WRITE_NVRAM_INITIAL_VALUE_FAILED = 4008,
    E_METACalibrationLibrary_STATUS_C2K_TADC_WRITE_NVRAM_CAL_DATA_FAILED = 4009,
    E_METACalibrationLibrary_STATUS_C2K_TADC_INVALID_CURRENT_TEMPERATURE = 4010,
    E_METACalibrationLibrary_STATUS_C2K_TADC_CHECK_START = 4011,
    E_METACalibrationLibrary_STATUS_C2K_TADC_CHECK_FAILED = 4012,
    E_METACalibrationLibrary_STATUS_C2K_TADC_DONE = 4013,
    E_METACalibrationLibrary_STATUS_C2K_TADC_PARSE_CONFIG_FAILED = 4014,
    // C2K AFC
    E_METACalibrationLibrary_STATUS_C2K_AFC_START = 4015,
    E_METACalibrationLibrary_STATUS_C2K_AFC_TX_FAILED = 4016,
    E_METACalibrationLibrary_STATUS_C2K_AFC_CONFIG_FAILED = 4017,
    E_METACalibrationLibrary_STATUS_C2K_AFC_CHECK_FAILED = 4018,
    E_METACalibrationLibrary_STATUS_C2K_AFC_DONE = 4019,
    // C2K AGC
    E_METACalibrationLibrary_STATUS_C2K_AGC_START = 4020,
    E_METACalibrationLibrary_STATUS_C2K_AGC_CHECK_START = 4021,
    E_METACalibrationLibrary_STATUS_C2K_AGC_DONE = 4022,
    E_METACalibrationLibrary_STATUS_C2K_AGC_MEASURE_FAILED = 4023,
    E_METACalibrationLibrary_STATUS_C2K_AGC_CHECK_DIGI_GAIN_FAILED = 4024,
    E_METACalibrationLibrary_STATUS_C2K_AGC_CHECK_GAIN_STEP_DELTA_FAILED = 4025,
    E_METACalibrationLibrary_STATUS_C2K_AGC_CHECK_SUBBAND_COMPENSATION_FAILED = 4026,
    E_METACalibrationLibrary_STATUS_C2K_AGC_CHECK_LNA_MODE_FAILED = 4027,
    E_METACalibrationLibrary_STATUS_C2K_AGC_WRITE_INIT_VALUE_FAILED = 4028,
    E_METACalibrationLibrary_STATUS_C2K_AGC_WRITE_CAL_DATA_FAILED = 4029,
    E_METACalibrationLibrary_STATUS_C2K_AGC_PARSE_CONFIG_FAILED = 4030,
    E_METACalibrationLibrary_STATUS_C2K_AGC_TESTER_PRESETTING_FAILED = 4031,
    E_METACalibrationLibrary_STATUS_C2K_AGC_TESTER_CHANGE_BAND_FAILED = 4032,
    E_METACalibrationLibrary_STATUS_C2K_AGC_TESTER_CHANGE_CHANNEL_FAILED = 4033,
    E_METACalibrationLibrary_STATUS_C2K_AGC_TESTER_CHANGE_POWER_FAILED = 4034,
    E_METACalibrationLibrary_STATUS_C2K_AGC_RECEIVER_CTRL_FAILED = 4035,
    E_METACalibrationLibrary_STATUS_C2K_AGC_SET_GAIN_STATE_FAILED = 4036,
    E_METACalibrationLibrary_STATUS_C2K_AGC_SET_ANTENNA_PATH_FAILED = 4037,
    // C2K APC
    E_METACalibrationLibrary_STATUS_C2K_APC_START = 4038,
    E_METACalibrationLibrary_STATUS_C2K_APC_CHECK_START = 4039,
    E_METACalibrationLibrary_STATUS_C2K_APC_DONE = 4040,
    E_METACalibrationLibrary_STATUS_C2K_APC_COUPLER_LOSS_OUT_OF_RANGE = 4041,
    E_METACalibrationLibrary_STATUS_C2K_APC_PA_GAIN_PING_PONG_DETECTED = 4042,
    E_METACalibrationLibrary_STATUS_C2K_APC_PA_GAIN_CAL_EXCEEDS_MAX_ITERATION = 4043,
    E_METACalibrationLibrary_STATUS_C2K_APC_PA_SUBBAND_COMPENSATION_OUT_OF_RANGE = 4044,
    E_METACalibrationLibrary_STATUS_C2K_APC_COUPLER_SUBBAND_COMPENSATION_OUT_OF_RANGE = 4045,
    E_METACalibrationLibrary_STATUS_C2K_APC_SET_PA_OCT_LEVEL_CONTROL_TO_TARGET_FAILED = 4046,
    E_METACalibrationLibrary_STATUS_C2K_APC_SET_COMPENSATION_TO_TARGET_FAILED = 4047,
    E_METACalibrationLibrary_STATUS_C2K_APC_DETECTOR_MEASUREMENT_FAILED = 4048,
    E_METACalibrationLibrary_STATUS_C2K_APC_DUT_TX_FAILED = 4049,
    E_METACalibrationLibrary_STATUS_C2K_APC_PA_GAIN_CHECK_FAILED = 4050,
    E_METACalibrationLibrary_STATUS_C2K_APC_COUPLER_LOSS_CHECK_FAILED = 4051,
    E_METACalibrationLibrary_STATUS_C2K_APC_PA_SUBBAND_COMPENSATION_CHECK_FAILED = 4052,
    E_METACalibrationLibrary_STATUS_C2K_APC_COUPLER_LOSS_SUBBAND_COMPENSATION_CHECK_FAILED = 4053,
    E_METACalibrationLibrary_STATUS_C2K_APC_INIT_TX_MEASUREMENT_FAILED = 4054,
    E_METACalibrationLibrary_STATUS_C2K_APC_FETCH_TX_MEASUREMENT_FAILED = 4055,
    E_METACalibrationLibrary_STATUS_C2K_APC_PA_CAL_INIT_TX_MEASUREMENT_FAILED = 4056,
    E_METACalibrationLibrary_STATUS_C2K_APC_PA_CAL_DUT_TX_FAILED = 4057,
    E_METACalibrationLibrary_STATUS_C2K_APC_PA_CAL_FETCH_TX_MEASUREMENT_FAILED = 4058,
    E_METACalibrationLibrary_STATUS_C2K_APC_COUPLER_LOSS_CAL_INIT_TX_MEASUREMENT_FAILED = 4059,
    E_METACalibrationLibrary_STATUS_C2K_APC_COUPLER_LOSS_CAL_DUT_TX_FAILED = 4060,
    E_METACalibrationLibrary_STATUS_C2K_APC_COUPLER_LOSS_CAL_FETCH_TX_MEASUREMENT_FAILED = 4061,
    E_METACalibrationLibrary_STATUS_C2K_APC_SUBBAND_CAL_INIT_TX_MEASUREMENT_FAILED = 4062,
    E_METACalibrationLibrary_STATUS_C2K_APC_SUBBAND_CAL_DUT_TX_FAILED = 4063,
    E_METACalibrationLibrary_STATUS_C2K_APC_SUBBAND_CAL_FETCH_TX_MEASUREMENT_FAILED = 4064,
    E_METACalibrationLibrary_STATUS_C2K_APC_COUPLER_LOSS_CAL_DETECTOR_MEASUREMENT_FAILED = 4065,
    E_METACalibrationLibrary_STATUS_C2K_APC_SUBBAND_CAL_DETECTOR_MEASUREMENT_FAILED = 4066,
    E_METACalibrationLibrary_STATUS_C2K_APC_WRITE_INIT_VALUE_FAILED = 4067,
    E_METACalibrationLibrary_STATUS_C2K_APC_WRITE_CAL_DATA_FAILED = 4068,
    E_METACalibrationLibrary_STATUS_C2K_APC_PARSE_CONFIG_FAILED = 4069,
    E_METACalibrationLibrary_STATUS_C2K_APC_TESTER_PRESETTING_FAILED = 4070,
    E_METACalibrationLibrary_STATUS_C2K_APC_TESTER_CHANGE_BAND_FAILED = 4071,
    E_METACalibrationLibrary_STATUS_C2K_APC_TESTER_CHANGE_EXPECTED_POWER_IN_PA_GAIN_CAL_FAILED = 4072,
    E_METACalibrationLibrary_STATUS_C2K_APC_TESTER_CHANGE_EXPECTED_POWER_IN_SUBBAND_CAL_FAILED = 4073,
    E_METACalibrationLibrary_STATUS_C2K_APC_TESTER_CHANGE_EXPECTED_POWER_IN_COUPLER_LOSS_CAL_FAILED = 4074,
    // C2K FHC START
    E_METACalibrationLibrary_STATUS_C2K_FHC_START = 4075,
    E_METACalibrationLibrary_STATUS_C2K_FHC_START_FAILED = 4076,
    E_METACalibrationLibrary_STATUS_C2K_FHC_QUERY_FAILED = 4077,
    E_METACalibrationLibrary_STATUS_C2K_FHC_CHECK_FAILED = 4078,
    E_METACalibrationLibrary_STATUS_C2K_FHC_DONE = 4079,
    E_METACalibrationLibrary_STATUS_C2K_FHC_AGC_CHECK_DIGI_GAIN_FAILED = 4080,
    E_METACalibrationLibrary_STATUS_C2K_FHC_AGC_CHECK_GAIN_STEP_DELTA_FAILED = 4081,
    E_METACalibrationLibrary_STATUS_C2K_FHC_AGC_CHECK_SUBBAND_COMPENSATION_FAILED = 4082,
    E_METACalibrationLibrary_STATUS_C2K_FHC_AGC_LNA_MODE_CHECK_FAILED = 4083,
    E_METACalibrationLibrary_STATUS_C2K_FHC_APC_PA_GAIN_CHECK_FAILED = 4084,
    E_METACalibrationLibrary_STATUS_C2K_FHC_APC_COUPLER_LOSS_CHECK_FAILED = 4085,
    E_METACalibrationLibrary_STATUS_C2K_FHC_APC_PA_SUBBAND_COMPENSATION_CHECK_FAILED = 4086,
    E_METACalibrationLibrary_STATUS_C2K_FHC_APC_COUPLER_LOSS_SUBBAND_COMPENSATION_CHECK_FAILED = 4087,
    E_METACalibrationLibrary_STATUS_C2K_FHC_AGC_WRITE_INIT_VALUE_FAILED = 4088,
    E_METACalibrationLibrary_STATUS_C2K_FHC_APC_WRITE_INIT_VALUE_FAILED = 4089,
    E_METACalibrationLibrary_STATUS_C2K_FHC_AGC_WRITE_CAL_DATA_FAILED = 4090,
    E_METACalibrationLibrary_STATUS_C2K_FHC_APC_WRITE_CAL_DATA_FAILED = 4091,
    E_METACalibrationLibrary_STATUS_C2K_FHC_AGC_PARSE_CONFIG_FAILED = 4092,
    E_METACalibrationLibrary_STATUS_C2K_FHC_APC_PARSE_CONFIG_FAILED = 4093,
    E_METACalibrationLibrary_STATUS_C2K_FHC_PARSE_CONFIG_FAILED = 4094,
    E_METACalibrationLibrary_STATUS_C2K_FHC_TESTER_PRESETTING_FAILED = 4095,
    // C2K NSFT
    E_METACalibrationLibrary_STATUS_C2K_NSFT_START = 4096,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TARGET_START_FAILED = 4097,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TARGET_STOP_FAILED = 4098,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TX_MEASURE_FAILED = 4099,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_FER_MEASURE_FAILED = 4100,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_CHECK_FAILED = 4101,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_DONE = 4102,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_CONFIG_DUT_TPC_FAILED = 4103,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TX_TEST_MAX_POWER_FAILED = 4104,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TX_TEST_MIN_POWER_FAILED = 4105,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TX_TEST_ILPC_FAILED = 4106,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_RSSI_TEST_FAILED = 4107,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_POWER_UP_FAILED = 4108,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_DUT_OPEN_LOOP_POWER_TEST_FAILED = 4109,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_PARSE_CONFIG_FAILED = 4110,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TESTER_PRESETTING_IN_SYNC_TEST_FAILED = 4111,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TESTER_PRESETTING_IN_APP_TEST_FAILED = 4112,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TESTER_TESTCASE_SETTING_IN_SYNC_TEST_FAILED = 4113,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_TESTER_TESTCASE_SETTING_IN_APP_TEST_FAILED = 4114,
    E_METACalibrationLibrary_STATUS_C2K_NSFT_NOT_SUPPORTED_BAND = 4115,
    // C2K DCXO AFC
    E_METACalibrationLibrary_STATUS_C2K_DCXO_AFC_START = 4116,
    E_METACalibrationLibrary_STATUS_C2K_DCXO_AFC_DONE = 4117,
    E_METACalibrationLibrary_STATUS_C2K_DCXO_AFC_CHECK_FAILED = 4118,
    E_METACalibrationLibrary_STATUS_C2K_DCXO_AFC_TX_FAILED = 4119,
    E_METACalibrationLibrary_STATUS_C2K_DCXO_AFC_GET_MAX_CAPID_FAILED = 4120,
    E_METACalibrationLibrary_STATUS_C2K_DCXO_AFC_BINARY_SEARCH_FAILED = 4121,
    E_METACalibrationLibrary_STATUS_C2K_DCXO_AFC_SET_CAPID_FAILED = 4122,
    // C2K COMMON
    E_METACalibrationLibrary_STATUS_C2K_COMMON_START = 4123,
    E_METACalibrationLibrary_STATUS_C2K_COMMON_DONE = 4124,
    E_METACalibrationLibrary_STATUS_C2K_COMMON_WRITE_CAL_DATA_FAILED = 4125,
    E_METACalibrationLibrary_STATUS_C2K_CLEAR_RF_NVRAM_FAILED = 4126,
    E_METACalibrationLibrary_STATUS_C2K_FLUSH_NVRAM_FAILED = 4127,
    E_METACalibrationLibrary_STATUS_C2K_CAL_INIT_NVRAM_FAILED = 4128,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_START = 4131,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_TARGET_START_FAILED = 4132,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_TARGET_STOP_FAILED = 4133,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_TX_MEASURE_FAILED = 4134,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_FER_MEASURE_FAILED = 4135,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_CHECK_FAILED = 4136,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_DONE = 4137,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_TX_TEST_MAX_POWER_FAILED = 4138,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_TX_TEST_MIN_POWER_FAILED = 4139,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_RSSI_TEST_FAILED = 4140,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_PARSE_CONFIG_FAILED = 4141,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_TESTER_PRESETTING_FAILED = 4142,
    E_METACalibrationLibrary_STATUS_C2K_LIST_MODE_NSFT_TESTER_SETTING_IN_SYNC_TEST_FAILED = 4143,
    E_METACalibrationLibrary_STATUS_C2K_COMMON_POC_FAILED = 4144,
    E_METACalibrationLibrary_STATUS_C2K_UBIN_SETUP_FAILED = 4145,
    // C2K DPD
    E_METACalibrationLibrary_STATUS_C2K_DPD_START = 4150,
    E_METACalibrationLibrary_STATUS_C2K_DPD_DONE = 4151,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PARSE_COMMON_CFG_FAILED = 4152,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PARSE_INIT_DATA_FAILED = 4153,
    E_METACalibrationLibrary_STATUS_C2K_DPD_WRITE_NVRAM_INITIAL_VALUE_FAILED = 4154,
    E_METACalibrationLibrary_STATUS_C2K_DPD_CALIBRATION_FAILED = 4155,
    E_METACalibrationLibrary_STATUS_C2K_DPD_GET_CALIBRATION_RESULT_FAILED = 4156,
    E_METACalibrationLibrary_STATUS_C2K_DPD_DUMP_CALIBRATION_DATA_FAILED = 4157,
    E_METACalibrationLibrary_STATUS_C2K_DPD_SET_CALIBRATION_FLAG_FAILED = 4158,
    E_METACalibrationLibrary_STATUS_C2K_DPD_INIT_RF_DRIVER_FAILED = 4159,
    /***************************************
     * C2K END
     **************************************/
#endif //#if defined(__META_C2K__)
    /***************************************
     * Self calibration START
     **************************************/
    E_METACalibrationLibrary_STATUS_MMRF_PRE_SELF_CAL_START = 5000,
    E_METACalibrationLibrary_STATUS_MMRF_SELF_CAL_START_FAILED = 5001,
    E_METACalibrationLibrary_STATUS_MMRF_SELF_CAL_GET_RESULT_FAILED = 5002,
    E_METACalibrationLibrary_STATUS_MMRF_SELF_CAL_SET_RESULT_FAILED = 5003,
    E_METACalibrationLibrary_STATUS_MMRF_PRE_SELF_CAL_DONE  = 5004,
    E_METACalibrationLibrary_STATUS_MMRF_SELF_CAL_RAT_NOT_SUPPORTED = 5005,
    E_METACalibrationLibrary_STATUS_MMRF_POST_SELF_CAL_START = 5006,
    E_METACalibrationLibrary_STATUS_MMRF_POST_SELF_CAL_DONE = 5007,
    E_METACalibrationLibrary_STATUS_GSM_PRE_SELF_CAL_START = 5008,
    E_METACalibrationLibrary_STATUS_GSM_PRE_SELF_CAL_DONE = 5009,
    E_METACalibrationLibrary_STATUS_TDSCDMA_PRE_SELF_CAL_START = 5010,
    E_METACalibrationLibrary_STATUS_TDSCDMA_PRE_SELF_CAL_DONE = 5011,
    E_METACalibrationLibrary_STATUS_C2K_PRE_SELF_CAL_START = 5012,
    E_METACalibrationLibrary_STATUS_C2K_PRE_SELF_CAL_DONE = 5013,
    E_METACalibrationLibrary_STATUS_WCDMA_PRE_SELF_CAL_START = 5014,
    E_METACalibrationLibrary_STATUS_WCDMA_PRE_SELF_CAL_DONE = 5015,
    E_METACalibrationLibrary_STATUS_LTE_PRE_SELF_CAL_START = 5016,
    E_METACalibrationLibrary_STATUS_LTE_PRE_SELF_CAL_DONE = 5017,
    E_METACalibrationLibrary_STATUS_FR1_PRE_SELF_CAL_START = 5018,
    E_METACalibrationLibrary_STATUS_FR1_PRE_SELF_CAL_DONE = 5019,
    /***************************************
     * Self calibration END
     **************************************/
    /***************************************
     * FR2 self calibration START
     **************************************/
    E_METACalibrationLibrary_STATUS_NR_PRE_FR2_SELF_CAL_START = 5025,
    E_METACalibrationLibrary_STATUS_NR_PRE_FR2_SELF_CAL_START_FAILED = 5026,
    E_METACalibrationLibrary_STATUS_NR_PRE_FR2_SELF_CAL_GET_RESULT_FAILED = 5027,
    E_METACalibrationLibrary_STATUS_NR_PRE_FR2_SELF_CAL_SET_RESULT_FAILED = 5028,
    E_METACalibrationLibrary_STATUS_NR_PRE_FR2_SELF_CAL_DONE  = 5029,
    E_METACalibrationLibrary_STATUS_NR_PRE_FR2_SELF_CAL_RAT_NOT_SUPPORTED = 5030,
    E_METACalibrationLibrary_STATUS_NR_PRE_FR2_POPULATE_INIT_VALUE_FAILED = 5031,
    /***************************************
     * Self calibration END
     **************************************/
    /***************************************
    * Post Self Calibration START
    **************************************/
    E_METACalibrationLibrary_STATUS_GSM_POST_SELF_CAL_START = 5038,
    E_METACalibrationLibrary_STATUS_GSM_POST_SELF_CAL_DONE = 5039,
    E_METACalibrationLibrary_STATUS_TDSCDMA_POST_SELF_CAL_START = 5040,
    E_METACalibrationLibrary_STATUS_TDSCDMA_POST_SELF_CAL_DONE = 5041,
    E_METACalibrationLibrary_STATUS_C2K_POST_SELF_CAL_START = 5042,
    E_METACalibrationLibrary_STATUS_C2K_POST_SELF_CAL_DONE = 5043,
    E_METACalibrationLibrary_STATUS_WCDMA_POST_SELF_CAL_START = 5044,
    E_METACalibrationLibrary_STATUS_WCDMA_POST_SELF_CAL_DONE = 5045,
    E_METACalibrationLibrary_STATUS_LTE_POST_SELF_CAL_START = 5046,
    E_METACalibrationLibrary_STATUS_LTE_POST_SELF_CAL_DONE = 5047,
    E_METACalibrationLibrary_STATUS_FR1_POST_SELF_CAL_START = 5048,
    E_METACalibrationLibrary_STATUS_FR1_POST_SELF_CAL_DONE = 5049,
    /***************************************
     * Post Self Calibration END
     **************************************/
    /***************************************
     * MMRF TADC START
     **************************************/
    E_METACalibrationLibrary_STATUS_MMRF_TADC_START = 5052,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_MEASURE_FAILED = 5053,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_GET_NVRAM_RECORD_LENGTH_FAILED = 5054,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_COMPOSE_NVRAM_FAILED = 5055,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_WRITE_NVRAM_INITIAL_VALUE_FAILED = 5056,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_WRITE_NVRAM_CAL_DATA_FAILED = 5057,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_INVALID_CURRENT_TEMPERATURE = 5058,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_CHECK_START = 5059,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_CHECK_FAILED = 5060,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_DONE = 5061,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_PARSE_CONFIG_FAILED = 5062,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_PARSE_INI_FAILED = 5063,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_INVALID_SENSOR_STATUS = 5064,
    E_METACalibrationLibrary_STATUS_MMRF_TADC_GET_TEMP_DEGREE_FAILED = 5065,
    /***************************************
     * MMRF TADC END
     **************************************/
    /***************************************
     * MMRF DPD PA AND DPD START
     **************************************/
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START = 5100,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_DONE = 5101,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_PARSE_COMMON_CFG_FAILED = 5102,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_CALIBRATION_FAILED = 5103,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_WRITE_NVRAM_INITIAL_VALUE_FAILED = 5104,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_GET_CALIBRATION_RESULT_FAILED = 5105,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_SET_CALIBRATION_DATA_FAILED = 5106,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_DUMP_CALIBRATION_DATA_FAILED = 5107,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_PARSE_INIT_DATA_FAILED = 5108,
    E_METACalibrationLibrary_STATUS_MMRF_FORCE_TRAD_CAL_INTO_APT_MODE_FAILED = 5109,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START_DPD_INVALID = 5110,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START_DPD_PEER_SIZE_MISMATCH = 5111,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START_DPD_EXCEED_TTG_LIMIT_INIT = 5112,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START_DPD_EXCEED_TTG_LIMIT = 5113,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START_DPD_NEGATIVE_TR = 5114,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START_DPD_LARGE_PA_GAIN_DIFF = 5115,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START_DPD_TX_SIGNAL_ABNORMAL = 5116,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_START_DPD_GENERAL_ERROR = 5117,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_SET_DPD_PARTIAL_GENERAL_ERROR = 5118,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_AND_DPD_GET_DPD_GENERAL_ERROR = 5119,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_BIAS_TUNING_START = 5120,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_BIAS_TUNING_DONE = 5121,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_BIAS_TUNING_FLOW_FAILED = 5122,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_PA_BIAS_TUNING_FETCH_TX_MEASUREMENT_FAILED = 5123,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_APT_PA_BIAS_TUNING_PARSE_CFG_FAILED = 5124,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_APT_PA_BIAS_TUNING_TX_START_FAILED = 5125,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_APT_PA_BIAS_TUNING_TX_STOP_FAILED = 5126,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_APT_PA_BIAS_TUNING_GET_DL_FREQ_FAILED = 5127,
    E_METACalibrationLibrary_STATUS_MMRF_DPD_SET_PATTERN_DATA_FAILED = 5128,

    /***************************************
     * MMRF DPD PA AND DPD END
     **************************************/
    /***************************************
    * MMRF ET START
    **************************************/
    E_METACalibrationLibrary_STATUS_MMRF_ET_START = 5150,
    E_METACalibrationLibrary_STATUS_MMRF_ET_DONE = 5151,
    E_METACalibrationLibrary_STATUS_MMRF_ET_PARSE_COMMON_CFG_FAILED = 5152,
    E_METACalibrationLibrary_STATUS_MMRF_ET_CALIBRATION_FAILED = 5153,
    E_METACalibrationLibrary_STATUS_MMRF_ET_WRITE_NVRAM_INITIAL_VALUE_FAILED = 5154,
    E_METACalibrationLibrary_STATUS_MMRF_ET_GET_CALIBRATION_RESULT_FAILED = 5155,
    E_METACalibrationLibrary_STATUS_MMRF_ET_SET_TOOL_USAGE_FAILED = 5156,
    E_METACalibrationLibrary_STATUS_MMRF_ET_DUMP_CALIBRATION_DATA_FAILED = 5157,
    E_METACalibrationLibrary_STATUS_MMRF_ET_CHECK_PATH_DELAY_SEARCH_FAILED = 5158,
    E_METACalibrationLibrary_STATUS_MMRF_ET_START_PATH_DELAY_SEARCH_FAILED = 5159,
    E_METACalibrationLibrary_STATUS_MMRF_ET_PARSE_INIT_DATA_FAILED = 5160,
    E_METACalibrationLibrary_STATUS_MMRF_ET_GET_PA_BIAS_INFO_FAILED = 5161,
    E_METACalibrationLibrary_STATUS_MMRF_ET_SET_ET_PARAM_FAILED = 5162,
    E_METACalibrationLibrary_STATUS_MMRF_ET_FETCH_TX_POWER_FAILED = 5163,
    E_METACalibrationLibrary_STATUS_MMRF_ET_PA_BIAS_TUNING_START = 5164,
    E_METACalibrationLibrary_STATUS_MMRF_ET_DPD_APT_GET_PA_BIAS_TUNING_FREQUENCY_FAILED = 5165,
    E_METACalibrationLibrary_STATUS_MMRF_ET_DPD_APT_SET_PA_BIAS_FAILED = 5166,
    E_METACalibrationLibrary_STATUS_MMRF_ET_DPD_APT_RESET_PA_BIAS_FAILED = 5167,
    E_METACalibrationLibrary_STATUS_MMRF_ET_PA_BIAS_TUNING_DONE = 5168,
    E_METACalibrationLibrary_STATUS_MMRF_ET_PA_BIAS_TUNING_FETCH_TX_MEASUREMENT_FAILED = 5169,
    E_METACalibrationLibrary_STATUS_MMRF_ET_PA_BIAS_TUNING_FLOW_FAILED = 5170,
    E_METACalibrationLibrary_STATUS_MMRF_ET_SET_PATTERN_DATA_FAILED = 5171,
    /***************************************
    * MMRF ET END
    **************************************/
    /***************************************
    * ET LAB TUNING (GC and Delay Search) START
    **************************************/
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_TUNING_PRESEARCH_FAILED = 5200,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_TUNING_TARGET_TX_START_FAILED = 5201,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_TUNING_SECOND_SEARCH_FAILED = 5202,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_TUNING_ROUTE_PATH_NOT_FOUND = 5203,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_TUNING_PARSE_CONFIG_FAILED = 5204,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_TUNING_TARGET_TX_STOP_FAILED = 5205,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_TUNING_V1_START = 5206,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_TUNING_V1_DONE = 5207,
    /***************************************
    * ET LAB TUNING (GC and Delay Search) END
    /***************************************/
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_START = 5250,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_DONE = 5251,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_PARSE_CONFIG_FAILED = 5252,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_TARGET_TX_START_FAILED = 5253,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_TARGET_TX_STOP_FAILED = 5254,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_SET_BIAS_TO_DUT_FAILED = 5255,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_TESTING_FAILED = 5256,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_SEARCH_FAILED = 5257,
    E_METACalibrationLibrary_STATUS_LTE_ET_LAB_BIAS_TUNING_GET_REPORT_FAILED = 5258,
    /***************************************
    * APT LAB BIAS TUNING START
    **************************************/
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_START = 5300,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_DONE = 5301,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_PARSE_CONFIG_FAILED = 5302,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_TARGET_TX_START_FAILED = 5303,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_TARGET_TX_STOP_FAILED = 5304,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_GET_TX_ROUTE_INFO_FAILED = 5305,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_SET_BIAS_TO_DUT_FAILED = 5306,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_SET_APT_BIAS_OK_VPA_INVALID = 5307,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_SET_APT_BIAS_INVALID_VPA_OK = 5308,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_SET_APT_BIAS_INVALID_VPA_INVALID = 5309,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_SET_APT_FE_ROUTE_INVALID = 5310,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_SET_APT_MIPI_INDEX_INVALID = 5311,
    E_METACalibrationLibrary_STATUS_LTE_APT_LAB_BIAS_TUNING_SET_APT_PA_MODE_INVALID = 5312,
    /***************************************
    * APT LAB BIAS TUNING END
    ****************************************/
    /***************************************
    * DPD LAB BIAS TUNING START
    **************************************/
    E_METACalibrationLibrary_STATUS_LTE_DPD_LAB_BIAS_TUNING_START = 5350,
    E_METACalibrationLibrary_STATUS_LTE_DPD_LAB_BIAS_TUNING_DONE = 5351,
    E_METACalibrationLibrary_STATUS_LTE_DPD_LAB_BIAS_TUNING_PARSE_CONFIG_FAILED = 5352,
    E_METACalibrationLibrary_STATUS_LTE_DPD_LAB_BIAS_TUNING_SET_BIAS_TO_DUT_FAILED = 5353,
    /***************************************
    * DPD LAB BIAS TUNING END
    /***************************************
    /***************************************
    * WCDMA T-PUT TUNING START
    **************************************/
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_START = 5400,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_DONE = 5401,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_TESTER_PRESETTING_FAILED = 5402,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_TESTER_CHANGED_BAND_FAILED = 5403,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_TESTER_CHANGED_POWER_FAILED = 5404,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_TESTER_CHANGED_CHANNEL_FAILED = 5405,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_TRIGGER_IQ_DUMP_CMD_FAILED = 5406,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_EXCUTE_CONT_RX_CMD_FAILED = 5407,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_GET_IQ_DUMP_RESULT_CMD_FAILED = 5408,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_SET_RFEQ_SUBBAND_DATA_CMD_FAILED = 5409,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_CALCULATE_RF_EQ_SUBBAND_DATA_FAILED = 5410,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_LOAD_RFEQ_GEN_LIBRARY_FAILED = 5411,
    E_METACalibrationLibrary_STATUS_WCDMA_TPUT_TUNING_LOAD_RFEQ_GEN_FUNCTION_FAILED = 5412,
    /***************************************
    * WCDMA T-PUT TUNING END
    /***************************************
    /***************************************
    * DPD path delay search START
    **************************************/
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_START = 6000,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_DONE = 6001,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_PARSE_CFG_FAILED = 6002,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_PARSE_INI_FAILED = 6003,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_SET_INITIAL_DATA_FAILED = 6005,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_GET_RESULT_FAILED = 6006,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_CHECK_RESULT_FAILED = 6007,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_START_SEARCH_FAILED = 6008,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_START_SEARCH_TIMEOUT = 6009,
    E_METACalibrationLibrary_STATUS_LTE_DPD_PATH_DELAY_SEARCH_START_SEARCH_INVALID = 6010,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_START = 6025,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_DONE = 6026,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_PARSE_CFG_FAILED = 6027,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_PARSE_INI_FAILED = 6028,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_SET_INITIAL_DATA_FAILED = 6029,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_GET_RESULT_FAILED = 6030,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_CHECK_RESULT_FAILED = 6031,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_START_SEARCH_FAILED = 6032,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_START_SEARCH_TIMEOUT = 6033,
    E_METACalibrationLibrary_STATUS_WCDMA_DPD_PATH_DELAY_SEARCH_START_SEARCH_INVALID = 6034,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_START = 6035,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_DONE = 6036,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_PARSE_CFG_FAILED = 6037,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_PARSE_INI_FAILED = 6038,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_SET_INITIAL_DATA_FAILED = 6039,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_GET_RESULT_FAILED = 6040,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_CHECK_RESULT_FAILED = 6041,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_START_SEARCH_FAILED = 6042,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_START_SEARCH_TIMEOUT = 6043,
    E_METACalibrationLibrary_STATUS_C2K_DPD_PATH_DELAY_SEARCH_START_SEARCH_INVALID = 6044,
    /***************************************
    * DPD path delay search END
    **************************************/
    /***************************************
    * MMRF other START
    **************************************/
    E_METACalibrationLibrary_STATUS_MMRF_GET_XTAL_CAL_STAT_FAILED = 6050,
    E_METACalibrationLibrary_STATUS_MMRF_AFC_GET_FAILED = 6051,
    E_METACalibrationLibrary_STATUS_MMRF_AFC_SET_FAILED = 6052,
    E_METACalibrationLibrary_STATUS_MMRF_AFC_AAC_FAILED = 6053,
    /***************************************
     * MMRF other END
     **************************************/
    /***************************************
    * LTE TAS START
    **************************************/
    E_METACalibrationLibrary_STATUS_LTE_TAS_TEST_START = 6100,
    E_METACalibrationLibrary_STATUS_LTE_TAS_TEST_DONE = 6101,
    E_METACalibrationLibrary_STATUS_LTE_TAS_PARSE_CONFIG_FAILED = 6102,
    E_METACalibrationLibrary_STATUS_LTE_TAS_TESTER_PRESETTING_SET_FAILED = 6103,
    E_METACalibrationLibrary_STATUS_LTE_TAS_TESTER_TX_SYNC_FAILED = 6104,
    E_METACalibrationLibrary_STATUS_LTE_TAS_TESTER_RX_SYNC_FAILED = 6105,
    E_METACalibrationLibrary_STATUS_LTE_TAS_TX_DUT_CMD_START_FAILED = 6106,
    E_METACalibrationLibrary_STATUS_LTE_TAS_RX_DUT_CMD_START_FAILED = 6107,
    E_METACalibrationLibrary_STATUS_LTE_TAS_TX_TEST_FAILED = 6108,
    E_METACalibrationLibrary_STATUS_LTE_TAS_RX_TEST_FAILED = 6109,
    E_METACalibrationLibrary_STATUS_LTE_TAS_CHECK_FAILED = 6110,
    /***************************************
    * TAS END
    **************************************/
    /***************************************
    * GSM Crystal AFC Sweep START
    **************************************/
    E_METACalibrationLibrary_STATUS_GSM_CRYSTAL_AFC_SWEEP_START = 6150,
    E_METACalibrationLibrary_STATUS_GSM_CRYSTAL_AFC_SWEEP_DONE = 6151,
    E_METACalibrationLibrary_STATUS_GSM_CRYSTAL_AFC_SWEEP_PARSE_CONFIG_FAILED = 6152,
    E_METACalibrationLibrary_STATUS_GSM_CRYSTAL_AFC_SWEEP_SET_CAPID_FAILED = 6153,
    /***************************************
    * GSM Crystal AFC Sweep END
    **************************************/
    /***************************************
    * GSM Saturate and Noise Floor START
    **************************************/
    E_METACalibrationLibrary_STATUS_GSM_SATURATE_AND_NOISE_FLOOR_START = 6200,
    E_METACalibrationLibrary_STATUS_GSM_SATURATE_AND_NOISE_FLOOR_DONE = 6201,
    E_METACalibrationLibrary_STATUS_GSM_SATURATE_AND_NOISE_FLOOR_PARSE_CONFIG_FAILED = 6202,
    /***************************************
    * GSM Saturate and Noise Floor END
    **************************************/
    /***************************************
     * LTE Crystal AFC Sweep START
     **************************************/
    E_METACalibrationLibrary_STATUS_LTE_CRYSTAL_AFC_SWEEP_START = 6250,
    E_METACalibrationLibrary_STATUS_LTE_CRYSTAL_AFC_SWEEP_DONE = 6251,
    E_METACalibrationLibrary_STATUS_LTE_CRYSTAL_AFC_SWEEP_PARSE_CONFIG_FAILED = 6252,
    /***************************************
    * LTE Crystal AFC Sweep END
    **************************************/
    /***************************************
    * NR TAS START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_TAS_TEST_START = 6300,
    E_METACalibrationLibrary_STATUS_NR_TAS_TEST_DONE = 6301,
    E_METACalibrationLibrary_STATUS_NR_TAS_PARSE_CONFIG_FAILED = 6302,
    E_METACalibrationLibrary_STATUS_NR_TAS_TESTER_PRESETTING_SET_FAILED = 6303,
    E_METACalibrationLibrary_STATUS_NR_TAS_TESTER_TX_SYNC_FAILED = 6304,
    E_METACalibrationLibrary_STATUS_NR_TAS_TESTER_RX_SYNC_FAILED = 6305,
    E_METACalibrationLibrary_STATUS_NR_TAS_TX_DUT_CMD_START_FAILED = 6306,
    E_METACalibrationLibrary_STATUS_NR_TAS_RX_DUT_CMD_START_FAILED = 6307,
    E_METACalibrationLibrary_STATUS_NR_TAS_TX_TEST_FAILED = 6308,
    E_METACalibrationLibrary_STATUS_NR_TAS_RX_TEST_FAILED = 6309,
    E_METACalibrationLibrary_STATUS_NR_TAS_CHECK_FAILED = 6310,
    /***************************************
    * NR TAS END
    **************************************/
    /***************************************
    * WCDMA TAS START
    **************************************/
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_TEST_START = 6350,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_TEST_DONE = 6351,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_PARSE_CONFIG_FAILED = 6352,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_TESTER_PRESETTING_SET_FAILED = 6353,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_TESTER_TX_SYNC_FAILED = 6354,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_TESTER_RX_SYNC_FAILED = 6355,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_TX_DUT_CMD_START_FAILED = 6356,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_RX_DUT_CMD_START_FAILED = 6357,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_TX_TEST_FAILED = 6358,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_RX_TEST_FAILED = 6359,
    E_METACalibrationLibrary_STATUS_WCDMA_TAS_CHECK_FAILED = 6360,
    /***************************************
    * WCDMA TAS END
    **************************************/
    /***************************************
    * GGE TAS START
    **************************************/
    E_METACalibrationLibrary_STATUS_GGE_TAS_TEST_START = 6400,
    E_METACalibrationLibrary_STATUS_GGE_TAS_TEST_DONE = 6401,
    E_METACalibrationLibrary_STATUS_GGE_TAS_PARSE_CONFIG_FAILED = 6402,
    E_METACalibrationLibrary_STATUS_GGE_TAS_TESTER_PRESETTING_SET_FAILED = 6403,
    E_METACalibrationLibrary_STATUS_GGE_TAS_TESTER_TX_SYNC_FAILED = 6404,
    E_METACalibrationLibrary_STATUS_GGE_TAS_TESTER_RX_SYNC_FAILED = 6405,
    E_METACalibrationLibrary_STATUS_GGE_TAS_TX_DUT_CMD_START_FAILED = 6406,
    E_METACalibrationLibrary_STATUS_GGE_TAS_RX_DUT_CMD_START_FAILED = 6407,
    E_METACalibrationLibrary_STATUS_GGE_TAS_TX_TEST_FAILED = 6408,
    E_METACalibrationLibrary_STATUS_GGE_TAS_RX_TEST_FAILED = 6409,
    E_METACalibrationLibrary_STATUS_GGE_TAS_CHECK_FAILED = 6410,
    /***************************************
    * GGE TAS END
    **************************************/
    /***************************************
    * TDSCDMA TAS START
    **************************************/
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_TEST_START = 6450,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_TEST_DONE = 6451,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_PARSE_CONFIG_FAILED = 6452,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_TESTER_PRESETTING_SET_FAILED = 6453,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_TESTER_TX_SYNC_FAILED = 6454,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_TESTER_RX_SYNC_FAILED = 6455,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_TX_DUT_CMD_START_FAILED = 6456,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_RX_DUT_CMD_START_FAILED = 6457,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_TX_TEST_FAILED = 6458,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_RX_TEST_FAILED = 6459,
    E_METACalibrationLibrary_STATUS_TDSCDMA_TAS_CHECK_FAILED = 6460,
    /***************************************
    * TDSCDMA TAS END
    **************************************/
    /***************************************
    * C2K TAS START
    **************************************/
    E_METACalibrationLibrary_STATUS_C2K_TAS_TEST_START = 6500,
    E_METACalibrationLibrary_STATUS_C2K_TAS_TEST_DONE = 6501,
    E_METACalibrationLibrary_STATUS_C2K_TAS_PARSE_CONFIG_FAILED = 6502,
    E_METACalibrationLibrary_STATUS_C2K_TAS_TESTER_PRESETTING_SET_FAILED = 6503,
    E_METACalibrationLibrary_STATUS_C2K_TAS_TESTER_TX_SYNC_FAILED = 6504,
    E_METACalibrationLibrary_STATUS_C2K_TAS_TESTER_RX_SYNC_FAILED = 6505,
    E_METACalibrationLibrary_STATUS_C2K_TAS_TX_DUT_CMD_START_FAILED = 6506,
    E_METACalibrationLibrary_STATUS_C2K_TAS_RX_DUT_CMD_START_FAILED = 6507,
    E_METACalibrationLibrary_STATUS_C2K_TAS_TX_TEST_FAILED = 6508,
    E_METACalibrationLibrary_STATUS_C2K_TAS_RX_TEST_FAILED = 6509,
    E_METACalibrationLibrary_STATUS_C2K_TAS_CHECK_FAILED = 6510,
    /***************************************
    * C2K TAS END
    **************************************/
    /***************************************
    * NR FHC START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_FHC_START = 7000,
    E_METACalibrationLibrary_STATUS_NR_FHC_DONE  = 7001,
    E_METACalibrationLibrary_STATUS_NR_FHC_APC_MID_CHANNEL_PA_START_CHECK_FAILED = 7002,
    E_METACalibrationLibrary_STATUS_NR_FHC_APC_MID_CHANNEL_PD_START_CHECK_FAILED = 7003,
    E_METACalibrationLibrary_STATUS_NR_FHC_APC_SUB_CHANNEL_PA_START_CHECK_FAILED = 7004,
    E_METACalibrationLibrary_STATUS_NR_FHC_APC_SUB_CHANNEL_PD_START_CHECK_FAILED = 7005,
    E_METACalibrationLibrary_STATUS_NR_FHC_AGC_RXM_PATHLOSS_START_CHECK_FAILED = 7006,
    E_METACalibrationLibrary_STATUS_NR_FHC_AGC_RXD_PATHLOSS_START_CHECK_FAILED = 7007,
    E_METACalibrationLibrary_STATUS_NR_FHC_AGC_CHECK_FAILED = 7008,
    /***************************************
    * NR FHC END
    **************************************/
    /***************************************
    * NR NSFT START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_NSFT_START = 7100,
    E_METACalibrationLibrary_STATUS_NR_NSFT_DONE  = 7101,
    E_METACalibrationLibrary_STATUS_NR_NSFT_CHECK_FAILED = 7102,
    E_METACalibrationLibrary_STATUS_NR_NSFT_TESTER_PRESETTING_FAILED = 7103,
    E_METACalibrationLibrary_STATUS_NR_NSFT_GET_ROUTE_INFO_FAILED = 7104,
    E_METACalibrationLibrary_STATUS_NR_NSFT_EXECUTE_TARGET_TX_CMD_FAILED = 7105,
    E_METACalibrationLibrary_STATUS_NR_NSFT_EXECUTE_TARGET_RX_CMD_FAILED = 7106,
    E_METACalibrationLibrary_STATUS_NR_NSFT_PARSE_CONFIG_FAILED = 7107,
    E_METACalibrationLibrary_STATUS_NR_NSFT_GET_RX_RESULT_FAILED = 7108,
    E_METACalibrationLibrary_STATUS_NR_NSFT_TEST_CASE_INVALID = 7109,
    E_METACalibrationLibrary_STATUS_NR_NSFT_TEST_FAIL = 7110,
    E_METACalibrationLibrary_STATUS_NR_NSFT_GET_DUT_INFO_FAIL = 7111,
    /***************************************
    * NR NSFT END
    **************************************/
    /***************************************
    * NR SRS Test START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_SRS_START = 7200,
    E_METACalibrationLibrary_STATUS_NR_SRS_DONE  = 7201,
    E_METACalibrationLibrary_STATUS_NR_SRS_CHECK_FAILED = 7202,
    E_METACalibrationLibrary_STATUS_NR_SRS_TESTER_PRESETTING_FAILED = 7203,
    E_METACalibrationLibrary_STATUS_NR_SRS_GET_VERIFY_INFO_FAILED = 7204,
    E_METACalibrationLibrary_STATUS_NR_SRS_EXECUTE_TARGET_TX_CMD_FAILED = 7205,
    E_METACalibrationLibrary_STATUS_NR_SRS_FORCE_TAS_STATE_FAILED = 7206,
    E_METACalibrationLibrary_STATUS_NR_SRS_PARSE_CONFIG_FAILED = 7207,
    E_METACalibrationLibrary_STATUS_NR_SRS_GET_DL_FREQ_FAILED = 7208,
    E_METACalibrationLibrary_STATUS_NR_SRS_TEST_CASE_INVALID = 7209,
    /***************************************
    * NR SRS Test END
    **************************************/
    /***************************************
     * EN SRS Cal START
     **************************************/
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_START = 7300,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_DONE = 7301,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_PARSE_CONFIG_FAILED = 7302,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_APC_PARSE_CONFIG_FAILED = 7303,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_POPULATE_INIT_VALUE_FAILED = 7304,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_APC_POPULATE_INIT_VALUE_FAILED = 7305,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_START_CALIBRATION_FAILED = 7306,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_APC_START_CALIBRATION_FAILED = 7307,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_START_CHECK_FAILED = 7308,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_APC_START_CHECK_FAILED = 7309,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_WRITE_CALIBRATION_DATA_FAILED = 7310,
    E_METACalibrationLibrary_STATUS_MMRF_EN_SRS_APC_WRITE_CALIBRATION_DATA_FAILED = 7311,
    /***************************************
     * EN SRS Cal END
     **************************************/
    /***************************************
    * NR MMWAVE DPD Calibration START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_FR2DPD_START = 7400,
    E_METACalibrationLibrary_STATUS_NR_FR2DPD_DONE  = 7401,
    E_METACalibrationLibrary_STATUS_NR_FR2DPD_PARSE_CONFIG_FAILED = 7402,
    E_METACalibrationLibrary_STATUS_NR_FR2DPD_SET_DPD_PARTIAL_GENERAL_ERROR = 7403,
    E_METACalibrationLibrary_STATUS_NR_FR2DPD_START_DPD_GENERAL_ERROR = 7404,
    E_METACalibrationLibrary_STATUS_NR_FR2DPD_CALIBRATION_FAILED = 7405,
    E_METACalibrationLibrary_STATUS_NR_FR2DPD_GET_CALIBRATION_RESULT_FAILED = 7406,
    E_METACalibrationLibrary_STATUS_NR_FR2DPD_POPULATE_INIT_VALUE_FAILED = 7407,

    /***************************************
    * NR MMWAVE DPD Calibration END
    **************************************/
    /***************************************
    * NR ET START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_ET_START = 7500,
    E_METACalibrationLibrary_STATUS_NR_ET_DONE = 7501,
    /***************************************
    * NR ET END
    **************************************/
    /***************************************
    * NR DPD START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_DPD_START = 7600,
    E_METACalibrationLibrary_STATUS_NR_DPD_DONE = 7601,
    /***************************************
    * NR DPD END
    **************************************/
    /***************************************
    * EN FHC START
    **************************************/
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_PARSE_CONFIG_FAILED = 8000,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_APC_PARSE_CONFIG_FAILED = 8001,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_AGC_PARSE_CONFIG_FAILED = 8002,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_POPULATE_INIT_VALUE_FAILED = 8003,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_APC_POPULATE_INIT_VALUE_FAILED = 8004,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_AGC_POPULATE_INIT_VALUE_FAILED = 8005,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_START_CALIBRATION_FAILED = 8006,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_APC_START_CALIBRATION_FAILED = 8007,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_AGC_START_CALIBRATION_FAILED = 8008,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_START_CHECK_FAILED = 8009,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_APC_START_CHECK_FAILED = 8010,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_AGC_START_CHECK_FAILED = 8011,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_WRITE_CALIBRATION_DATA_FAILED = 8012,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_APC_WRITE_CALIBRATION_DATA_FAILED = 8013,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_AGC_WRITE_CALIBRATION_DATA_FAILED = 8014,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_AGC_EVALUATE_PATHLOSS_FAILED = 8015,
    E_METACalibrationLibrary_STATUS_MMRF_EN_FHC_CROSS_RAT_SHARE_VALIDATION_FAILED = 8016,

    /***************************************
    * EN FHC END
    **************************************/
    /***************************************
    * NR FR2 NSFT START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_START = 8100,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_DONE  = 8101,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_CHECK_FAILED = 8102,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_TESTER_PRESETTING_FAILED = 8103,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_GET_AIM_INFO_FAILED = 8104,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_EXECUTE_TARGET_TX_CMD_FAILED = 8105,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_EXECUTE_TARGET_RX_CMD_FAILED = 8106,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_PARSE_CONFIG_FAILED = 8107,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_GET_RX_RESULT_FAILED = 8108,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_TEST_CASE_INVALID = 8109,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_TEST_FAIL = 8110,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_GET_DUT_INFO_FAIL = 8111,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_SP6T_SWITCH_CONTROL_FAIL = 8112,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_HEAD_CEHCK_FAIL = 8113,
    E_METACalibrationLibrary_STATUS_NR_FR2_NSFT_TX_SYNC_FAIL = 8114,
    /***************************************
    * NR FR2 NSFT END
    **************************************/
    /***************************************
    * MutiPort Search START
    **************************************/
    E_METACalibrationLibrary_STATUS_GSM_MUTIPORTSEARCH_START = 10000,
    E_METACalibrationLibrary_STATUS_GSM_MUTIPORTSEARCH_DONE = 10001,
    E_METACalibrationLibrary_STATUS_WCDMA_MUTIPORTSEARCH_START = 10002,
    E_METACalibrationLibrary_STATUS_WCDMA_MUTIPORTSEARCH_DONE = 10003,
    E_METACalibrationLibrary_STATUS_TDSCDMA_MUTIPORTSEARCH_START = 10004,
    E_METACalibrationLibrary_STATUS_TDSCDMA_MUTIPORTSEARCH_DONE = 10005,
    E_METACalibrationLibrary_STATUS_LTE_MULTIPORTSEARCH_START = 10006,
    E_METACalibrationLibrary_STATUS_LTE_MULTIPORTSEARCH_DONE = 10007,
    E_METACalibrationLibrary_STATUS_C2K_MULTIPORTSEARCH_START = 10008,
    E_METACalibrationLibrary_STATUS_C2K_MULTIPORTSEARCH_DONE = 10009,
    E_METACalibrationLibrary_STATUS_MULTIPORTSEARCH_FAILED = 10010,

    /***************************************
    * MutiPort Search END
    **************************************/

#if !defined(__NO_WCN_TEST__)
    /***************************************
    * Bluetooth test START
    **************************************/
    E_METACalibrationLibrary_STATUS_WCN_BT_START = 10100,
    E_METACalibrationLibrary_STATUS_WCN_BT_PARSECFG_FAILED = 10101,
    E_METACalibrationLibrary_STATUS_WCN_BT_OPEN_FAILED = 10102,
    E_METACalibrationLibrary_STATUS_WCN_BT_POWERON_FAILED = 10103,
    E_METACalibrationLibrary_STATUS_WCN_BT_GETCHIPID_FAILED = 10104,
    E_METACalibrationLibrary_STATUS_WCN_BT_QUERYBTADDR_FAILED = 10105,
    E_METACalibrationLibrary_STATUS_WCN_BT_TXTEST_FAILED = 10106,
    E_METACalibrationLibrary_STATUS_WCN_BT_RXTEST_FAILED = 10107,
    E_METACalibrationLibrary_STATUS_WCN_BT_TXCHECK_FAILED = 10108,
    E_METACalibrationLibrary_STATUS_WCN_BT_RXCHECK_FAILED = 10109,
    E_METACalibrationLibrary_STATUS_WCN_BT_DONE = 10110,
    E_METACalibrationLibrary_STATUS_WCN_BT_QUERY_ANT_SWAP_SUPPORT_FAILED = 10111,
    E_METACalibrationLibrary_STATUS_WCN_BT_SWAP_ANT_FAILED = 10112,

    /***************************************
    * WIFI test START
    **************************************/
    E_METACalibrationLibrary_STATUS_WCN_WIFI_START = 10130,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_PARSECFG_FAILED = 10131,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_CHIPVERSION_NOT_SUPPORTED = 10132,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_READMCR32_FAILED = 10133,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_WRITENVRAM_FAILED = 10134,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_QUERYCONFIG_FAILED = 10135,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETTESTMODE_FAILED = 10136,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SWITCHANTENNA_FAILED = 10137,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_QUERYTHERMOINFO_FAILED = 10138,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETCHANNEL_FAILED = 10139,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETRATE_FAILED = 10140,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETGUARDINTERVAL_FAILED = 10141,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETMODESELECT_FAILED = 10142,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETPACKETTX_FAILED = 10143,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETSTANDBY_FAILED = 10144,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETNSS_FAILED = 10145,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETRXPATH_FAILED = 10146,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETBANDWIDTH_FAILED = 10147,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_SETRXTEST_FAILED = 10148,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_GETERRORBIT_FAILED = 10149,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_GETOKBIT_FAILED = 10150,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_GETRSSI_FAILED = 10151,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_GETRANOTHERRSSI_FAILED = 10152,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_TXCHECK_FAILED = 10153,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_RXCHECK_FAILED = 10154,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_DONE = 10155,

    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_OPEN_ADAPTER_FAILED = 10160,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_SET_TX_PATH_FAILED = 10161,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_SET_RX_PATH_FAILED = 10162,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_DBDC_SET_CHANNEL_FAILED = 10163,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_DBDC_SET_TX_CONTENT_FAILED = 10164,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_SET_TX_POWER_FAILED = 10165,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_SET_RU_SETTINGS_FAILED = 10166,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_DBDC_START_TX_FAILED = 10167,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_GET_AFACTOR_FAILED = 10168,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_DBDC_STOP_TX_FAILED = 10169,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_DBDC_START_RX_FAILED = 10170,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_DBDC_STOP_RX_FAILED = 10171,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_GET_AX_RX_INFO_ALL_FAILED = 10172,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_CLOSE_ADAPTER_FAILED = 10173,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_ANT_SWAP_CAP_FAILED = 10174,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_ANT_SWAP_SET_FAILED = 10175,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_GET_CHIP_CAPABILITY_FAILED = 10176,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_RESET_TXRX_COUNTER_FAILED = 10177,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_SET_BAND_MODE_FAILED = 10178,
    E_METACalibrationLibrary_STATUS_WCN_WIFI_HQA_SP_META_WIFI_PLCALIBRATION_FAILED = 10179,

    /***************************************
    * GPS test START
    **************************************/
    E_METACalibrationLibrary_STATUS_WCN_GPS_START = 10190,
    E_METACalibrationLibrary_STATUS_WCN_GPS_PARSECFG_FAILED = 10191,
    E_METACalibrationLibrary_STATUS_WCN_GPS_OPEN_FAILED = 10192,
    E_METACalibrationLibrary_STATUS_WCN_GPS_SENDCOMMAND_FAILED = 10193,
    E_METACalibrationLibrary_STATUS_WCN_GPS_FETCHRESULT_FAILED = 10194,
    E_METACalibrationLibrary_STATUS_WCN_GPS_CHECKRESULT_FAILED = 10195,
    E_METACalibrationLibrary_STATUS_WCN_GPS_DONE = 10196,
#endif
    /***************************************
    * CDDC test START
    **************************************/
    E_METACalibrationLibrary_STATUS_CDDC_TEST_START = 10210,
    E_METACalibrationLibrary_STATUS_CDDC_TEST_DONE = 10211,
    E_METACalibrationLibrary_STATUS_CDDC_TEST_FAILED = 10212,

    /***************************************
    * LTE Transceiver Power Test START
    **************************************/
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_START = 10240,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_DONE  = 10241,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_CHECK_FAILED = 10242,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_GET_VERIFY_INFO_FAILED = 10243,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_EXECUTE_TARGET_TX_CMD_FAILED = 10244,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_FORCE_TAS_STATE_FAILED = 10245,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_PARSE_CONFIG_FAILED = 10246,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_GET_DL_FREQ_FAILED = 10247,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_CASE_INVALID = 10248,
    E_METACalibrationLibrary_STATUS_LTE_TRANSCEIVER_POWER_TEST_FAILED = 10249,

    /***************************************
    * NR Transceiver Power Test START
    **************************************/
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_START = 10270,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_DONE  = 10271,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_CHECK_FAILED = 10272,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_GET_VERIFY_INFO_FAILED = 10273,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_EXECUTE_TARGET_TX_CMD_FAILED = 10274,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_FORCE_TAS_STATE_FAILED = 10275,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_PARSE_CONFIG_FAILED = 10276,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_GET_DL_FREQ_FAILED = 10277,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_CASE_INVALID = 10278,
    E_METACalibrationLibrary_STATUS_NR_TRANSCEIVER_POWER_TEST_FAILED = 10279,

    /***************************************
    * WCDMA Transceiver Power Test START
    **************************************/
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_START = 10300,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_DONE  = 10301,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_CHECK_FAILED = 10302,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_GET_VERIFY_INFO_FAILED = 10303,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_EXECUTE_TARGET_TX_CMD_FAILED = 10304,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_FORCE_TAS_STATE_FAILED = 10305,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_PARSE_CONFIG_FAILED = 10306,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_GET_DL_FREQ_FAILED = 10307,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_CASE_INVALID = 10308,
    E_METACalibrationLibrary_STATUS_WCDMA_TRANSCEIVER_POWER_TEST_FAILED = 10309,


    E_METACalibrationLibrary_STATUS_TestRatInfo_NOT_MATCH = 10400,
    E_METACalibrationLibrary_STATUS_CODE_END = 65536
}
E_METACalibrationLibrary_STATUS_CODE;
/**
 * <pre>
 * \ingroup CalibrationStatusCode
 * \details The enumeration for the calibration or tuning runtime status.
 * It is the extend version of E_METACalibrationLibrary_STATUS_CODE
 * </pre>
 */
typedef enum
{
    GENERAL_OTHERS = 100000,
    GENERAL_CREATE_FILE_FAILED = 100001,
    GENERAL_PARSE_FILE_FAILED = 100002,
    GENERAL_OPERATE_NVRAM_FAILE = 100004,
    GENERAL_SETTING_TESTER_FAILED = 100009,
    GENERAL_WRITE_RESULT_FAILED = 100012,
    GENERAL_NOT_SUPPORTED_FUNCTION = 100014,

    GENERAL_TADC_OTHERS = 101000,
    GENERAL_TADC_PARSE_FILE_FAILED = 101002,
    GENERAL_TADC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 101003,
    GENERAL_TADC_OPERATE_NVRAM_FAILED = 101004,
    GENERAL_TADC_DUT_MEASUREMENT_FAILED = 101008,
    GENERAL_TADC_CHECK_FAILED = 101011,
    GENERAL_TADC_INVALID_PARAMETER = 101015,

    GENERAL_GPSCOCLOCK_OTHERS = 106000,
    GENERAL_GPSCOCLOCK_PARSE_FILE_FAILED = 106002,
    GENERAL_GPSCOCLOCK_QUERRY_INFOMATION_FROM_TARGET_FAILED = 106003,
    GENERAL_GPSCOCLOCK_SETTING_TARGET_FAILED = 106006,
    GENERAL_GPSCOCLOCK_DUT_TX_FAILED = 106007,
    GENERAL_GPSCOCLOCK_CHECK_FAILED = 106011,
    GENERAL_GPSCOCLOCK_INVALID_PARAMETER = 106015,

    GENERAL_SELF_CAL_QUERRY_INFOMATION_FROM_TARGET_FAILED = 106103,
    GENERAL_SELF_CAL_START_FAILED = 106105,
    GENERAL_SELF_CAL_SETTING_TARGET_FAILED = 106106,
    GENERAL_SELF_CAL_NOT_SUPPORTED_FUNCTION = 106114,

    GENERAL_ET_OTHERS = 106500,
    GENERAL_ET_PARSE_FILE_FAILED = 106502,
    GENERAL_ET_QUERRY_INFOMATION_FROM_TARGET_FAILED = 106503,
    GENERAL_ET_START_FAILED = 106505,
    GENERAL_ET_SETTING_TARGET_FAILED = 106506,
    GENERAL_ET_CHECK_FAILED = 106511,

    GENERAL_DPD_OTHERS = 106600,
    GENERAL_DPD_PARSE_FILE_FAILED = 106602,
    GENERAL_DPD_QUERRY_INFOMATION_FROM_TARGET_FAILED = 106603,
    GENERAL_DPD_SETTING_TARGET_FAILED = 106606,

    GSM_AFC_OTHERS = 202000,
    GSM_AFC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 202003,
    GSM_AFC_SETTING_TARGET_FAILED = 202006,
    GSM_AFC_DUT_TX_FAILED = 202007,
    GSM_AFC_DUT_MEASUREMENT_FAILED = 202008,
    GSM_AFC_CHECK_FAILED = 202011,
    GSM_FHC_AFC_CHECK_FAILED = 202111,
    GSM_CAPID_QUERRY_INFOMATION_FROM_TARGET_FAILED = 202203,
    GSM_CAPID_SETTING_TARGET_FAILED = 202206,
    GSM_CAPID_DUT_TX_FAILED = 202207,
    GSM_CAPID_CHECK_FAILED = 202211,
    GSM_AGC_OTHERS = 203000,
    GSM_AGC_PARSE_FILE_FAILED = 203002,
    GSM_AGC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 203003,
    GSM_AGC_SETTING_TARGET_FAILED = 203006,
    GSM_AGC_DUT_MEASUREMENT_FAILED = 203008,
    GSM_AGC_SETTING_TESTER_FAILED = 203009,
    GSM_AGC_CHECK_FAILED = 203011,
    GSM_AGC_WRITE_CAL_DATA_FAILED = 203013,
    GSM_AGC_NOT_SUPPORTED_FUNCTION = 203014,
    GSM_FHC_AGC_PARSE_FILE_FAILED = 203102,
    GSM_FHC_AGC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 203103,
    GSM_FHC_AGC_SETTING_TARGET_FAILED = 203106,
    GSM_FHC_AGC_CHECK_FAILED = 203111,
    GSM_FHC_AGC_WRITE_CAL_DATA_FAILED = 203113,
    GSM_APC_OTHERS = 204000,
    GSM_APC_PARSE_FILE_FAILED = 204002,
    GSM_APC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 204003,
    GSM_APC_START_FAILED = 204005,
    GSM_APC_SETTING_TARGET_FAILED = 204006,
    GSM_APC_DUT_TX_FAILED = 204007,
    GSM_APC_DUT_MEASUREMENT_FAILED = 204008,
    GSM_APC_SETTING_TESTER_FAILED = 204009,
    GSM_APC_TESTER_MEASUREMENT_FAILED = 204010,
    GSM_APC_CHECK_FAILED = 204011,
    GSM_APC_WRITE_CAL_DATA_FAILED = 204013,
    GSM_APC_NOT_SUPPORTED_FUNCTION = 204014,
    GSM_APC_EXCEEDS_MAX_ITERATION = 204017,
    GSM_APC_MATH_ERROR = 204018,
    GSM_FHC_APC_PARSE_FILE_FAILED = 204102,
    GSM_FHC_APC_SETTING_TARGET_FAILED = 204106,
    GSM_FHC_APC_CHECK_FAILED = 204111,
    GSM_FHC_APC_WRITE_CAL_DATA_FAILED = 204113,
    GSM_FHC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 205003,
    GSM_FHC_PARSE_FILE_FAILED = 205002,
    GSM_FHC_START_FAILED = 205005,
    GSM_FHC_SETTING_TESTER_FAILED = 205006,
    GSM_FHC_CHECK_FAILED = 205011,

    GSM_TXIQ_OTHERS = 206200,
    GSM_TXIQ_QUERRY_INFOMATION_FROM_TARGET_FAILED = 206203,
    GSM_TXIQ_NOT_SUPPORTED_FUNCTION = 206214,

    GSM_PATH_TEST_SETTING_TARGET_FAILED = 206306,
    GSM_PATH_TEST_DUT_TX_FAILED = 206307,
    GSM_PATH_TEST_SETTING_TESTER_FAILED = 206309,
    GSM_PATH_TEST_TESTER_MEASUREMENT_FAILED = 206310,
    GSM_PATH_TEST_CHECK_FAILED = 206311,

    EDGE_APC_OTHERS = 214000,
    EDGE_APC_PARSE_FILE_FAILED = 214002,
    EDGE_APC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 214003,
    EDGE_APC_SETTING_TARGET_FAILED = 214006,
    EDGE_APC_DUT_TX_FAILED = 214007,
    EDGE_APC_DUT_MEASUREMENT_FAILED = 214008,
    EDGE_APC_SETTING_TESTER_FAILED = 214009,
    EDGE_APC_TESTER_MEASUREMENT_FAILED = 214010,
    EDGE_APC_CHECK_FAILED = 214011,
    EDGE_APC_WRITE_CAL_DATA_FAILED = 214013,
    EDGE_APC_EXCEEDS_MAX_ITERATION = 214017,
    EDGE_APC_MATH_ERROR = 214018,
    EDGE_FHC_OTHERS = 215000,

    EDGE_TX_TEST_DUT_TX_FAILED = 216407,
    EDGE_TX_TEST_SETTING_TESTER_FAILED = 216409,
    EDGE_TX_TEST_TESTER_MEASUREMENT_FAILED = 216410,
    EDGE_TX_TEST_CHECK_FAILED = 216411,

    GGE_TADC_PARSE_FILE_FAILED = 221002,
    GGE_GENERAL_QUERRY_INFOMATION_FROM_TARGET_FAILE = 220003,
    GGE_TADC_OPERATE_NVRAM_FAILED = 221004,
    GGE_TADC_DUT_MEASUREMENT_FAILED = 221008,
    GGE_TADC_CHECK_FAILED = 221011,
    GGE_TADC_INVALID_PARAMETER = 221015,
    GGE_CAPID_SETTING_TARGET_FAILED = 222206,
    GGE_CAPID_DUT_TX_FAILED = 222207,
    GGE_CAPID_CHECK_FAILED = 222211,

    WCDMA_GENERAL_OTHERS = 300000,
    WCDMA_GENERAL_QUERRY_INFOMATION_FROM_TARGET_FAILED = 300003,
    WCDMA_GENERAL_SETTING_TARGET_FAILED = 300006,
    WCDMA_TADC_PARSE_FILE_FAILED = 301002,
    WCDMA_TADC_OPERATE_NVRAM_FAILED = 301004,
    WCDMA_TADC_DUT_MEASUREMENT_FAILED = 301008,
    WCDMA_TADC_CHECK_FAILED = 301011,
    WCDMA_TADC_INVALID_PARAMETER = 301015,
    WCDMA_AFC_DUT_MEASUREMENT_FAILED = 302008,
    WCDMA_AFC_CHECK_FAILED = 302011,
    WCDMA_CAPID_QUERRY_INFOMATION_FROM_TARGET_FAILED = 302203,
    WCDMA_CAPID_SETTING_TARGET_FAILED = 302206,
    WCDMA_CAPID_DUT_MEASURE_FAILED = 302208,
    WCDMA_CAPID_CHECK_FAILED = 302211,
    WCDMA_CAPID_SEARCH_FAILED = 302216,
    WCDMA_AGC_PARSE_FILE_FAILED = 303002,
    WCDMA_AGC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 303003,
    WCDMA_AGC_SETTING_TARGET_FAILED = 303006,
    WCDMA_AGC_DUT_MEASUREMENT_FAILED = 303008,
    WCDMA_AGC_SETTING_TESTER_FAILED = 303009,
    WCDMA_AGC_CHECK_FAILED = 303011,
    WCDMA_AGC_WRITE_RESULT_FAILED = 303012,
    WCDMA_AGC_WRITE_CAL_DATA_FAILED = 303013,
    WCDMA_FHC_AGC_PARSE_FILE_FAILED = 303102,
    WCDMA_FHC_AGC_SETTING_TARGET_FAILED = 303106,
    WCDMA_FHC_AGC_CHECK_FAILED = 303111,
    WCDMA_FHC_AGC_WRITE_CAL_DATA_FAILED = 303113,
    WCDMA_APC_OTHERS = 304000,
    WCDMA_APC_PARSE_FILE_FAILED = 304002,
    WCDMA_APC_SETTING_TARGET_FAILED = 304006,
    WCDMA_APC_DUT_TX_FAILED = 304007,
    WCDMA_APC_DUT_MEASUREMENT_FAILED = 304008,
    WCDMA_APC_SETTING_TESTER_FAILED = 304009,
    WCDMA_APC_TESTER_MEASUREMENT_FAILED = 304010,
    WCDMA_APC_CHECK_FAILED = 304011,
    WCDMA_APC_WRITE_CAL_DATA_FAILED = 304013,
    WCDMA_APC_EXCEEDS_MAX_ITERATION = 304017,
    WCDMA_FHC_APC_PARSE_FILE_FAILED = 304102,
    WCDMA_FHC_APC_SETTING_TARGET_FAILED = 304106,
    WCDMA_FHC_APC_CHECK_FAILED = 304111,
    WCDMA_FHC_APC_WRITE_CAL_DATA_FAILED = 304113,
    WCDMA_FHC_PARSE_FILE_FAILED = 305002,
    WCDMA_FHC_START_FAILED = 305005,
    WCDMA_FHC_SETTING_TESTER_FAILED = 305009,
    WCDMA_FHC_CHECK_FAILED = 305011,

    WCDMA_DPD_PARSE_FILE_FAILED = 306602,
    WCDMA_DPD_QUERRY_INFOMATION_FROM_TARGET_FAILED = 306603,
    WCDMA_DPD_SETTING_TARGET_FAILED = 306606,
    WCDMA_DPD_CHECK_FAILED = 306611,
    WCDMA_DPD_SEARCH_FAILED = 306616,

    TDSCDMA_GENERAL_OTHERS = 310000,
    TDSCDMA_GENERAL_QUERRY_INFOMATION_FROM_TARGET_FAILED = 310003,
    TDSCDMA_TADC_PARSE_FILE_FAILED = 311002,
    TDSCDMA_TADC_OPERATE_NVRAM_FAILED = 311004,
    TDSCDMA_GENERAL_SETTING_TARGET_FAILED = 310006,
    TDSCDMA_TADC_DUT_MEASUREMENT_FAILED = 311008,
    TDSCDMA_TADC_CHECK_FAILED = 311011,
    TDSCDMA_TADC_INVALID_PARAMETER = 311015,
    TDSCDMA_AFC_TESTER_MEASUREMENT_FAILED = 312010,
    TDSCDMA_AFC_CHECK_FAILED = 312011,
    TDSCDMA_CAPID_CHECK_FAILED = 312211,
    TDSCDMA_AGC_PARSE_FILE_FAILED = 313002,
    TDSCDMA_AGC_DUT_MEASUREMENT_FAILED = 313008,
    TDSCDMA_AGC_CHECK_FAILED = 313011,
    TDSCDMA_APC_DUT_MEASUREMENT_FAILED = 314008,
    TDSCDMA_APC_TESTER_MEASUREMENT_FAILED = 314010,
    TDSCDMA_APC_CHECK_FAILED = 314011,
    TDSCDMA_APC_INVALID_PARAMETER = 314015,
    TDSCDMA_FHC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 315003,
    TDSCDMA_FHC_START_FAILED = 315005,
    TDSCDMA_FHC_CHECK_FAILED = 315011,

    C2K_GENERAL_OTHERS = 320000,
    C2K_GENERAL_QUERRY_INFOMATION_FROM_TARGET_FAILED = 320003,
    C2K_GENERAL_OPERATE_NVRAM_FAILED = 320004,
    C2K_GENERAL_SETTING_TARGET_FAILED = 320006,
    C2K_GENERAL_DUT_TX_FAILED = 320007,
    C2K_GENERAL_WRITE_CAL_DATA_FAILED = 320013,
    C2K_TADC_PARSE_FILE_FAILED = 321002,
    C2K_TADC_OPERATE_NVRAM_FAILED = 321004,
    C2K_TADC_DUT_MEASUREMENT_FAILED = 321008,
    C2K_TADC_CHECK_FAILED = 321011,
    C2K_TADC_INVALID_PARAMETER = 321015,

    C2K_AFC_PARSE_FILE_FAILED = 322002,
    C2K_AFC_DUT_TX_FAILED = 322007,
    C2K_AFC_CHECK_FAILED = 322011,
    C2K_CAPID_OTHERS = 322200,
    C2K_CAPID_QUERRY_INFOMATION_FROM_TARGET_FAILED = 322203,
    C2K_CAPID_SETTING_TARGET_FAILED = 322206,
    C2K_CAPID_DUT_TX_FAILED = 322207,
    C2K_CAPID_CHECK_FAILED = 322211,

    C2K_AGC_PARSE_FILE_FAILED = 323002,
    C2K_AGC_SETTING_TARGET_FAILED = 323006,
    C2K_AGC_DUT_MEASUREMENT_FAILED = 323008,
    C2K_AGC_SETTING_TESTER_FAILED = 323009,
    C2K_AGC_CHECK_FAILED = 323011,
    C2K_AGC_WRITE_CAL_DATA_FAILED = 323013,
    C2K_FHC_AGC_PARSE_FILE_FAILED = 323102,
    C2K_FHC_AGC_SETTING_TARGET_FAILED = 323106,
    C2K_FHC_AGC_CHECK_FAILED = 323111,
    C2K_FHC_AGC_WRITE_CAL_DATA_FAILED = 323113,

    C2K_APC_OTHERS = 324000,
    C2K_APC_PARSE_FILE_FAILED = 324002,
    C2K_APC_SETTING_TARGET_FAILED = 324006,
    C2K_APC_DUT_TX_FAILED = 324007,
    C2K_APC_DUT_MEASUREMENT_FAILED = 324008,
    C2K_APC_SETTING_TESTER_FAILED = 324009,
    C2K_APC_TESTER_MEASUREMENT_FAILED = 324010,
    C2K_APC_CHECK_FAILED = 324011,
    C2K_APC_WRITE_CAL_DATA_FAILED = 324013,
    C2K_APC_EXCEEDS_MAX_ITERATION = 324017,
    C2K_FHC_APC_PARSE_FILE_FAILED = 324102,
    C2K_FHC_APC_SETTING_TARGET_FAILED = 324106,
    C2K_FHC_APC_CHECK_FAILED = 324111,
    C2K_FHC_APC_WRITE_CAL_DATA_FAILED = 324113,

    C2K_FHC_PARSE_FILE_FAILED = 325002,
    C2K_FHC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 325003,
    C2K_FHC_START_FAILED = 325005,
    C2K_FHC_SETTING_TESTER_FAILED = 325009,
    C2K_FHC_CHECK_FAILED = 325011,

    LTE_GENERAL_OTHERS = 400000,
    LTE_GENERAL_PARSE_FILE_FAILED = 400002,
    LTE_GENERAL_QUERRY_INFOMATION_FROM_TARGET_FAILED = 400003,
    LTE_GENERAL_SETTING_TARGET_FAILED = 400006,

    LTE_TADC_PARSE_FILE_FAILED = 401002,
    LTE_TADC_OPERATE_NVRAM_FAILED = 401004,
    LTE_TADC_DUT_MEASUREMENT_FAILED = 401008,
    LTE_TADC_CHECK_FAILED = 401011,
    LTE_TADC_INVALID_PARAMETER = 401015,

    LTE_AFC_PARSE_FILE_FAILED = 402002,
    LTE_AFC_OPERATE_NVRAM_FAILED = 402004,
    LTE_AFC_SETTING_TARGET_FAILED = 402006,
    LTE_AFC_DUT_TX_FAILED = 402007,
    LTE_AFC_TESTER_MEASUREMENT_FAILED = 402010,
    LTE_AFC_CHECK_FAILED = 402011,
    LTE_AFC_WRITE_CAL_DATA_FAILED = 402013,

    LTE_CAPID_QUERRY_INFOMATION_FROM_TARGET_FAILED = 402203,
    LTE_CAPID_SETTING_TARGET_FAILED = 402206,
    LTE_CAPID_CHECK_FAILED = 402211,

    LTE_AGC_OTHERS = 403000,
    LTE_AGC_PARSE_FILE_FAILED = 403002,
    LTE_AGC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 403003,
    LTE_AGC_SETTING_TARGET_FAILED = 403006,
    LTE_AGC_DUT_MEASUREMENT_FAILED = 403008,
    LTE_AGC_SETTING_TESTER_FAILED = 403009,
    LTE_AGC_CHECK_FAILED = 403011,
    LTE_AGC_WRITE_CAL_DATA_FAILED = 403013,
    LTE_AGC_NOT_SUPPORTED_FUNCTION = 403014,
    LTE_FHC_AGC_OTHERS = 403100,
    LTE_FHC_AGC_PARSE_FILE_FAILED = 403102,
    LTE_FHC_AGC_SETTING_TARGET_FAILED = 403106,
    LTE_FHC_AGC_CHECK_FAILED = 403111,
    LTE_FHC_AGC_WRITE_CAL_DATA_FAILED = 403113,

    LTE_APC_OTHERS = 404000,
    LTE_APC_PARSE_FILE_FAILED = 404002,
    LTE_APC_QUERRY_INFOMATION_FROM_TARGET_FAILED = 404003,
    LTE_APC_SETTING_TARGET_FAILED = 404006,
    LTE_APC_DUT_TX_FAILED = 404007,
    LTE_APC_DUT_MEASUREMENT_FAILED = 404008,
    LTE_APC_SETTING_TESTER_FAILED = 404009,
    LTE_APC_TESTER_MEASUREMENT_FAILED = 404010,
    LTE_APC_CHECK_FAILED = 404011,
    LTE_APC_WRITE_CAL_DATA_FAILED = 404013,
    LTE_APC_EXCEEDS_MAX_ITERATION = 404017,
    LTE_FHC_APC_PARSE_FILE_FAILED = 404102,
    LTE_FHC_APC_SETTING_TARGET_FAILED = 404106,
    LTE_FHC_APC_CHECK_FAILED = 404111,
    LTE_FHC_APC_WRITE_CAL_DATA_FAILED = 404113,

    LTE_FHC_START_FAILED = 405005,
    LTE_FHC_SETTING_TARGET_FAILED = 405006,
    LTE_FHC_SETTING_TESTER_FAILED = 405009,
    LTE_FHC_CHECK_FAILED = 405011,
    LTE_FHC_WRITE_CAL_DATA_FAILED = 405013,

    LTE_PATH_TEST_SETTING_TARGET_FAILED = 406306,
    LTE_PATH_TEST_DUT_TX_FAILED = 406307,
    LTE_PATH_TEST_SETTING_TESTER_FAILED = 406309,
    LTE_PATH_TEST_TESTER_MEASUREMENT_FAILED = 406310,
    LTE_PATH_TEST_CHECK_FAILED = 406311,

    LTE_ET_OTHERS = 406500,
    LTE_ET_PARSE_FILE_FAILED = 406502,
    LTE_ET_QUERRY_INFOMATION_FROM_TARGET_FAILED = 406503,
    LTE_ET_START_FAILED = 406505,
    LTE_ET_DUT_TX_FAILED = 406507,
    LTE_ET_DUT_MEASUREMENT_FAILED = 406508,
    LTE_ET_SEARCH_FAILED = 406516,

    LTE_DPD_OTHERS = 406600,
    LTE_DPD_PARSE_FILE_FAILED = 406602,
    LTE_DPD_QUERRY_INFOMATION_FROM_TARGET_FAILED = 406603,
    LTE_DPD_OPERATE_NVRAM_FAILED = 406604,
    LTE_DPD_SETTING_TARGET_FAILED = 406606,
    LTE_DPD_CHECK_FAILED = 406611,
    LTE_DPD_SEARCH_FAILED = 406616,

    LTE_CIM3_OTHERS = 406700,
    LTE_CIM3_PARSE_FILE_FAILED = 406702,
    LTE_CIM3_QUERRY_INFOMATION_FROM_TARGET_FAILED = 406703,
    LTE_CIM3_OPERATE_NVRAM_FAILED = 406704,
    LTE_CIM3_SETTING_TARGET_FAILED = 406706,

    UNDEFINED_ERROR_CODE = 999999

} E_METACalibrationLibrary_NEW_STATUS_CODE;
/**
 * \ingroup General
 * \details The enumeration for calibration or tuning runtime status type
 */
typedef enum
{
    E_METACalibrationLibrary_STATUS_CODE_TYPE_INFO = 0,   /**< information */
    E_METACalibrationLibrary_STATUS_CODE_TYPE_ERROR = 1,  /**< error */
    E_METACalibrationLibrary_STATUS_CODE_TYPE_END = 65536 /**< unused*/
} E_METACalibrationLibrary_STATUS_CODE_TYPE;

/**
 * \ingroup General
 * \details The status code, status type and status description for calibration or tuning runtime flow
 */
typedef struct
{
    E_METACalibrationLibrary_STATUS_CODE       m_eStatuCode;         /**< the status code */
    E_METACalibrationLibrary_STATUS_CODE_TYPE  m_eStatusType;        /**< the status type, information or error */
    char                                       m_cErrorMsgbuf[256];  /**< the status description */
} S_METACalibrationLibrary_STATUS_T;
/**
 * \ingroup General
 * \details The status code, new version status code and status description for calibration or tuning runtime flow
 */
typedef struct
{
    E_METACalibrationLibrary_STATUS_CODE       m_eStatuCode;       /**< the status code */
    E_METACalibrationLibrary_NEW_STATUS_CODE   m_new_eStatusCode;   /**< the new version status code */
    char                                       m_cErrorMsgbuf[256];/**< the status description */
} S_METACalibrationLibrary_MAP_STATUS_T;
/**
 * \ingroup General
 * \details The execution result for calibration Library functions
 */
typedef enum
{
    E_METACalibrationLibrary_RESULT_SUCCESS = 0, /**< function execution successfully */
    E_METACalibrationLibrary_RESULT_FAILED = 1,  /**< function execution failed */
    E_METACalibrationLibrary_RESULT_END = 65536  /**< unused*/
} E_METACalibrationLibrary_RESULT;
/**
 * \ingroup General
 * \details The RAT index enumeration
 */
typedef enum
{
    RAT_GSM = 0,
    RAT_TDSCDMA,
    RAT_C2K,
    RAT_WCDMA,
    RAT_LTE,
    RAT_NR,
    RAT_WCN,
    RAT_WIFI,
    RAT_BT
} E_RAT_INDEX_T;
/**
 * \ingroup General
 * \details The Band No enumeration
 */
typedef enum
{
    GSM_BAND_850  = 1,
    GSM_BAND_900  = 2,
    GSM_BAND_1800 = 3,
    GSM_BAND_1900 = 4,

    TDS_BAND_A     = 1,
    TDS_BAND_E     = 2,
    TDS_BAND_F     = 3,

    WCDMA_BAND_1   = 1,

    LTE_BAND_1     = 1,

    CDMA_BAND_0    = 0,

    NR_BAND_N1     = 1,
    WIFI_2G4_ANT0 = 0,
    WIFI_2G4_ANT1 = 1,
    WIFI_5G_ANT0 = 2,
    WIFI_5G_ANT1 = 3,
    BT_ANT0 = 0,
    BT_ANT1 = 1,
} E_BAND_INDEX_T;

/**
 * \ingroup TriCalFlowStruct
 * \details GSM/GPRS/EDGE calibratoin item settings
 */
typedef struct
{
    bool b_gge_tadc_cal;           /**< temperature sensor calibration */
    bool b_gge_cap_id_cal;         /**< CAP ID calibration */
    bool b_gge_fb_dac_cal;         /**< FB DAC calibration */
    bool b_gge_slope_skew_cal;     /**< Slope Skew calibration */
    bool b_gge_afc_cal;            /**< AFC calibration */
    bool b_gge_afc_trx_offset_cal; /**< AFC TRX offset calibration */
    bool b_gge_agc_cal;            /**< AGC calibration */
    bool b_gge_apc_cal;            /**< APC calibration */
    bool b_gge_edge_apc_cal;       /**< EDGE APC calibration */
    bool b_gge_txiq_cal;           /**< TXIQ calibration */
    bool b_gge_fhc_cal;            /**< enable FHC or not */
    bool b_gge_tpc_subband_cal;    /**< enable APC sub-band calibration or not */
    bool b_gge_agc_w_cal;          /**< AGC W-coefficient calibration */
    bool b_gge_AD6546_apc_cal;     /**< AD6546 APC calibration */
    bool b_gge_apc_check;          /**< APC power check attribute */
    bool b_gge_edge_apc_check;     /**< EDGE APC power check attribute */
    bool b_gge_OGPC_apc_cal;       /**< Optimized GSM PCL calibration (works in b_gge_apc_cal = TRUE )*/
    bool b_gge_edge_OGPC_apc_cal;  /**< Optimized EDGE PCL calibration (works in b_gge_edge_apc_cal = TRUE )*/
    bool b_gge_apc_dc_offset_cal;  /**< APC DC offset calibration */
    bool b_gge_rxd_another_port_cal; /**< RX diversity calibrated by another port ( 2-port calibartion: no need the combiner) */
} S_METACalibrationLibrary_GGE_CAL_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details GSM/GPRS/EDGE testing item settings
 */
typedef struct
{
    bool b_gge_nsft_gmsk;      /**< NSFT GMSK TX performance test */
    bool b_gge_nsft_ber;       /**< NSFT BER test */
    bool b_gge_nsft_epsk;      /**< NSFT EPSK TX performance test */
    bool b_gge_nsft_list_mode; /**< enable list mode or not */
} S_METACalibrationLibrary_GGE_NSFT_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details WCDMA calibratoin item settings
 */
typedef struct
{
    bool b_wcdma_tadc_cal;      /**< temperature sensor calibration */
    bool b_wcdma_dcxo_afc_cal;  /**< DCXO AFC calibration */
    bool b_wcdma_afc_cal;       /**< AFC calibration */
    bool b_wcdma_agc_cal;       /**< AGC calibration */
    bool b_wcdma_apc_cal;       /**< APC calibration */
    bool b_wcdma_fhc_cal;       /**< enable FHC or not */
    bool b_wcdma_tpc_subband_cal;     /**< enable APC sub-band calibration or not */
    bool b_wcdma_rxd_pathloss_check;  /**< RX diversity check attribute */
    bool b_wcdma_rxd_another_port_cal;/**< RX diversity calibrated by another port ( 2-port calibartion: no need the combiner) */
    bool b_wcdma_dpd_cal;          /**< DPD calibration */
} S_METACalibrationLibrary_WCDMA_CAL_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details WCDMA testing item settings
 */
typedef struct
{
    bool b_wcdma_nsft_tpc;  /**< NSFT TX performance test */
    bool b_wcdma_nsft_ber;  /**< NSFT BER test */
    bool b_wcdma_nsft_prach;/**< NSFT PRACH test  (open loop power) */
    bool b_wcdma_hsdpa_nsft;/**< NSFT HSDPA performance test */
    bool b_wcdma_hsupa_nsft;/**< NSFT HSUPA performance test */
    bool b_wcdma_list_mode; /**< enable list mode or not */
} S_METACalibrationLibrary_WCDMA_NSFT_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details TDSCDMA calibratoin item settings
 */
typedef struct
{
    bool b_tda_tadc_cal;    /**< temperature sensor calibration */
    bool b_tda_cap_id_cal;  /**< CAP ID calibration */
    bool b_tda_afc_cal;     /**< AFC calibration */
    bool b_tda_rx_path_loss_cal; /**< AGC calibration */
    bool b_tda_tpc_cal;          /**< APC calibration */
    bool b_tda_tpc_subband_cal;  /**< enable APC sub-band calibration or not */
    bool b_tda_fhc_cal;          /**< enable FHC or not */
} S_METACalibrationLibrary_TD_CAL_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details TDSCDMA testing item settings
 */
typedef struct
{
    bool b_tda_nsft_tpc;   /**< NSFT TX performance test */
    bool b_tda_nsft_ber;   /**< NSFT BER test */
    bool b_tda_ft_tpc;     /**< NSFT FT TX performance test */
    bool b_tda_ft_ber;     /**< NSFT FT TX BER test */
    bool b_tda_list_mode;  /**< enable list mode or not */
} S_METACalibrationLibrary_TD_NSFT_ITEM_T;

/**
 * \ingroup TriCalFlowStruct
 * \details Utility calibratoin item settings
 */
typedef struct
{
    bool b_utility_gge_cableloss;     /**< GSM/GPRS/EDGE cable loss calibration */
    bool b_utility_wcdma_cableloss;   /**< WCDMA cable loss calibration */
    bool b_utility_tdscdma_cableloss; /**< TDSCDMA cable loss calibration */
    bool b_utility_lte_cableloss;     /**< LTE cable loss calibration */
#if defined(__META_C2K__)
    bool b_utility_c2k_cableloss;     /**< C2K cable loss calibration */
#endif
    bool b_utility_gge_goldendata;    /**< GSM/GPRS/EDGE golden data calibration ( for cable loss calibration )*/
    bool b_utility_wcdma_goldendata;  /**< WCDMA golden data calibration ( for cable loss calibration )*/
    bool b_utility_tdscdma_goldendata;/**< TDSCDMA golden data calibration ( for cable loss calibration )*/
    bool b_utility_lte_goldendata;    /**< LTE golden data calibration ( for cable loss calibration )*/
#if defined(__META_C2K__)
    bool b_utility_c2k_goldendata;      /**< C2K golden data calibration ( for cable loss calibration )*/
#endif

} S_METACalibrationLibrary_Utilities_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details TAS calibratoin item settings
 */
typedef struct
{
    bool b_lte_tas_tx_test;     /**< LTE TAS TX test */
    bool b_lte_tas_rx_test;     /**< LTE TAS RX test */
    bool b_nr_tas_tx_test;      /**< NR TAS TX test */
    bool b_nr_tas_rx_test;      /**< NR TAS RX test */
    bool b_nr_fr2_tas_tx_test;  /**< NR FR2 TAS TX test */
    bool b_nr_fr2_tas_rx_test;  /**< NR FR2 TAS RX test */
    bool b_wcdma_tas_tx_test;   /**< WCDMA TAS TX test */
    bool b_wcdma_tas_rx_test;   /**< WCDMA TAS RX test */
    bool b_tdscdma_tas_tx_test; /**< TDSCDMA TAS TX test */
    bool b_tdscdma_tas_rx_test; /**< TDSCDMA TAS RX test */
    bool b_c2k_tas_tx_test;     /**< C2K TAS TX test */
    bool b_c2k_tas_rx_test;     /**< C2K TAS RX test */
    bool b_gge_tas_tx_test;     /**< GSM TAS TX test */
    bool b_gge_tas_rx_test;     /**< GSM TAS RX test */
} S_METACalibrationLibrary_TAS_TEST_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details CDDC test item settings
 */
typedef struct
{
    bool b_cddc_test_apt;     /**< CDDC test */
} S_METACalibrationLibrary_CDDC_TEST_ITEM_T;

/**
* \ingroup TriCalFlowStruct
* \details Transceiver Power test item settings
*/
typedef struct
{
    bool b_lte_transceiver_power_tx_test;     /**< LTE Transceiver Power TX test */
    bool b_nr_transceiver_power_tx_test;      /**< NR Transceiver Power TX test */
    bool b_wcdma_transceiver_power_tx_test;   /**< WCDMA Transceiver Power TX test */
    bool b_tdscdma_transceiver_power_tx_test; /**< TDSCDMA Transceiver Power TX test */
    bool b_c2k_transceiver_power_tx_test;     /**< C2K Transceiver Power TX test */
    bool b_gge_transceiver_power_tx_test;     /**< GSM Transceiver Power TX test */
} S_METACalibrationLibrary_TRANSCEIVER_POWER_TEST_ITEM_T;

/**
 * \ingroup TriCalFlowStruct
 * \details Other calibratoin item settings
 */
typedef struct
{
    bool b_others_GPSCOCLOCK;   /**< GPS CO-TMS calibration  */
    unsigned char others_cotms_solution; /**< GPS CO-TMS calibration selection (0: GSM, 1: LTE) */
} S_METACalibrationLibrary_Others_ITEM_T;
// add by zishuo for mutiport search 2015/10/9
/**
 * \ingroup TriCalFlowStruct
 * \details Multi-port search settings
 */
typedef struct
{
    bool b_gge_searchport;     /**< GSM/GPRS/EDGE port search  flow*/
    bool b_wcdma_searchport;   /**< WCDMA port search  flow*/
    bool b_tdscdma_searchport; /**< TDSCDMA port search  flow*/
    bool b_lte_searchport;     /**< LTE port search  flow*/
#if defined(__META_C2K__)
    bool b_c2k_searchport;     /**< C2K port search  flow*/
#endif
} S_METACalibrationLibrary_MutiPortSearch_ITEM_T;

#if defined(__META_LTE__)
/**
 * \ingroup TriCalFlowStruct
 * \details LTE calibratoin item settings
 */
typedef struct
{
    bool b_lte_tadc_cal;   /**< temperature sensor calibration */
    bool b_lte_cap_id_cal; /**< CAP ID calibration */
    bool b_lte_afc_cal;    /**< AFC calibration */
    bool b_lte_rx_path_loss_cal; /**< AGC calibration */
    bool b_lte_tpc_cal;          /**< APC calibration */
    bool b_lte_tpc_subband_cal;  /**< enable APC sub-band calibration or not */
    bool b_lte_fhc_cal;          /**< enable FHC calibration or not */
    bool b_lte_rxd_another_port_cal;  /**< RX diversity calibrated by another port ( 2-port calibartion: no need the combiner) */
    bool b_lte_rxd_another_port_cal_main_path_enabled; /**< enable main path calibration ( works in b_lte_rxd_another_port_cal = TRUE) */
    bool b_lte_rxd_another_port_cal_div_path_enabled;  /**< enable diversity path calibration ( works in b_lte_rxd_another_port_cal = TRUE) */
    bool b_lte_dpd_cal;          /**< DPD calibration */
    bool b_lte_et_cal;          /**< ET calibration */
} S_METACalibrationLibrary_LTE_CAL_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details LTE testing item settings
 */
typedef struct
{
    bool b_lte_nsft_tx;   /**< NSFT TX performance test */
    bool b_lte_nsft_rx;   /**< NSFT RX performance test */
    bool b_lte_rxd_another_port_test;  /**< RX diversity test by another port ( 2-port calibartion: no need the combiner) */
    bool b_lte_traditional_nsft;       /**< enable traditional NSFT or not */
} S_METACalibrationLibrary_LTE_NSFT_ITEM_T;
#endif //#if defined(__META_LTE__)
/**
 * \ingroup TriCalFlowStruct
 * \details NR calibratoin item settings
 */
typedef struct
{
    bool b_nr_rx_path_loss_cal; /**< AGC calibration */
    bool b_nr_tpc_cal;          /**< APC calibration */
    bool b_nr_tpc_subband_cal;  /**< enable APC sub-band calibration or not */
    bool b_nr_multiport_cal;    /**< enable multiport calibraiton or not */
    bool b_nr_srs_cal;          /**< enable SRS calibraiton or not */
    bool b_nr_dpd_cal;          /**< enable DPD calibraiton or not */
    bool b_nr_fr2_dpd_cal;      /**< enable FR2 DPD calibraiton or not */
    bool b_nr_et_cal;          /**< enable ET calibraiton or not */
} S_METACalibrationLibrary_NR_CAL_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details NR testing item settings
 */
typedef struct
{
    bool b_nr_nsft_tx;  /**< NSFT TX performance test */
    bool b_nr_nsft_rx;  /**< NSFT RX performance test */
    bool b_nr_traditional_nsft; /**< enable traditional NSFT or not */
    bool b_nr_multiport_nsft; /**< enable multiport NSFT or not */
} S_METACalibrationLibrary_NR_NSFT_ITEM_T;

/**
 * \ingroup TriCalFlowStruct
 * \details NR FR2 testing item settings
 */
typedef struct
{
    bool b_nr_fr2_nsft_tx;  /**< NSFT TX performance test */
    bool b_nr_fr2_nsft_rx;  /**< NSFT RX performance test */
    bool b_nr_fr2_traditional_nsft; /**< enable traditional NSFT or not */
    bool b_nr_fr2_multiport_nsft; /**< enable multiport NSFT or not */
} S_METACalibrationLibrary_NR_FR2_NSFT_ITEM_T;

#if defined(__META_C2K__)
/**
 * \ingroup TriCalFlowStruct
 * \details C2K calibratoin item settings
 */
typedef struct
{
    bool b_c2k_tadc_cal;     /**< temperature sensor calibration */
    bool b_c2k_dcxo_afc_cal; /**< DCXO AFC calibration */
    bool b_c2k_afc_cal;      /**< AFC calibration */
    bool b_c2k_agc_cal;      /**< AGC calibration */
    bool b_c2k_apc_cal;      /**< APC calibration */
    bool b_c2k_fhc_cal;      /**< enable FHC calibration or not */
    bool b_c2k_tpc_subband_cal;      /**< enable APC sub-band calibration or not */
    bool b_c2k_rxd_pathloss_check;   /**< enable RXD pathloss check or not */
    bool b_c2k_rxd_another_port_cal; /**< RX diversity calibrated by another port ( 2-port calibartion: no need the combiner) */
    bool b_c2k_dpd_cal;             /**< enable DPD calibraiton or not */
} S_METACalibrationLibrary_C2K_CAL_ITEM_T;
/**
 * \ingroup TriCalFlowStruct
 * \details C2K testing item settings
 */
typedef struct
{
    bool b_c2k_nsft_tpc;  /**< NSFT TX performance test */
    bool b_c2k_nsft_fer;  /**< NSFT RX FER test */
    bool b_c2k_nsft_list_mode; /**< enable list mode or not */
    bool b_c2k_evdo_nsft;      /**< NSFT EVDO performance test */
} S_METACalibrationLibrary_C2K_NSFT_ITEM_T;
#endif //#if defined(__META_C2K__)
#if !defined(__NO_WCN_TEST__)
/**
 * \ingroup TriCalFlowStruct
 * \details WCN testing item settings
 */
typedef struct
{
    bool b_wcn_bt_test;   /**< Bluetooth test */
    bool b_wcn_wifi_test; /**< WIFI test */
    bool b_wcn_gps_test;  /**< GPS test */
    bool b_wcn_wifi_cal;  /**< WIFI cal */
    bool b_wcn_bt_cal;  /**< Bluetooth cal */
#if defined(__WCN_FM_SUPPORT__)
    bool b_wcn_fm_test;   /**< FM test */
#endif
} S_METACalibrationLibrary_WCN_TEST_ITEM_T;
#endif

/**
 * \ingroup TriCalFlowStruct
 * \details Self calibratoin item settings
 */
typedef struct
{
    bool b_pre_self_cal_fr1;          /**< Pre FR1 self calibration */
    bool b_pre_self_cal_fr2;          /**< Pre FR2 self calibration */
    bool b_post_self_cal_fr1;         /**< Post FR1 self calibration */
    bool b_gge_pre_self_cal;          /**< Pre GGE self calibraiton*/
    bool b_gge_post_self_cal;         /**< Post GGE self calibraiton*/
    bool b_wcdma_pre_self_cal;        /**< Pre WCDMA self calibraiton*/
    bool b_wcdma_post_self_cal;       /**< Post WCDMA self calibraiton*/
    bool b_tdscdma_pre_self_cal;      /**< Pre TDSCDMA self calibraiton*/
    bool b_tdscdma_post_self_cal;     /**< Post TDSCDMA self calibraiton*/
    bool b_c2k_pre_self_cal;          /**< Pre C2K self calibraiton*/
    bool b_c2k_post_self_cal;         /**< Post C2K self calibraiton*/
    bool b_lte_pre_self_cal;          /**< Pre LTE self calibraiton*/
    bool b_lte_post_self_cal;         /**< Post LTE self calibraiton*/
} S_METACalibrationLibrary_SELF_CAL_ITEM_T;

/**
 * \ingroup TriCalFlowStruct
 * \details Co-TMS calibraiton item settings
 */
typedef struct
{
    bool b_gge_cotms_cal;     /**< GSM co-TMS calibraiton */
    bool b_lte_cotms_cal;     /**< LTE co-TMS calibraiton */
} S_METACalibrationLibrary_COTMS_CAL_ITEM_T;
/**
 * \ingroup TriTuningFlowStruct
 * \details DPD path delay srarch item settings
 */
typedef struct
{
    bool b_lte_dpd_path_delay_search;   /**< LTE DPD path delay search */
    bool b_wcdma_dpd_path_delay_search; /**< WCDMA DPD path delay search */
    bool b_c2k_dpd_path_delay_search;   /**< C2K DPD path delay search */
} S_METACalibrationLibrary_DPD_DELAY_SEARCH_LAB_ITEM_T;
/**
 * \ingroup TriTuningFlowStruct
 * \details T-Put item settings
 */
typedef struct
{
    bool b_wcdma_tput_tuning;    /**< LTE DPD T-Put tuning */
} S_METACalibrationLibrary_TPUT_TUNING_ITEM_T;
/**
 * \ingroup TriTuningFlowStruct
 * \details Crystal AFC sweep item settings
 */
typedef struct
{
    bool b_gsm_crystal_afc_sweep; /**< GSM crystal AFC sweep flow */
    bool b_lte_crystal_afc_sweep; /**< LTE crystal AFC sweep flow */
} S_METACalibrationLibrary_CRYSTAL_AFC_SWEEP_LAB_ITEM_T;
/**
 * \ingroup TriTuningFlowStruct
 * \details Saturate and noise floor tuning item settings
 */
typedef struct
{
    bool b_gsm_saturate_and_noise_floor; /**< GSM saturate and noise floor */
} S_METACalibrationLibrary_SATURATE_AND_NOISE_FLOOR_LAB_ITEM_T;
/**
 * \ingroup TriTuningFlowStruct
 * \details Triggering the tuning flow request parameters
 */
typedef struct
{
    ///add by yanxuqian on 20150910
    int nThreadNumber; /**< the thread number for multi-thread scenario */
    char *cfg_path;    /**< configuration file path (*.cfg) */
    char *ini_path;    /**< initialization file path (*.ini) */
    char *log_path;    /**< calibration log path (*.log) */
    char *output_path; /**< calibration data output path (*.cal) */
    char *cal_result_path;              /**< calibration report output folder ( for *.csv) */
    char *sp_nvram_database_path;       /**< smart phone NVRAM database path */
    char *md_nvram_database_path;       /**< MD NVRAM database path */
    bool  resetTester;                  /**< reset the instrument or not */
    int   i_tester_rf_port;             /**< RF port of instrument */
    bool  resetPSU;                     /**< reset the power supply or not */
    int   i_psu_device_type;            /**< power supply instrument type */
    int   i_device_type;                /**< the GSM/GPRS/EDGE instrument type */
    int   i_device_type_wcdma;          /**< the WCDMA instrument type */
    int   i_device_type_tdscdma;        /**< the TDSCDMA instrument type */
#if defined(__META_LTE__)
    int   i_device_type_lte;            /**< the LTE instrument type */
    bool  b_lte_et_gc_delay_search;     /**< LTE ET GC delay search */
    bool  b_lte_et_bias_tuning;         /**< LTE ET bias delay search */
    bool  b_lte_apt_bias_tuning;        /**< LTE APT bias delay search */
    bool  b_lte_dpd_bias_tuning;        /**< LTE DPD bias delay search */
    bool  b_lte_et_gc_search;           /**< LTE ET GC search */
    bool  b_lte_et_path_delay_search;   /**< LTE ET path delay search */
    bool  b_lte_et_rf_gain_index_search;/**< LTE ET RF gain index search */
#endif //#if defined(__META_LTE__)   
    S_METACalibrationLibrary_DPD_DELAY_SEARCH_LAB_ITEM_T dpdPathDelaySearchItems; /**< DPD delay search items settings */
    S_METACalibrationLibrary_TPUT_TUNING_ITEM_T          tPutTuningItems;         /**< T-Put items settings */
    S_METACalibrationLibrary_CRYSTAL_AFC_SWEEP_LAB_ITEM_T           crystalAfcSweep;       /**< crystal AFC sweep item settings */
    S_METACalibrationLibrary_SATURATE_AND_NOISE_FLOOR_LAB_ITEM_T    saturateAndNoiseFloor; /**< saturate and noise floor tuning item settings */
} METACalibrationLibrary_LabTuning_COMMON_CFG_T;
/**
 * \ingroup TriTuningFlowStruct
 * \details Triggering the tuning flow request parameters
 */
typedef struct
{
    ///add by yanxuqian on 20150910
    int nThreadNumber;          /**< the thread number for multi-thread scenario */
    const wchar_t *cfg_path;    /**< configuration file path (*.cfg) */
    const wchar_t *ini_path;    /**< initialization file path (*.ini) */
    const wchar_t *log_path;    /**< calibration log path (*.log) */
    const wchar_t *output_path; /**< calibration data output path (*.cal) */
    const wchar_t *cal_result_path;        /**< calibration report output folder ( for *.csv) */
    const wchar_t *sp_nvram_database_path; /**< smart phone NVRAM database path */
    const wchar_t *md_nvram_database_path; /**< MD NVRAM database path */
    bool  resetTester;                     /**< reset the instrument or not */
    int   i_tester_rf_port;                /**< RF port of instrument */
    bool  resetPSU;                        /**< reset the power supply or not */
    int   i_psu_device_type;               /**< power supply instrument type */
    int   i_device_type;                   /**< the GSM/GPRS/EDGE instrument type */
    int   i_device_type_wcdma;             /**< the WCDMA instrument type */
    int   i_device_type_tdscdma;           /**< the TDSCDMA instrument type */
#if defined(__META_LTE__)
    int   i_device_type_lte;               /**< the LTE instrument type */
    bool  b_lte_et_gc_delay_search;        /**< LTE ET GC delay search */
    bool  b_lte_et_bias_tuning;            /**< LTE ET bias delay search */
    bool  b_lte_apt_bias_tuning;           /**< LTE APT bias delay search */
    bool  b_lte_dpd_bias_tuning;           /**< LTE DPD bias delay search */
    bool  b_lte_et_gc_search;              /**< LTE ET GC search */
    bool  b_lte_et_path_delay_search;      /**< LTE ET path_delay search */
    bool  b_lte_et_rf_gain_index_search;   /**< LTE ET RF gain index search */
#endif //#if defined(__META_LTE__)   
    S_METACalibrationLibrary_DPD_DELAY_SEARCH_LAB_ITEM_T dpdPathDelaySearchItems; /**< DPD delay search items settings */
    S_METACalibrationLibrary_TPUT_TUNING_ITEM_T          tPutTuningItems;         /**< T-Put items settings */
    S_METACalibrationLibrary_CRYSTAL_AFC_SWEEP_LAB_ITEM_T           crystalAfcSweep;       /**< crystal AFC sweep item settings */
    S_METACalibrationLibrary_SATURATE_AND_NOISE_FLOOR_LAB_ITEM_T    saturateAndNoiseFloor; /**< saturate and noise floor tuning item settings */
    bool  b_nr_et_gc_search;              /**< NR ET GC search */
    bool  b_nr_et_path_delay_search;      /**< NR ET path_delay search */
    bool  b_nr_et_bias_tuning;            /**< NR ET pa bias tuning */
    bool  b_multiport_tuning;             /**< LTE/NR multiport tuning */
    bool  b_nr_dpd_bias_tuning;           /**< NR DPD pa bias tuning */
    bool  b_et_lte_initial_group_search;  /**< LTE ET smart char initial group search */
    bool  b_et_lte_pre_gc_search;         /**< LTE ET smart char pre GC search */
    bool  b_et_lte_etm_bias_search;       /**< LTE ET smart char ETM bias search */
    bool  b_et_lte_pa_bias_search;        /**< LTE ET smart char PA bias search */
    bool  b_et_lte_gc_search;             /**< LTE ET smart char GC search */
    bool  b_et_lte_final_group_search;    /**< LTE ET smart char final group search */
    bool  b_et_nr_initial_group_search;   /**< NR ET smart char initial group search */
    bool  b_et_nr_pre_gc_search;          /**< NR ET smart char pre GC search */
    bool  b_et_nr_etm_bias_search;        /**< NR ET smart char ETM bias search */
    bool  b_et_nr_pa_bias_search;         /**< NR ET smart char PA bias search */
    bool  b_et_nr_gc_search;              /**< NR ET smart char GC search */
    bool  b_et_nr_final_group_search;     /**< NR ET smart char final group search */
    bool  b_lte_dpd_smart_char_check;     /**< LTE DPD SMART CHAR functionality check */
    bool  b_lte_dpd_smart_char_pa_bias_search;  /**< LTE DPD SMART CHAR PA bias search */
    bool  b_lte_dpd_smart_char_vpa_search;      /**< LTE DPD SMART CHAR VPA search */
    bool  b_nr_dpd_smart_char_check;      /**< NR DPD SMART CHAR functionality check */
    bool  b_nr_dpd_smart_char_pa_bias_search;   /**< NR DPD SMART CHAR PA bias search */
    bool  b_nr_dpd_smart_char_vpa_search;       /**< NR DPD SMART CHAR VPA search */
    bool  b_lte_et_functionality_check;     /**< LTE ET functionality check */
    bool  b_nr_et_functionality_check;      /**< NR ET functionality check */
} METACalibrationLibrary_LabTuning_COMMON_CFG_TW;

#if defined(LONG_MAX) && (LONG_MAX > 0x7FFFFFFFL)
typedef unsigned int        UInt32;
#else
typedef unsigned long       UInt32;
#endif


/**
 * \ingroup TriCalFlowStruct
 * \details Triggering the calibration flow request parameters
 */
typedef struct
{
    ///add by yanxuqian on 20150910
    int nThreadNumber;            /**< the thread number for multi-thread scenario */
    char *cfg_path;               /**< configuration file path (*.cfg) */
    char *ini_path;               /**< initialization file path (*.ini) */
    char *log_path;               /**< calibration log path (*.log) */
    char *output_path;            /**< calibration data output path (*.cal) */
    char *cal_result_path;        /**< calibration report output folder ( for *.csv) */
    char *sp_nvram_database_path; /**< smart phone NVRAM database path */
    char *md_nvram_database_path; /**< MD NVRAM database path */
    char *golden_data_ini_path;   /**< golden calibration data output path (*.ini) */
    int   i_device_type;          /**< the GSM/GPRS/EDGE instrument type */
    int   i_device_type_wcdma;    /**< the WCDMA instrument type */
    int   i_device_type_tdscdma;  /**< the TDSCDMA instrument type */
#if defined(__META_LTE__)
    int   i_device_type_lte;      /**< the LTE instrument type */
#endif //#if defined(__META_LTE__)
    int   i_device_type_nr;       /**< the NR instrument type */
    int   i_device_type_nr_fr2;       /**< the NR FR2 instrument type */
    S_METACalibrationLibrary_NR_CAL_ITEM_T       nrCalibrationItems;       /**< NR calibratoin item settings */
    S_METACalibrationLibrary_NR_NSFT_ITEM_T      nrNsftItems;              /**< NR testing item settings */
    S_METACalibrationLibrary_SELF_CAL_ITEM_T     selfCalibrationItems;     /**< Self calibratoin item settings */
    S_METACalibrationLibrary_NR_FR2_NSFT_ITEM_T  nrFr2NsftItems;           /**< NR FR2 testing item settings */
#if defined(__META_C2K__)
    int   i_device_type_c2k;      /**< the C2K instrument type */
#endif //#if defined(__META_C2K__)
#if !defined(__NO_WCN_TEST__)
    int   i_device_type_wcn_bt;   /**< the Bluetooth instrument type */
    int   i_device_type_wcn_wifi; /**< the WIFI instrument type */
    int   i_device_type_wcn_gps;  /**< the GPS instrument type */
#endif
    bool  resetTester;            /**< reset the instrument or not */
    int   i_tester_rf_port;       /**< RF port of instrument */
    S_METACalibrationLibrary_GGE_CAL_ITEM_T      ggeCalibrationItems;       /**< GSM/GPRS/EDGE calibratoin item settings */
    S_METACalibrationLibrary_GGE_NSFT_ITEM_T     ggeNsftItems;              /**< GSM/GPRS/EDGE testing item settings */
    S_METACalibrationLibrary_WCDMA_CAL_ITEM_T    wcdmaCalibrationItems;     /**< WCDMA calibratoin item settings */
    S_METACalibrationLibrary_WCDMA_NSFT_ITEM_T   wcdmaNsftItems;            /**< WCDMA/GPRS/EDGE testing item settings (R99: TPC/BER/PRACH, R5, R6) */
    S_METACalibrationLibrary_TD_CAL_ITEM_T       tdscdmaCalibrationItems;   /**< TDSCDMA calibratoin item settings */
    S_METACalibrationLibrary_TD_NSFT_ITEM_T      tdscdmaNsftItems;          /**< TDSCDMA testing item settings */
#if defined(__META_LTE__)
    S_METACalibrationLibrary_LTE_CAL_ITEM_T      lteCalibrationItems;        /**< LTE calibratoin item settings */
    S_METACalibrationLibrary_LTE_NSFT_ITEM_T     lteNsftItems;               /**< LTE testing item settings */
#endif //#if defined(__META_LTE__)
#if defined(__META_C2K__)
    S_METACalibrationLibrary_C2K_CAL_ITEM_T      c2kCalibrationItems;        /**< C2K calibratoin item settings */
    S_METACalibrationLibrary_C2K_NSFT_ITEM_T     c2kNsftItems;               /**< C2K testing item settings */
#endif //#if defined(__META_C2K__)
#if !defined(__NO_WCN_TEST__)
    S_METACalibrationLibrary_WCN_TEST_ITEM_T     wcnTestItems;               /**< WCN testing item settings */
#endif
    S_METACalibrationLibrary_TAS_TEST_ITEM_T     tasTestItems;               /**< TAS testing item settings */
    S_METACalibrationLibrary_Utilities_ITEM_T    utlitiesCalibrationItems;   /**< Utitlies calibratoin item settings */
    S_METACalibrationLibrary_Others_ITEM_T       othersCalibrationItems;     /**< Others calibratoin item settings */
    S_METACalibrationLibrary_MutiPortSearch_ITEM_T       MutiPortSearchItems;/**<  Muti port searching item settings */
    S_METACalibrationLibrary_COTMS_CAL_ITEM_T    coTmsCalibrationItems;      /**<  Co-TMS calibration item settings NOTICE: Only for new entry (METACalibrationLibrary_StartEx) */
    S_METACalibrationLibrary_CDDC_TEST_ITEM_T    cddcTestItems;               /**< CDDC testing item settings */
    S_METACalibrationLibrary_TRANSCEIVER_POWER_TEST_ITEM_T    transceiverPowerTestItems;               /**< Transceiver Power testing item settings */
} METACalibrationLibrary_COMMON_CFG_T;
/**
 * \ingroup TriCalFlowStruct
 * \details Triggering the calibration flow request parameters
 */
typedef struct
{
    //add by yanxuqian on 20150910
    int nThreadNumber;          /**< the thread number for multi-thread scenario */
    const wchar_t *cfg_path;    /**< configuration file path (*.cfg) */
    const wchar_t *ini_path;    /**< initialization file path (*.ini) */
    const wchar_t *log_path;    /**< calibration log path (*.log) */
    const wchar_t *output_path; /**< calibration data output path (*.cal) */
    const wchar_t *cal_result_path;        /**< calibration report output folder ( for *.csv) */
    const wchar_t *sp_nvram_database_path; /**< smart phone NVRAM database path */
    const wchar_t *md_nvram_database_path; /**< MD NVRAM database path */
    const wchar_t *golden_data_ini_path;   /**< golden calibration data output path (*.ini) */
    int   i_device_type;          /**< the GSM/GPRS/EDGE instrument type */
    int   i_device_type_wcdma;    /**< the WCDMA instrument type */
    int   i_device_type_tdscdma;  /**< the TDSCDMA instrument type */
#if defined(__META_LTE__)
    int   i_device_type_lte;      /**< the LTE instrument type */
#endif //#if defined(__META_LTE__)
    int   i_device_type_nr;       /**< the NR instrument type */
    int   i_device_type_nr_fr2;       /**< the NR FR2 instrument type */
    S_METACalibrationLibrary_NR_CAL_ITEM_T       nrCalibrationItems;       /**< NR calibratoin item settings */
    S_METACalibrationLibrary_NR_NSFT_ITEM_T      nrNsftItems;              /**< NR testing item settings */
    S_METACalibrationLibrary_SELF_CAL_ITEM_T     selfCalibrationItems;     /**< Self calibratoin item settings */
    S_METACalibrationLibrary_NR_FR2_NSFT_ITEM_T  nrFr2NsftItems;           /**< NR FR2 testing item settings */
#if defined(__META_C2K__)
    int   i_device_type_c2k;      /**< the C2K instrument type */
#endif //#if defined(__META_C2K__)
#if !defined(__NO_WCN_TEST__)
    int   i_device_type_wcn_bt;   /**< the Bluetooth instrument type */
    int   i_device_type_wcn_wifi; /**< the WIFI instrument type */
    int   i_device_type_wcn_gps;  /**< the GPS instrument type */
#endif
    bool  resetTester;           /**< reset the instrument or not */
    int   i_tester_rf_port;      /**< RF port of instrument */
    S_METACalibrationLibrary_GGE_CAL_ITEM_T      ggeCalibrationItems;        /**< GSM/GPRS/EDGE calibratoin item settings */
    S_METACalibrationLibrary_GGE_NSFT_ITEM_T     ggeNsftItems;               /**< GSM/GPRS/EDGE testing item settings */
    S_METACalibrationLibrary_WCDMA_CAL_ITEM_T    wcdmaCalibrationItems;      /**< WCDMA calibratoin item settings */
    S_METACalibrationLibrary_WCDMA_NSFT_ITEM_T   wcdmaNsftItems;             /**< WCDMA/GPRS/EDGE testing item settings (R99: TPC/BER/PRACH, R5, R6) */
    S_METACalibrationLibrary_TD_CAL_ITEM_T       tdscdmaCalibrationItems;    /**< TDSCDMA calibratoin item settings */
    S_METACalibrationLibrary_TD_NSFT_ITEM_T      tdscdmaNsftItems;           /**< TDSCDMA testing item settings */
#if defined(__META_LTE__)
    S_METACalibrationLibrary_LTE_CAL_ITEM_T      lteCalibrationItems;        /**< LTE calibratoin item settings */
    S_METACalibrationLibrary_LTE_NSFT_ITEM_T     lteNsftItems;               /**< LTE testing item settings */
#endif //#if defined(__META_LTE__)
#if defined(__META_C2K__)
    S_METACalibrationLibrary_C2K_CAL_ITEM_T      c2kCalibrationItems;        /**< C2K calibratoin item settings */
    S_METACalibrationLibrary_C2K_NSFT_ITEM_T     c2kNsftItems;               /**< C2K testing item settings */
#endif //#if defined(__META_C2K__)
#if !defined(__NO_WCN_TEST__)
    S_METACalibrationLibrary_WCN_TEST_ITEM_T     wcnTestItems;               /**< WCN testing item settings */
#endif
    S_METACalibrationLibrary_TAS_TEST_ITEM_T     tasTestItems;               /**< TAS testing item settings */
    S_METACalibrationLibrary_Utilities_ITEM_T    utlitiesCalibrationItems;   /**< Utitlies calibratoin item settings */
    S_METACalibrationLibrary_Others_ITEM_T       othersCalibrationItems;     /**< Others calibratoin item settings */
    S_METACalibrationLibrary_MutiPortSearch_ITEM_T       MutiPortSearchItems;/**<  Muti port searching item settings */
    S_METACalibrationLibrary_COTMS_CAL_ITEM_T    coTmsCalibrationItems;      /**<  Co-TMS calibration item settings NOTICE: Only for new entry (METACalibrationLibrary_StartEx) */
    S_METACalibrationLibrary_CDDC_TEST_ITEM_T    cddcTestItems;               /**< CDDC testing item settings */
    S_METACalibrationLibrary_TRANSCEIVER_POWER_TEST_ITEM_T    transceiverPowerTestItems;               /**< Transceiver Power testing item settings */
} METACalibrationLibrary_COMMON_CFG_TW;

//add by yanxuqian on 2015-06-08
/**
 * \ingroup TriCalFlowStruct
 * \details the callback function parameters for multi-thread calibration runtime status
 */
typedef struct
{
    void *pObject;   /**< the upper layer instance (user-defined) */
    S_METACalibrationLibrary_STATUS_T status; /**< the calibration runtime status */
    char *strLogBuf;                          /**< log information */
} S_CalibrationLibraryCallBackParameter_T;

/**
 * \ingroup TriCalFlowStruct
 * \details the test criteria of test by freqency apis.
 */
typedef struct
{
    E_RAT_INDEX_T     testRat;          /**< Test RAT enum value, in one turn all rat should be the same. */
    unsigned short    testBand;         /**< Test band enum value, ref to E_BAND_INDEX_T */
    unsigned int      testChannelFreq;  /**< Uplink channel or freq, for G/W/T/C is channel, for LTE unit is 100KHz, for NR unit is 1KHz. */
} METACalibrationLibrary_TEST_FREQUENCY;

/**
 * \ingroup General
 * \details The test item(conditon/context) of one test result.
 */
typedef struct
{
    unsigned int testcase;      /**< Test case index. Max value of uint mean unused. */
    char rat[64];               /**< RAT string, GSM, WCDMA, TDSCDMA, C2K, LTE, NR. Empty string mean unused. */
    unsigned int band;          /**< Band number, GSM: 850, 900 ...; TDS: 96(A), 70(F); NLWC: 1, 2, ... Max value of uint mean unused. */
    int channel;                /**< Channel number. Channel or frequency can just set one. Max value of int mean unused. */
    double freq;                /**< Frequency, unit: MHz. Positive meeans uplink, negative means downlink. Max value of double mean unused. */
    char modulation[16];        /**< Modulation method name. Empty string "" mean unused. */
    double power;               /**< Power value, unit: dBm. Max value of double mean unused. */
    unsigned char powerIdx;     /**< Power index for repeated power point. Max value of uchar mean unused. */
    unsigned char carkit;       /**< Carkit number. Max value of uchar mean unused. */
    unsigned short route;       /**< Route number. Max value of ushort mean unused. */
    unsigned short path;        /**< Path, for Gen93: bypass path, filter path; Gen97: ANT path logic. Max value of ushort mean unused. */
    unsigned short bw;          /**< Bandwidth, unit: RB number. Max value of ushort mean unused. */
    unsigned short rbOffset;    /**< RB offset. Max value of ushort mean unused. */
    unsigned short rbLen;       /**< RB length. Max value of ushort mean unused. */
    unsigned char scs;          /**< SCS, unit: KHz. Max value of uchar mean unused. */
    unsigned char tasState;     /**< TAS state index. Max value of uchar mean unused. */
    char item[128];              /**< Test spec name or additional information, Power, ACLR, .etc */
} S_CalibrationLibrary_ReportItem;

/**
 * \ingroup General
 * \details The test item(conditon/context) of one test result.
 */
typedef struct
{
    char fhcCase[128];          /**< FHC Case string. Empty string mean unused. */
    unsigned short calIndex;    /**< Cal Index number. Max value of ushort mean unused. */
    unsigned short bwIndex;          /**< Bandwidth Index number. Max value of ushort mean unused. */
    unsigned char isAnchor;     /**< Is Rx anchor case. Bool value, 0: no; other: yes */
    unsigned short powerStep;   /**< Power Step number. Max value of uchar mean unused. */
    unsigned short fe;          /**< FE index number. Max value of ushort mean unused. */
    char sx[16];                /**< SX group string. Empty string mean unused. */
    char carkitGroup[16];       /**< carkit group string. Empty string mean unused. */
    unsigned short antenna;     /**< Antenna index number. Max value of ushort mean unused. */
    unsigned short rxT2Path;    /**< Rx Type2 partial path number. Max value of ushort mean unused. */
    unsigned short txPowerMode; /**< Tx Power Mode number. Max value of ushort mean unused. */
    unsigned short rxPowerMode; /**< Rx Power Mode number. Max value of ushort mean unused. */
} S_CalibrationLibrary_ReportItem_V2;

/**
 * \ingroup General
 * \details The callback function parameters for test result report
 */
typedef struct _S_CalibrationLibrary_ReportInfo
{
    S_CalibrationLibrary_ReportItem item; /**< Structured item */
    char name[512];     /**< Formated item string */
    double value;       /**< Result value */
    double limitL;      /**< Check limit. Max value of double mean unused. */
    double limitU;      /**< Check limit. Max value of double mean unused. */
    char unit[16];      /**< Unit string */
    unsigned char pass; /**< Check result. Bool value, 0: fail; other: pass */
} S_CalibrationLibrary_ReportInfo;

/**
 * \ingroup General
 * \details The callback function parameters for test result report extended
 */
typedef struct _S_CalibrationLibrary_ReportInfo_Ex : public S_CalibrationLibrary_ReportInfo
{
    unsigned char ver;  /**< Report Info extended version */
    S_CalibrationLibrary_ReportItem_V2 item_ex; /**< Structured extended item */
} S_CalibrationLibrary_ReportInfo_Ex;

/**
 * \ingroup TriCalFlowStruct
 * \details the callback function for multi-thread calibration log
 */
typedef void (__stdcall *METACalibrationLibrary_Log_Display_CallBackForMultiThread)(const char *logBuf, void *pThreadHandle);
/**
 * \ingroup TriCalFlowStruct
 * \details the callback function for calibration log
 */
typedef void (__stdcall *METACalibrationLibrary_Log_Display_CallBack)(const char *logBuf);
/**
 * \ingroup TriCalFlowStruct
 * \details the callback function for calibration runtime status
 */
typedef void (__stdcall *METACalibrationLibrary_STATUS_CallBack)(const S_METACalibrationLibrary_STATUS_T status);
/**
 * \ingroup TriCalFlowStruct
 * \details the callback function for multi-thread calibration runtime status
 */
typedef void (__stdcall *METACalibrationLibrary_STATUS_CallBackForMultiThread)(S_CalibrationLibraryCallBackParameter_T *pParam);
/**
 * \ingroup TriCalFlowStruct
 * \details the callback function for test report data
 */
typedef void (__stdcall *METACalibrationLibrary_Report_CallBack)(void *userdata, const S_CalibrationLibrary_ReportInfo *info);
/**
 * \ingroup General
 * \details Register callback function for multi-thread usage to retrieve runtime log
 *
 * \param [in] meta_handle target context
 * \param [in] cb the callback for the runtime log
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_RegisterCallBackForMultiThread(const int meta_handle, const METACalibrationLibrary_Log_Display_CallBackForMultiThread cb);

/**
 * \ingroup TriCalFlowStruct
 * \details the callback function parameters for switch carkit handler
 */
typedef struct
{
    unsigned char ucRatIndex; /**< RAT index, refer to E_RAT_INDEX_T */
    unsigned char ucTxCarkit; /**< TX Carkit number (0: carkit_enum_0,  255: not used) */
    unsigned char ucTxRfPort; /**< RF port number for TX carkit (1: RF1, 255: not used) */
    unsigned char ucRxCarkit; /**< RXM Carkit number (0: carkit_enum_0,  255: not used)*/
    unsigned char ucRxRfPort; /**< RF port number for RX carkit (1: RF1, 255: not used) */
    unsigned char ucRxdCarkit; /**< RXD Carkit number (0: carkit_enum_0,  255: not used) */
    unsigned char ucRxdRfPort; /**< RF port number for RXD carkit (1: RF1, 255: not used) */
} S_CalibrationLibraryCarkitCallBackParam_T;

/**
 * \ingroup TriCalFlowStruct
 * \details the callback function for switch carkit handler
 */
typedef int (__stdcall *METACalibrationLibrary_CarkitUsage_CallBack)(void *userdata, const S_CalibrationLibraryCarkitCallBackParam_T *pCarkitInfo);
/**
 * \ingroup General
 * \details Register callback function to handle carkit switch event
 *
 * \param [in] meta_handle target context
 * \param [in] userdata the parameter of the callback function
 * \param [in] cb the callback function
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_RegisterCallBack_SwtichCarkitHandler(const int meta_handle, void *userdata, const METACalibrationLibrary_CarkitUsage_CallBack cb);

/**
* \ingroup General
* \details Register callback function for runtime status(progress or error code)
*
* \param [in] meta_handle target context
* \param [in] cb the callback function pointer which be used to receive status information
*
* \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
* \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
*/
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_SingleThread_RegisterCallBack_Status(const int meta_handle, const METACalibrationLibrary_STATUS_CallBack cb);

/**
* \ingroup General
* \details Register callback function for runtime status(progress or error code)
*
* \param [in] meta_handle target context
* \param [in] pObject the pointer provided by invoker, which will be pass in callback function directly to access invoker's data.
* \param [in] cb the callback function pointer which be used to receive status information
*
* \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
* \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
*/
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_MultiThread_RegisterCallBack_Status(const int meta_handle, void *pObject, const METACalibrationLibrary_STATUS_CallBackForMultiThread cb);

/**
 * \ingroup General
 * \details Register callback function to retrieve runtime log
 * \sa For multi-thread case, METACalibrationLibrary_RegisterCallBackForMultiThread
 *
 * \param [in] meta_handle target context
 * \param [in] cb the callback for the runtime log
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * Example Usage:
 * \code
 *    static void stdcall SharelibCB(const char* msg)
 *    {
 *          printf("%s\n", msg);
 *    }
 *
 *    void main()
 *    {
 *          int metaHandle = 1; // you can fetch META handle from exported function in METACore
 *        METACalibrationLibrary_Init(metaHandle);
 *        METACalibrationLibrary_RegisterCallBack(metaHandle, SharelibCB)
 *        //...
 *        METACalibrationLibrary_DeInit(metaHandle);
 *    }
 *
 * \endcode
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_RegisterCallBack(const int meta_handle, const METACalibrationLibrary_Log_Display_CallBack cb);
/**
 * \ingroup General
 * \details Register callback function for test report
 *
 * \param [in] meta_handle target context
 * \param [in] userdata the pointer provided by invoker which will be pass in callback function directly to access invoker's data.
 * \param [in] cb the callback function pointer which be used to receive report information
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_RegisterCallBack_Report(const int meta_handle, void *userdata, const METACalibrationLibrary_Report_CallBack cb);
/**
 * \ingroup General
 * \details Initialize the META share library context variable.
 *
 * \param [in] meta_handle target context
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * \note you must call initialization function first before calling any other calibration functions.
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_Init(const int meta_handle);
/**
 * \ingroup General
 * \details Clear up the META share library context variable.
 *
 * \param [in] meta_handle target context
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_DeInit(const int meta_handle);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META calibration and testing flow.
 * The status is noticed asynchronously by callback functions.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_StartW
 * \sa Support the multi-thread functions, METACalibrationLibrary_StartForMultiThread
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [in] cb the callback function for calibration runtime status report
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_Start(const int meta_handle,
                                                                       const METACalibrationLibrary_COMMON_CFG_T *cfg,
                                                                       const METACalibrationLibrary_STATUS_CallBack cb,
                                                                       int *pStopFlag);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META calibration and testing flow with wide character format supported.
 * The status is noticed asynchronously by callback functions.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameter
 * \param [in] cb the callback function for calibration runtime status report
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartW(const int meta_handle,
                                                                        const METACalibrationLibrary_COMMON_CFG_TW *cfg,
                                                                        const METACalibrationLibrary_STATUS_CallBack cb,
                                                                        int *pStopFlag);
/**
 * <pre>
 * \ingroup TriTuningFlow
 * \details Start META lab tuning flow.
 * The status is noticed asynchronously by callback functions.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_LabTuning_StartW
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the tuning items configuration parameters
 * \param [in] cb the callback function for calibration runtime status report
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_LabTuning_Start(const int meta_handle,
                                                                                 const METACalibrationLibrary_LabTuning_COMMON_CFG_T *cfg,
                                                                                 const METACalibrationLibrary_STATUS_CallBack cb,
                                                                                 int *pStopFlag);
/**
 * <pre>
 * \ingroup TriTuningFlow
 * \details Start META lab tuning flow with wide character format supported.
 * The status is noticed asynchronously by callback functions.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the tuning items configuration parameters
 * \param [in] cb the callback function for calibration runtime status report
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_LabTuning_StartW(const int meta_handle,
                                                                                  const METACalibrationLibrary_LabTuning_COMMON_CFG_TW *cfg,
                                                                                  const METACalibrationLibrary_STATUS_CallBack cb,
                                                                                  int *pStopFlag);

/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META multi-thread calibration flow.
 * The status is noticed asynchronously by callback functions.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_StartForMultiThreadW
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [in] cb the callback function for calibration runtime status report
 * \param [in,out] pCalibrationCallBackParam the callback function parameters
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartForMultiThread(const int meta_handle,
                                                                                     const METACalibrationLibrary_COMMON_CFG_T *cfg,
                                                                                     const METACalibrationLibrary_STATUS_CallBackForMultiThread cb,
                                                                                     S_CalibrationLibraryCallBackParameter_T *pCalibrationCallBackParam,
                                                                                     int *pStopFlag);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META multi-thread calibration flow with wide character format supported.
 * The status is noticed asynchronously by callback functions.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [in] cb the callback function for calibration runtime status report
 * \param [in,out] pCalibrationCallBackParam the callback function parameters
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartForMultiThreadW(const int meta_handle,
                                                                                      const METACalibrationLibrary_COMMON_CFG_TW *cfg,
                                                                                      const METACalibrationLibrary_STATUS_CallBackForMultiThread cb,
                                                                                      S_CalibrationLibraryCallBackParameter_T *pCalibrationCallBackParam,
                                                                                      int *pStopFlag);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META calibration flow with wide character format supported.
 * The status is noticed synchronously at the function return.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [out] status the execution result status
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartWithRetrunedStatusCodeW(const int meta_handle,
                                                                                              const METACalibrationLibrary_COMMON_CFG_TW *cfg,
                                                                                              S_METACalibrationLibrary_STATUS_T *status,
                                                                                              int *pStopFlag);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META calibration flow.
 * The status is noticed synchronously at the function return.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_StartWithRetrunedStatusCodeW
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [out] status the execution result status
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartWithRetrunedStatusCode(const int meta_handle,
                                                                                             const METACalibrationLibrary_COMMON_CFG_T *cfg,
                                                                                             S_METACalibrationLibrary_STATUS_T *status,
                                                                                             int *pStopFlag);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META multi-thread calibration flow.
 * The status is noticed synchronously at the function return.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_StartWithRetrunedStatusCodeForMultiThreadW
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [out] status the execution result status
  *\param [in] pCalibrationCallBackParam for register the upper layer context
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartWithRetrunedStatusCodeForMultiThread(const int meta_handle,
                                                                                                           const METACalibrationLibrary_COMMON_CFG_T *cfg,
                                                                                                           S_METACalibrationLibrary_STATUS_T *status,
                                                                                                           S_CalibrationLibraryCallBackParameter_T *pCalibrationCallBackParam,
                                                                                                           int *pStopFlag);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META multi-thread calibration flow with wide character format supported.
 * The status is noticed synchronously at the function return.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [out] status the execution result status
  *\param [in] pCalibrationCallBackParam for register the upper layer context
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartWithRetrunedStatusCodeForMultiThreadW(const int meta_handle,
                                                                                                            const METACalibrationLibrary_COMMON_CFG_TW *cfg,
                                                                                                            S_METACalibrationLibrary_STATUS_T *status,
                                                                                                            S_CalibrationLibraryCallBackParameter_T *pCalibrationCallBackParam,
                                                                                                            int *pStopFlag);

/**
 * \ingroup General
 * \details Get the calibration status description by status code.
 *
 * \param [in] code the calibration status code ( E_METACalibrationLibrary_STATUS_CODE )
 *
 * \retval const char* the error code description.( "General: Undefined error code" for non-found or undefined case )
 *
 */
const char *__stdcall METACalibrationLibrary_GetStatusCodeString(E_METACalibrationLibrary_STATUS_CODE code);
/**
 * \ingroup General
 * \details Get the type of calibration status code, information or error type
 *
 * \param [in] code the calibration status code ( E_METACalibrationLibrary_STATUS_CODE )
 *
 * \retval E_METACalibrationLibrary_STATUS_CODE_TYPE_INFO the information status
 * \retval E_METACalibrationLibrary_STATUS_CODE_TYPE_ERROR  the error message
 *
 */
E_METACalibrationLibrary_STATUS_CODE_TYPE __stdcall METACalibrationLibrary_GetStatusType(E_METACalibrationLibrary_STATUS_CODE code);
/**
 * \ingroup General
 * \details Get the last error information.
 *
 * \param [in] meta_handle target context
 *
 * \retval S_METACalibrationLibrary_STATUS_T the status code, status type and status description
 *
 */
const S_METACalibrationLibrary_STATUS_T *__stdcall METACalibrationLibrary_GetLastError(const int meta_handle);
/**
 * <pre>
 * \ingroup General
 * \details Get the calibration Library version
 *
 * \param [in,out] major_ver the major version
 * \param [in,out] minor_ver the minor version
 * \param [in,out] build_num the build number
 * \param [in,out] patch_num patch build number
 *
 * \retval 0 successfully
 * \retval others failed
 *
 * Version description sample:
 * \code
 *
 *    // sample V10.1924.1.6
 *    major_ver: 10
 *    minor_ver: 1924
 *    build_num: 1
 *    patch_num: 6
 *
 * \endcode
 *
 * </pre>
 */
int __stdcall METACalibrationLibrary_GetDLLVer(unsigned int *major_ver, unsigned int *minor_ver, unsigned int *build_num, unsigned int *patch_num);
/**
 * <pre>
 * \ingroup General
 * \details Get the last error information.
 * It's the extend version for new status code.
 * \sa METACalibrationLibrary_GetLastError
 *
 * \param [in] meta_handle target context
 * \retval S_METACalibrationLibrary_MAP_STATUS_T the new status code and status description
 * </pre>
 */
const S_METACalibrationLibrary_MAP_STATUS_T *__stdcall METACalibrationLibrary_GetLastError2(const int meta_handle);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META multi-thread calibration flow with instrument handle assignment.
 * The status is noticed asynchronously by callback functions.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_StartWithViHandleForMultiThreadW
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [in] cb the callback function for calibration runtime status report
 * \param [in,out] pCalibrationCallBackParam the callback function parameters
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 * \param [in] viHandle instrument context
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartWithViHandleForMultiThread(const int meta_handle,
                                                                                                 const METACalibrationLibrary_COMMON_CFG_T *cfg,
                                                                                                 const METACalibrationLibrary_STATUS_CallBackForMultiThread cb,
                                                                                                 S_CalibrationLibraryCallBackParameter_T *pCalibrationCallBackParam,
                                                                                                 int *pStopFlag,
                                                                                                 UInt32 viHandle);

/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META multi-thread calibration flow with instrument handle assignment and wide character format supported.
 * The status is noticed asynchronously by callback functions.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [in] cb the callback function for calibration runtime status report
 * \param [in,out] pCalibrationCallBackParam the callback function parameters
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 * \param [in] viHandle instrument context
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartWithViHandleForMultiThreadW(const int meta_handle,
                                                                                                  const METACalibrationLibrary_COMMON_CFG_TW *cfg,
                                                                                                  const METACalibrationLibrary_STATUS_CallBackForMultiThread cb,
                                                                                                  S_CalibrationLibraryCallBackParameter_T *pCalibrationCallBackParam,
                                                                                                  int *pStopFlag,
                                                                                                  UInt32 viHandle);

/**
 * \ingroup General
 * \details Initialize the test with frequency related META share library context variable.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg config file and other log files path, instrument type, all test item will be needed for init instrument
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * \note you must call initialization function first before calling any other calibration functions.
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_TestWithFrequency_Init(const int meta_handle, const METACalibrationLibrary_COMMON_CFG_T *cfg, int *pStopFlag);
/**
 * \ingroup General
 * \details Initialize the test with frequency related META share library context variable.
 * \sa Support the wide character format (unicode character set) of input parameter.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg config file and other log files path, instrument type, all test item will be needed for init instrument
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * \note you must call initialization function first before calling any other calibration functions.
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_TestWithFrequency_InitW(const int meta_handle, const METACalibrationLibrary_COMMON_CFG_TW *cfg, int *pStopFlag);
/**
 * \ingroup General
 * \details Clear up the test with frequency related META share library context variable.
 *
 * \param [in] meta_handle target context
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_TestWithFrequency_DeInit(const int meta_handle);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META calibration flow.
 * The status is noticed asynchronously by callback functions.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_TestWithFrequency_StartCalibrationW
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_TestWithFrequency_StartCalibration(const int meta_handle,
                                                                                                    const METACalibrationLibrary_COMMON_CFG_T *cfg);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META calibration flow with wide character format supported.
 * The status is noticed asynchronously by callback functions.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_TestWithFrequency_StartCalibrationW(const int meta_handle,
                                                                                                     const METACalibrationLibrary_COMMON_CFG_TW *cfg);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META testing flow.
 * The status is noticed asynchronously by callback functions.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_TestWithFrequency_StartTestW
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [in] freqCount of array testFreq
 * \param [in] testFreq information array for test criteria
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_TestWithFrequency_StartTest(const int meta_handle,
                                                                                             const METACalibrationLibrary_COMMON_CFG_T *cfg,
                                                                                             const int freqCount,
                                                                                             METACalibrationLibrary_TEST_FREQUENCY testFreq[]);
/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META testing flow with wide character format supported.
 * The status is noticed asynchronously by callback functions.
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [in] freqCount of array testFreq
 * \param [in] testFreq information array for test criteria
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_TestWithFrequency_StartTestW(const int meta_handle,
                                                                                              const METACalibrationLibrary_COMMON_CFG_TW *cfg,
                                                                                              const int freqCount,
                                                                                              METACalibrationLibrary_TEST_FREQUENCY testFreq[]);
/**
 * <pre>
 * \ingroup General
 * \details Enable WIFI/BT tx/rx test.
 *
 * \param [in] meta_handle target context
 * \param [in] enable_wifi_tx_test enable wifi tx test
 * \param [in] enable_wifi_rx_test enable wifi rx test
 * \param [in] enable_bt_tx_test enable bt tx test
 * \param [in] enable_bt_rx_test enable bt rx test
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * \note call the api after METACalibrationLibrary_Init or METACalibrationLibrary_TestWithFrequency_Init
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_SetParameter_WCNTxRxTest(const int meta_handle,
                                                                                          bool  enable_wifi_tx_test,
                                                                                          bool  enable_wifi_rx_test,
                                                                                          bool  enable_bt_tx_test,
                                                                                          bool  enable_bt_rx_test);
/**
 * \ingroup General
 * \details The option of instrument control
 */
typedef struct _S_CalibrationLibrary_InstControlOption
{
    bool   skipInstInitialize;    /**< Skip instrument initialization option. True: Yes, False: No */
    UInt32 instHandle;           /**< Instrument handle for usage. if [skipInstInitialize] is true, must provide a vaild handle for instrumenet.  */
} S_CalibrationLibrary_InstControlOption;

/**
 * \ingroup General
 * \details The option of instrument control
 */
typedef struct _S_CalibrationLibrary_TestByFrequencyOption
{
    bool                                              enableByFreqTest;    /**< Divide testing sequence by single frequency. True: Yes, False: No */
    unsigned short                                     testFreqCount;       /**< Testing by how much frequency. */
    METACalibrationLibrary_TEST_FREQUENCY                *testFreqInfoArray;    /**< Testing option include RAT/Band/Freq */
} S_CalibrationLibrary_TestByFrequencyOption;
/**
 * \ingroup General
 * \details The option for calibration library scenario control
 */
typedef struct _S_CalibrationLibrary_TestOptionControl
{
    S_CalibrationLibrary_InstControlOption          instControl;
    S_CalibrationLibrary_TestByFrequencyOption       testByFreqControl;
    const wchar_t                                *testingSequence;    /**< configuration for the cal/test item execution sequence */
} S_CalibrationLibrary_TestOptionControl;

/**
 * \ingroup General
 * \details The option for calibration library scenario control
 */
typedef struct _S_CalibrationLibrary_TestTaskContext
{
    unsigned short    taskId;
    char             taskName[64];
    char             taskDescription[256];
    char             dependencyStr[64];
} S_CalibrationLibrary_TestTaskContext;

/**
 * \ingroup General
 * \details The enumeration for calibration and NSFT testing items definition.
 */
typedef enum
{
    MULTIMODE_PRE_SELF_CALIBRATION              = 0
    , MULTIMODE_POST_SELF_CALIBRATION
    , FR2_PRE_SELF_CALIBRATION
    , FR2_POST_SELF_CALIBRATION
    , GGE_PRE_SELF_CALIBRATION
    , GGE_POST_SELF_CALIBRATION
    , WCDMA_PRE_SELF_CALIBRATION
    , WCDMA_POST_SELF_CALIBRATION
    , TDSCDMA_PRE_SELF_CALIBRATION
    , TDSCDMA_POST_SELF_CALIBRATION
    , C2K_PRE_SELF_CALIBRATION
    , C2K_POST_SELF_CALIBRATION
    , LTE_PRE_SELF_CALIBRATION
    , LTE_POST_SELF_CALIBRATION
    , WCDMA_DPD_CALIBRATION
    , C2K_DPD_CALIBRATION
    , LTE_DPD_CALIBRATION
    , NR_DPD_CALIBRATION
    , NR_FR2_DPD_CALIBRATION
    , LTE_ET_CALIBRATION
    , NR_ET_CALIBRATION
    , TADC_CALIBRATION
    , AFC_CALIBRATION
    , LTE_CO_TMS_CALIBRATION
    , GGE_CO_TMS_CALIBRATION
    , GGE_CALIBRATION
    , WCDMA_CALIBRATION
    , C2K_CALIBRATION
    , TDSCDMA_CALIBRATION
    , LTE_CALIBRATION
    , NR_CALIBRATION
    , NR_SRS_CALIBRATION
    , GGE_NSFT
    , WCDMA_NSFT
    , C2K_NSFT
    , TDSCDMA_NSFT
    , LTE_NSFT
    , NR_NSFT
    , NR_FR2_NSFT
    , TAS_TEST
    , WCN_NSFT
    , MULTIPORT_SEARCH
    , CABLE_LOSS_CALIBRATION
    //--------------------------------------------------//
    // Add new item below, the existance sequence could not be modified.
    , GGE_CO_TMS_MEASUREMENT
    , CDDC_TEST
    , TRANSCEIVER_POWER_TEST
} E_METACalibrationLibrary_TestTaskContext;

/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Get default META calibration and testing flow context for this meta handle(DUT)
 *
 * \param [in] meta_handle target context
 * \param [in,out] counter of the task number
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_GetDefaultTestTaskContextCount(const int meta_handle,
                                                                                                unsigned short &taskCount);

/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Get default META calibration and testing flow context for this meta handle(DUT)
 *
 * \param [in] meta_handle target context
 * \param [in] counter of the task number
 * \param [in,out] array pointer to return the conext )
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_GetDefaultTestTaskContextArray(const int meta_handle,
                                                                                                const unsigned short &taskCount,
                                                                                                S_CalibrationLibrary_TestTaskContext *pTaskContext);

/**
 * <pre>
 * \ingroup TriCalFlow
 * \details Start META calibration and testing flow.
 * The status is noticed asynchronously by callback functions.
 * \sa Support the wide character format of input parameter, METACalibrationLibrary_StartW
 * \sa Support the multi-thread functions, METACalibrationLibrary_StartForMultiThread
 *
 * \param [in] meta_handle target context
 * \param [in] cfg the calibration items configuration parameters
 * \param [in] configurate the flow control detail
 * \param [in,out] pStopFlag for monitoring if you terminate the calibration flow. (set the 0x9876 to terminate calibration flow)
 *
 * \retval E_METACalibrationLibrary_RESULT_SUCCESS The operation was completed successfully.
 * \retval E_METACalibrationLibrary_RESULT_FAILED  The function was failed.
 * </pre>
 */
E_METACalibrationLibrary_RESULT __stdcall METACalibrationLibrary_StartEx(const int meta_handle,
                                                                         const S_CalibrationLibrary_TestOptionControl *testOptionCtrl,
                                                                         const METACalibrationLibrary_COMMON_CFG_TW *cfg,
                                                                         int *pStopFlag);
#ifdef __cplusplus
}
#endif
#endif  // end if __META_CALIBRATION_LIBRARY_H__
