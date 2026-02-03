#ifndef __CONNECTSTAGE_PARA_H__
#define __CONNECTSTAGE_PARA_H__

typedef void (*StageNameCB)(const char *stage_names[], unsigned int stage_map);
typedef void (*StageProgressCB)(int current_stage_index, int current_stage_progress);

typedef struct
{
    StageNameCB stageNameCB;
    StageProgressCB stageProgressCB;
} ConnectStageArg;

#endif