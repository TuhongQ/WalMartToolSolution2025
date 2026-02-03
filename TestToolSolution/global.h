#pragma once
#include <string>
#ifndef GLOBAL_H
#define GLOBAL_H

struct x_struct
{
    char stra[BARCODE_ARRAY_LEN];
    char strb[BT_ARRAY_LEN];
    char strc[WIFI_ARRAY_LEN];
    x_struct()
    {
        memcpy(stra,"\0", BARCODE_ARRAY_LEN);
        memcpy(stra, "\0", BT_ARRAY_LEN);
        memcpy(stra, "\0", WIFI_ARRAY_LEN);
    }
};
extern bool bisLte;
extern char cBarcod[65];
extern string strWifiAdbPath;
extern char cImei[16];
extern char cBtMac[13];
extern char cWifiMac[13];
extern char NVAPReadData[65];
extern char NVAPToData[65];
extern  int           m_hSPMetaHandle;
extern  char m_snInfo[BARCODE_MAX_LENGTH + 1];

#endif
