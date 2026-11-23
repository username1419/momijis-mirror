#ifndef MOMIJIS_SAVEDATA_SAVE_DATA_INTERFACE_VIEW_H
#define MOMIJIS_SAVEDATA_SAVE_DATA_INTERFACE_VIEW_H

#include <nn/types.h>

// The two views Savedata::CTRSaveLoadControl takes of a save container when it only
// needs to walk it. Savedata::SaveData (include/Savedata/SaveData.h) is the real
// class; its vtable slots carry the same numbers these views use, so anything typed
// as SaveData walks correctly through them.
namespace Savedata
{
namespace detail
{
// The entries a container's slot +0x0c returns; the size sum reads only the entry's
// own +0x0c slot, the copy reads its data pointer at +0x08 as well.
class SaveDataEntry
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void* vfunc_2(); // +0x08 entry data
    virtual u32 vfunc_3();   // +0x0c entry size
};

// A container seen through the slots the size sum and the copy call: entry count at
// +0x08, descriptor by index at +0x0c and alignment at +0x10.
class SaveDataInterfaceView
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual s32 vfunc_2();                     // +0x08 entry count
    virtual SaveDataEntry* vfunc_3(u32 index); // +0x0c
    virtual u32 vfunc_4();                     // +0x10 alignment
};
} // namespace detail
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_SAVE_DATA_INTERFACE_VIEW_H
