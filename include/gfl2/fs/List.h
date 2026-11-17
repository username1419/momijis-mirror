#ifndef MOMIJIS_GFL2_FS_LIST_H
#define MOMIJIS_GFL2_FS_LIST_H

#include <nn/types.h>

// gfl2::fs::List (RTTI index 1389, typeinfo 0x00625d6c), 0x0c bytes.
// vtables: 0x0064874c (object vptr 0x00648754)
namespace gfl2
{
namespace fs
{
class List
{
public:
    // The image keeps this constructor under a plain C symbol: the
    // AsyncFileManager constructor imports it by that name at every request-list
    // it builds, so the definition is pinned to it.
    List() __asm("fs_AsyncFileManager_ReqList_ctor");
    virtual ~List(); // +0x00 0x0034a2fc complete, +0x04 0x0034a2f8 deleting

private:
    List* pNext; // 0x04
    List* pPrev; // 0x08
};

typedef char __size_check_List[(sizeof(List) == 0x0c) ? 1 : -1];

} // namespace fs
} // namespace gfl2

#endif // MOMIJIS_GFL2_FS_LIST_H
