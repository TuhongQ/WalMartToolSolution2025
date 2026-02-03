#ifndef __NVRAM_TREE_API_H__
#define __NVRAM_TREE_API_H__

#include <vector>
#include <string>

typedef void *NvramTree_Handle;
typedef void *NvramTree_LidHandle;
typedef void *NvramTree_FieldHandle;

NvramTree_Handle      NvramTree_New(const uintptr_t dbAddr);
void                  NvramTree_Delete(NvramTree_Handle *pHandle);
bool                  NvramTree_Start2GetAllLIDs(const NvramTree_Handle handle);
const char           *NvramTree_GetNextLID(const NvramTree_Handle handle, int *pNvramID = NULL);
NvramTree_LidHandle   NvramTree_NewLID(const NvramTree_Handle handle, const char *lid);
void                  NvramTree_DeleteLID(NvramTree_LidHandle *pHandle);
int                   NvramTree_GetRecSize(const NvramTree_LidHandle lidHandle);
int                   NvramTree_GetRecCount(const NvramTree_LidHandle lidHandle);
NvramTree_FieldHandle NvramTree_GetRecStruct(const NvramTree_LidHandle lidHandle, int recIdx);
int                   NvramTree_GetChildCount(const NvramTree_FieldHandle fieldHandle);
NvramTree_FieldHandle NvramTree_GetChild(const NvramTree_FieldHandle fieldHandle, const int index);
const char           *NvramTree_GetName(const NvramTree_FieldHandle fieldHandle);
const char           *NvramTree_GetType(const NvramTree_Handle treeHandle, const NvramTree_FieldHandle fieldHandle);
const char           *NvramTree_GetDescription(const NvramTree_Handle treeHandle, const NvramTree_FieldHandle fieldHandle);
int                   NvramTree_GetOffset(const NvramTree_FieldHandle fieldHandle);
int                   NvramTree_GetSize(const NvramTree_Handle treeHandle, const NvramTree_FieldHandle fieldHandle);
char                  NvramTree_GetEditorType(const NvramTree_Handle treeHandle, const NvramTree_FieldHandle fieldHandle);
int                   NvramTree_GetComboBoxStringCount(const NvramTree_FieldHandle fieldHandle);
const char           *NvramTree_GetComboBoxString(const NvramTree_FieldHandle fieldHandle, const int index);
char                  NvramTree_GetMode(const NvramTree_FieldHandle fieldHandle);
const char           *NvramTree_GetValue(const NvramTree_Handle treeHandle, const NvramTree_FieldHandle fieldHandle, const char *buffer);
bool                  NvramTree_GetDirty(const NvramTree_FieldHandle fieldHandle);
void                  NvramTree_SetMode(NvramTree_FieldHandle fieldHandle, const char mode);
bool                  NvramTree_SetValue(char *buffer, bool *pUpdateParent, const NvramTree_Handle treeHandle, const NvramTree_FieldHandle fieldHandle, const char *valueStr);
void                  NvramTree_SetDirty(NvramTree_FieldHandle fieldHandle, bool dirty);
// GPRF Tool
int                   NvramTree_GetCmdCatCount(const NvramTree_Handle handle, const char *enumName);
const char           *NvramTree_GetCmdCat(const NvramTree_Handle handle, const char *enumName, const int index);
int                   NvramTree_GetCmdTypeCount(const NvramTree_Handle handle, const char *enumName);
const char           *NvramTree_GetCmdType(const NvramTree_Handle handle, const char *enumName, const int index);
NvramTree_LidHandle   NvramTree_NewGprfStruct(const NvramTree_Handle handle, const char *structName);
int                   NvramTree_GetEnumValue(const NvramTree_Handle handle, const char *enumName, const char *enumId);
int                   NvramTree_GetStructSize(const NvramTree_Handle handle, const char *structName);
int                   NvramTree_GetTypeDefOffset(const NvramTree_Handle handle, const char *structName, const char *typedefName);
int                   NvramTree_GetTypeDefSize(const NvramTree_Handle handle, const char *structName, const char *typedefName);

#endif
