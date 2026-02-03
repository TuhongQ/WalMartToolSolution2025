#ifndef __FP_CONN_PARA__
#define __FP_CONN_PARA__

#include "meta.h"
#include "conn_para.h"

typedef struct
{
    Conn_Para input_para;
    int *boot_stop;
} FP_Conn_Input;

typedef struct
{
    bool b_shutdown;
    bool b_backup;
    bool b_switchFlag;
} FP_Disconn_Input;

#endif