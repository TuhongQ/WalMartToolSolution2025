#pragma once
#include <stdint.h>

typedef void* SP_HANDLE;
enum support_rpmb_status{
	RPMB_ENABLE = 1,
	RPMB_DISABLE,
};

enum support_csr_append_status {
	APPEND_ENABLE = 1,
	APPEND_DISABLE,
};

enum export_csr_mode {
	CSR_HARDDISK_MODE = 1,
	CSR_CLOUD_MODE,
	CSR_UNKNOWN_MODE = -100,
};

enum check_payment_status {
	CHECK_PAYMENT_ENABLE = 1,
	CHECK_PAYMENT_DISABLE,
};

enum rkp_status {
	RKP_ENABLE = 1,
	RKP_DISABLE,
};

enum keymint_status {
	KEYMINT_ENABLE = 1,
	KEYMINT_DISABLE,
};

enum widevine_status {
	WIDEVINE_ENABLE = 1,
	WIDEVINE_DISABLE,
};

enum payment_status {
	PAYMENT_ENABLE = 1,
	PAYMENT_DISABLE,
};

enum support_activation_status{
	ACTIVATION_ENABLE = 1,
	ACTIVATION_DISABLE,
};

enum cloud_status{
	CLOUD_ENABLE = 1,
	CLOUD_DISABLE,
};

enum clear_id_attest_status {
	CLEAR_ID_ATTESTATION_ENABLE = 1,
	CLEAR_ID_ATTESTATION_DISABLE,
};
enum only_write_id {
	ONLY_ATTESTATION_ENABLE = 1,
	ONLY_ATTESTATION_DISABLE,
};

enum sn_attest_status {
	SEND_SN_ENABLE = 1,
	SEND_SN_DISABLE,
};

enum factory_server_status{
	FACTORY_SERVER_ENABLE = 1,
	FACTORY_SERVER_DISABLE,
};

enum microtrust_result {
	THH_SUCCESS = 0,
	ERROR_GET_REQUEST_FROM_PHONE = -1,
	ERROR_READ_REQUEST_DATA_ON_HOST = -2,
	ERROR_WRITE_ACTIVE_DATA_ON_HOST = -3,
	ERROR_NOT_FOUND_DONGLE = -4,
	ERROR_WRITE_ACTIVE_DATA_TO_ANDROID = -5,
	ERROR_CHECK_ACTIVE_STATUS = -6,
	ERROR_VEIRFY_ACTIVE_RESULT_WITH_CLOUD = -7,
	ERROR_PARSE_JSON = -8,
	ERROR_ACTIVE_CONFIGFILE_ALREADY_PARSE = -9,
	ERROR_VERIFY_ACTIVE_CONFIG_WITH_DONGLE = -10,
	ERROR_PARSE_ACTIVE_CONFIG_FILE = -11,
	ERROR_CONFIG_FILE_NOT_READY = -12,
	ERROR_LOGIN_CLOUD = -13,
	ERROR_CLOUD_COUNTER_INVALID = -14,
	ERROR_SEND_RESULT_TO_CLOUD = -15,
	ERROR_URL_ENCODE = -16,
	ERROR_URL_DECODE = -17,
	ERROR_ALREADY_LOGIN_CLOUD = -18,
	ERROR_INIT_CURL = -19,
	ERROR_GET_HTTP_RESPONSE_CODE = -20,
	ERROR_ACTIVE_SOLUTION_UNKNOWN = -21,
	ERROR_PARAMTERS_INVALID = -22,
	ERROR_MALLOC = -23,
	ERROR_IFAA_KEY_NOT_INSTALL = -24,
	ERROR_WECHAT_KEY_NOT_INSTALL = -25,
	ERROR_UNSUPPORT_WECHAT = -26,
	ERROR_UNSUPPORT_IFAA = -27,
	ERROR_SEND_RKP_CSR = -30,
	ERROR_RKP_NOT_UPLOAD_TO_BEANPOD_CLOUD = -31,
	ERROR_RKP_UPLOADING_TO_GOOGLE = -32,
	ERROR_RKP_UPLOAD_TO_GOOGLE_FAILED = -33,
	ERROR_QUOTA_INSUFFICIENT = -34,
	ERROR_WRITE_RKP_CSR_TO_HARDDISK = -35,
	ERROR_CHIP_ID_INVALID = -36,
	ERROR_CHECKRKP_AND_EXPORTRKP_BOTH_ENABLE = -37,
	ERROR_GET_RKP_COUNTER = -38,
	ERROR_NOT_SUPPORT_EXPORT_RKP_CSR = -39,
	ERROR_GENERATE_RKP_CSR = -40,
	ERROR_READ_RKP_CSR_FROM_ANDROID = -41,
	ERROR_WRITE_KEYBOX_DATA_ON_HOST = -500,
	ERROR_NETWORK = -600,
	ERROR_UNAUTHORIZED = -601,
	ERROR_CLOUD_SERVICE_DOWN = -602,
	ERROR_CLOUD_SERVICE_TIMEOUT = -603,
	ERROR_CURL_PERFORM = -604,
	ERROR_CONNECT_FACTORY_SERVER = -605,
	ERROR_CONNECT_CLOUD_SERVICE = -606,
	DEVICE_ALREADY_ACTIVED = 21,
	THH_FAILED = -1000,
};

enum microtrust_cloud_result {
	ERROR_PRODUCT_NOT_EXIST = 400001,
	ERROR_PRODUCT_NOT_AUTHORIZED = 400002,
	ERROR_PRODUCT_DISCONTINUED = 400003,
	ERROR_PRODUCT_COUNTER_USE_UP = 400004,
	ERROR_REQUEST_HEADER_INVALID = 400005,
	ERROR_REQUEST_STRING_CODE_INVALID = 400006,
	ERROR_NO_PERMISSION_TO_OPERATE_PRODUCT = 400008,
	ERROR_AFTER_SALE_COUNTER_USE_UP = 400010,
	ERROR_ACCOUNT_NOT_EXIST = 400012,
	ERROR_MODEL_NOT_EXIST = 400013,
	ERROR_GOOGLE_KEY_DISTRIBUTE = 400014,
	ERROR_GOOGLE_KEY_NOT_ENOUGH = 400015,
	ERROR_EQUIP_NOT_EXIST = 400016,
	ERROR_INSUFFICIENT_PRODUCTION_QUOTA = 400111,
	ERROR_INVALID_SERIVCE_ACCOUNT = 400112
};

#define CLOUD_GOOGLE_KEY_SUCCESS	1
#define CLOUD_GOOGLE_KEY_FAIL		2
/*
** function: check_soter_status
** Check TEE OS boot state
** result: 0,boot ok; 1,booting, -3, timeout
*/
int __stdcall check_soter_status(const int meta_handle);

/*
** function: active_device
** Active Android device use dongle or cloud
** result: THH_SUCCESS,active success; DEVICE_ALREADY_ACTIVED,Android device already actived; Other values failed
*/
int __stdcall active_device(const int meta_handle);

/*
** function: get_dongle_counter
** Get counter from dongle or cloud(for MTK platform)
** result: Greater or equal to 0, counter; Less than 0 failed
*/
int __stdcall get_dongle_counter(const int meta_handle);

/*
** function: get_sprd_dongle_counter
** Get counter from dongle or cloud(for SPRD platform)
** result: Greater or equal to 0, counter; Less than 0 failed
*/
int __stdcall get_sprd_dongle_counter(SP_HANDLE g_hDiagPhone);

/*
** function: set_production_handle
** Set Meta handle to DLL
** param handle = Meta AP handle
** return None
*/
void __stdcall set_production_handle(int handle);

/*
** function: active_device_forced
** Force active Android device use dongle or cloud
** result: THH_SUCCESS,active success; Other values failed
*/
int __stdcall active_device_forced(const int meta_handle);

/*
** function: get_android_version
** Get Android release version
** param version = receive Android release version
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_android_version(const int meta_handle, char *version);

/*
** function: get_google_key_write_status
** Get GoogleKey write status, read Android prop vendor.soter.teei.googlekey.status value
** param status = receive Android prop vendor.soter.teei.googlekey.status value
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_google_key_write_status(const int meta_handle, char *status);

/*
** function: get_google_key_activation_status
** Get GoogleKey active status, read Android prop vendor.soter.teei.thh.active.google value
** param status = receive Android prop vendor.soter.teei.active.google value
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_google_key_activation_status(const int meta_handle, char *status);

/*
** function: get_fingerprint_activation_status
** Get fingerprint active status, read Android prop vendor.soter.teei.thh.active.fp value
** param status = receive Android prop vendor.soter.teei.active.fp value
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_fingerprint_activation_status(const int meta_handle, char *status);

/*
** function: get_faceid_activation_status
** Get faceid active status, read Android prop vendor.soter.teei.thh.active.faceid value
** param status = receive Android prop vendor.soter.teei.active.faceid value
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_faceid_activation_status(const int meta_handle, char *status);

/*
** function: use_cloud
** check active use cloud or dongle
** result: ERROR_CONFIG_FILE_NOT_READY,failed; CLOUD_ENABLE use cloud active;CLOUD_DISABLE, use dongle active
*/
int __stdcall use_cloud(void);

/*
** function: use_factory_server
** Whether to use factory server
** result: ERROR_CONFIG_FILE_NOT_READY,failed;FACTORY_SERVER_ENABLE use factory server; FACTORY_SERVER_DISABLE no factory server
*/
int __stdcall use_factory_server(void);


/*
** function: get_current_tick
** Get tick, Milliseconds
** result: tick
*/
unsigned long __stdcall get_current_tick(void);

/*
** function: get_android_project_brand
** Get project brand, read Android prop ro.product.brand value
** param status = receive Android prop ro.product.brand value
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_android_project_brand(const int meta_handle, char *brand);

/*
** function: get_android_project_model
** Get project model, read Android prop ro.product.model value
** param status = receive Android prop ro.product.model value
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_android_project_model(const int meta_handle, char *model);

/*
** function: get_mtk_active_config_from_cloud
** Get cloud active config(for MTK platform)
** param out = receive a NULL terminated string, eg:"FP GK FaceID" means cloud config active fingerprint+googlekey+faceid
** param out_len = input out buffer size, size must greater than 256 Byte
** param verifybits = receive cloud config
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_mtk_active_config_from_cloud(const int meta_handle, char *out, unsigned int out_len, unsigned int *verifybits);

/*
** function: get_sprd_active_config_from_cloud
** Get cloud active config(for SPRD platform)
** param out = receive a NULL terminated string, eg:"FP GK FaceID" means cloud config active fingerprint+googlekey+faceid
** param out_len = input out buffer size, size must greater than 256 Byte
** param verifybits = receive cloud config
** result: THH_SUCCESS, success; Other values failed
*/
int __stdcall get_sprd_active_config_from_cloud(SP_HANDLE g_hDiagPhone, char *out, unsigned int out_len, unsigned int *verifybits);

/*
** function: cloud_enable_ifaa
** Get cloud ifaa status
** param ta_control = input get_(mtk/sprd)_active_config_from_cloud verifybits
** result: true, success; false failed
*/
bool __stdcall cloud_enable_ifaa(unsigned int ta_control);

/*
** function: cloud_enable_fingerprint
** Get cloud fingerprint status
** param ta_control = input get_(mtk/sprd)_active_config_from_cloud verifybits
** result: true, success; false failed
*/
bool __stdcall cloud_enable_fingerprint(unsigned int ta_control);

/*
** function: cloud_enable_googlekey
** Get cloud googlekey status
** param ta_control = input get_(mtk/sprd)_active_config_from_cloud verifybits
** result: true, success; false failed
*/
bool __stdcall cloud_enable_googlekey(unsigned int ta_control);

/*
** function: cloud_enable_faceid
** Get cloud faceid status
** param ta_control = input get_(mtk/sprd)_active_config_from_cloud verifybits
** result: true, success; false failed
*/
bool __stdcall cloud_enable_faceid(unsigned int ta_control);

/*
** function: cloud_enable_oem_ta
** Get cloud oem_ta status
** param ta_control = input get_(mtk/sprd)_active_config_from_cloud verifybits
** result: true, success; false failed
*/
bool __stdcall cloud_enable_oem_ta(unsigned int ta_control);

/*
** function: get_sprd_android_brand
** Get SPRD Android ro.product.brand
** param g_hDiagPhone
** param prop_value, receive ro.product.brand value, size must Greater than 91 Byte
** prop_value_len, prop_value buffer size
** result: THH_SUCCESS, success; Other value failed
*/
int __stdcall get_sprd_android_brand(SP_HANDLE g_hDiagPhone, char *prop_value, unsigned int prop_value_len);

/*
** function: get_sprd_android_model
** Get SPRD Android ro.product.device
** param g_hDiagPhone
** param prop_value, receive ro.product.device value, size must Greater than 91 Byte
** prop_value_len, prop_value buffer size
** result: THH_SUCCESS, success; Other value failed
*/
int __stdcall get_sprd_android_model(SP_HANDLE g_hDiagPhone, char *prop_value, unsigned int prop_value_len);

/*
** function: get_sprd_android_model
** Get SPRD Android release version
** param g_hDiagPhone
** param prop_value, receive ro.product.device value, size must Greater than 91 Byte
** prop_value_len, prop_value buffer size
** result: THH_SUCCESS, success; Other value failed
*/
int __stdcall get_sprd_android_version(SP_HANDLE g_hDiagPhone, char *prop_value, unsigned int prop_value_len);

/*
** function: active_sprd_device
** Active SPRD device
** param g_hDiagPhone
** result: THH_SUCCESS, success; DEVICE_ALREADY_ACTIVED,Android device already actived, Other value failed.
*/
int __stdcall active_sprd_device(SP_HANDLE g_hDiagPhone);

/*
** function: read_dongle_id
** Read dongle ID
** param dongle_id, receive dongle id buffer, buffer size >= 32
** param dongle_id_len, input dongle_id size, output dongle id real length.
** param contain_wallet_ver, true dongle_id contain wallet version(use in recharge dongle, 
** after the dongle is charged, it will increase automatically.); false not contain wallet version.
** result: THH_SUCCESS, success; Other value failed.
*/
int __stdcall read_dongle_id(char *dongle_id, unsigned int *dongle_id_len, bool contain_wallet_ver);

/*
** function: export_thh_files
** Export wechat pubkey and device id
** param PC_filepath_folder, The path to the folder where the pubkey and device id of WeChat are stored on the computer.
** param SN, One of the serial numbers of the current phone, which is used to name WeChat related files so that the phone
** can be located by the file name in case of errors later.
** result: THH_SUCCESS, success; Other value failed.
*/
int __stdcall export_thh_files(const int meta_handle, const char* PC_filepath_folder, const char* SN);

/*
** function: get_wechat_key_status
** Get WeChat key install status from Android device.
** result: THH_SUCCESS, key already install; ERROR_WECHAT_KEY_NOT_INSTALL, key not install, Other value failed.
*/
int __stdcall get_wechat_key_status(const int meta_handle);

/*
** function: install_ifaa_key
** Install IFAA key to Android device.
** before invoke this function please config IFAA Key Distribution Server address in ifaa_config.json
** result: THH_SUCCESS, success; Other value failed.
*/
int __stdcall install_ifaa_key(const int meta_handle);

/*
** function: get_ifaa_key_status
** Get IFAA key install status from Android device.
** result: THH_SUCCESS, key already install; ERROR_IFAA_KEY_NOT_INSTALL, key not install, Other value failed.
*/
int __stdcall get_ifaa_key_status(const int meta_handle);

/*
** function: write_rpmb_key
** Write RPMB key.
** result: THH_SUCCESS, success, Other value failed.
*/
int __stdcall write_rpmb_key(const int meta_handle);

/*
** function: check_rpmb_status
** Check RPMB key status.
** result: THH_SUCCESS, success, Other value failed.
*/
int __stdcall check_rpmb_status(const int meta_handle);

/*

** function: support_rkp
** support get rkp csr or not
** result: ERROR_CONFIG_FILE_NOT_READY,failed; RKP_ENABLE support get RKP csr; RKP_DISABLE, not support get RKP csr;
*/
int __stdcall support_rkp(void);

/*

** function: support_payment
** support IFAA and Wechat payment or not
** result: ERROR_CONFIG_FILE_NOT_READY,failed; PAYMENT_ENABLE support IFAA and Wechat payment;PAYMENT_DISABLE, support IFAA and Wechat payment;
*/
int __stdcall support_payment(void);

/*
** function: get_use_cloud_google_key
** Get use cloud status
** result: success, Other value failed.
*/

int __stdcall get_use_cloud_google_key(void);

/*
** function: get_googlekey_info_from_cloud
** Get google key cloud
** param keybox_count, receive keybox count
** param keybox_index, receive curreunt keybox name
** result: success, Other value failed.
*/
int __stdcall get_googlekey_info_from_cloud(const int meta_handle, unsigned int *keybox_count, char *keybox_name, unsigned int len);

/*
** function: send_google_key_result_to_cloud
** Send google key result to cloud
** param result, write google key result 1 success and 2 failed
** param keybox_count, receive keybox count
** result: success, Other value failed.
*/
int __stdcall send_google_key_result_to_cloud(const int meta_handle, unsigned int result, unsigned int *keybox_count);

/*
** function: get_wechat_export_file_path
** Get wechat export file path config in active_config.json.
** param serialno, > 512 bytes buffer.
** result: THH_SUCCESS, Other value failed.
*/
int __stdcall get_wechat_export_file_path(char *path);

/*
** function: get_lenovo_serialno
** This function only for Lenovo, use for get serial No from Android device.
** param serialno, > 92 bytes buffer.
** result: THH_SUCCESS, Other value failed.
*/
int __stdcall get_lenovo_serialno(const int meta_handle, char *serialno);

int __stdcall support_write_rpmb_key(void);
int __stdcall support_activation(void);
int __stdcall support_check_payment(void);
int __stdcall support_export_rkp(void);
int __stdcall support_export_keymint(void);
int __stdcall support_export_widevine(void);
int __stdcall support_export_rkp(void);
int __stdcall support_check_rkp(void);
int __stdcall support_check_keymint(void);
int __stdcall support_check_widevine(void);
int __stdcall get_mtk_rkp_csr_upload_status(const int meta_handle, const char *serial_no);
int __stdcall get_mtk_keymint_csr_upload_status(const int meta_handle, const char *serial_no);
int __stdcall get_mtk_widevine_csr_upload_status(const int meta_handle, const char *serial_no);
int __stdcall export_mtk_rkp_csr(const int meta_handle, const char *serial_no);
int __stdcall export_mtk_keymint_csr(const int meta_handle, const char *serial_no);
int __stdcall export_mtk_widevine_csr(const int meta_handle, const char *serial_no);
int __stdcall get_rkp_csr_counter(const int meta_handle, uint32_t *counter);
int __stdcall get_keymint_csr_counter(const int meta_handle, uint32_t *counter);
int __stdcall get_widevine_csr_counter(const int meta_handle, uint32_t *counter);
int __stdcall get_export_rkp_csr_mode(uint32_t *mode);
int __stdcall get_export_keymint_csr_mode(uint32_t *mode);
int __stdcall get_export_widevine_csr_mode(uint32_t *mode);


int __stdcall support_clear_id_attestation(void);
int __stdcall clear_id_attestation(const int meta_handle);
int __stdcall check_id_attestation(const int meta_handle);
int __stdcall send_sn(const int meta_handle, const char *serial_no);
int __stdcall support_send_sn(void);
int __stdcall support_only_write_id_attestation(void);
int __stdcall only_write_id_attestation(const int meta_handle);

/*
** inner interface
*/
int __stdcall get_request(const int meta_handle, bool name_with_chipid);
int __stdcall write_active_data_to_phone(const int meta_handle, bool name_with_chipid);
int __stdcall active_device_without_dongle(const int meta_handle);
int __stdcall check_active_status(const int meta_handle);
int __stdcall check_init_thh_status(const int meta_handle);


int __stdcall get_mtk_rkp_csr(const int meta_handle, uint8_t* csr, uint32_t* csr_len);
int __stdcall get_mtk_keymint_csr(const int meta_handle, uint8_t* csr, uint32_t* csr_len);
int __stdcall get_mtk_widevine_csr(const int meta_handle, uint8_t* csr, uint32_t* csr_len);
int __stdcall support_csr_append(void);
int __stdcall append_csr(const int meta_handle, const char* serial_no);