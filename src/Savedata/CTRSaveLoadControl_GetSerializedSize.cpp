// Savedata::CTRSaveLoadControl::GetSerializedSize @ 0x00455e4c (retail span
// 0x00455e4c..0x00455ee4, 152 bytes).
// Primary vtable slot +0x44: sums the aligned sizes of every entry of a
// save-data interface, skipping entry 13 when the caller's flag word is zero.
// Each entry's size is rounded up to the interface's alignment.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8GetSerializedSizeEv
//
// The pin has no parameters, but retail reads r1 (the interface) and r2 (the
// skip flag), so the body is defined with C linkage and retail's argument list;
// a C++ member definition would mangle ...vfunc_17EPvj.
//
// C++ equivalent:
//   s32 CTRSaveLoadControl::GetSerializedSize(SaveDataInterface* pData, u32 flag13)
//   {
//       s32 n     = pData->GetEntryCount();     // slot +0x08
//       u32 align = pData->GetAlignment();      // slot +0x10
//       s32 total = 0;
//       for (u32 i = 0; i < n; i++) {
//           if (flag13 == 0 && i == 13) continue;
//           u32 size = pData->GetEntry(i)->GetSize();   // slots +0x0c, then +0x0c
//           total += (size + align - 1) & ~(align - 1);
//       }
//       return total;
//   }

#include <nn/types.h>

#include <Savedata/CTRSaveLoadControl.h>

namespace detail
{
// The interface object the sum walks. Only slots +0x08..+0x10 are called; the
// two leading entries keep the slot numbers retail uses.
class SaveDataEntry
{
public:
    virtual void vfunc_0();
    virtual void vfunc_1();
    virtual void vfunc_2();
    virtual u32 vfunc_3(); // +0x0c entry size
};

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

extern "C" s32 _ZN8Savedata18CTRSaveLoadControl8GetSerializedSizeEv(void* pThis, detail::SaveDataInterfaceView* pData,
                                                           u32 flag13)
{
    s32 count = pData->vfunc_2();
    u32 align = pData->vfunc_4();
    s32 total = 0;
    s32 i = 0;

    if (count > 0)
    {
        u32 mask = align - 1;
        for (; i < count; i++)
        {
            if (flag13 == 0 && i == 13)
            {
                continue;
            }

            u32 size = pData->vfunc_3(i)->vfunc_3();
            total += (size + align - 1) & ~mask;
        }
    }

    return total;
}
