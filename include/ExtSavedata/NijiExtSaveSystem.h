#ifndef MOMIJIS_EXTSAVEDATA_NIJIEXTSAVESYSTEM_H
#define MOMIJIS_EXTSAVEDATA_NIJIEXTSAVESYSTEM_H

#include <nn/types.h>

// ExtSavedata::NijiExtSaveSystem (Ghidra struct /ExtSavedata/NijiExtSaveSystem),
// 0x434 bytes, not polymorphic. It owns the 0x470-byte System::NijiExtSaveSystem
// work object (System/NijiExtSaveSystem.h) and drives the ext-save boot thread.
// InitializeGlobalModules allocates exactly 0x434 bytes (literal at 0x003fbb0c),
// which the constructor's last store (+0x430) also bounds.
namespace gfl2
{
namespace heap
{
class CtrHeapBase;
}
} // namespace gfl2

namespace System
{
class NijiExtSaveSystem;
} // namespace System

namespace ExtSavedata
{
class ExtSaveLoadControlThread;

class NijiExtSaveSystem
{
public:
    NijiExtSaveSystem(gfl2::heap::CtrHeapBase* heapBase);   // 0x0015c4dc
    // 0x0015b798: no `this` (r0 is the gfl2::fs::ExtSaveFile::Result), 0 or 1.
    static u32 IsFatalError(u32 result);
    bool WaitBootProcess();                                 // 0x0015bc5c, joins the boot thread
    u32 StartBootProcess(gfl2::heap::CtrHeapBase* heapBase); // 0x0015bd3c, always 1
    u32 GetBootResult();                                    // 0x00490c68

private:
    System::NijiExtSaveSystem* m_pSaveData;   // 0x0, InitializeMembers() result (0x0015c4dc)
    u8 m_createState;                         // 0x4, 0..4, written by 0x0015c1bc
    u8 m_importResult;                        // 0x5, result of the data import (0x0015b680)
    u8 m_bBootRequested;                      // 0x6, 1 set by 0x0015bd3c, cleared by 0x0015bc5c
    u8 m_unk7;                                // 0x7
    ExtSaveLoadControlThread* m_pBootThread;  // 0x8, built by 0x0015bd3c, joined by 0x0015bc5c
    u8 m_unkC;                                // 0xc, only the constructor writes it
    u8 m_bootError;                           // 0xd, nonzero = boot failed (0x0015b680)
    u8 m_bootResult;                          // 0xe, result code mapped in 0x00490c68
    u8 m_unkF;                                // 0xf
    u16 m_path[0x105];                        // 0x10, UTF-16 ext-save path, "%ls/%ls" (0x0015c040)
    u8 m_unk21a[0x20a];                       // 0x21a, same size as m_path, never accessed
    void* m_pBuffer;                          // 0x424, ext-save data block, freed by 0x0015b768
    u32 m_bufferSize;                         // 0x428, its size, cleared after the free
    u8 m_bAsyncBusy;                          // 0x42c, polled by the wait helpers (0x0015be38)
    u8 m_unk42d[0x3];                         // 0x42d
    void* m_pListener;                        // 0x430, vtable slot +0x8 receives the result (0x0015bcc8)
};

typedef char __size_check_NijiExtSaveSystem[(sizeof(NijiExtSaveSystem) == 0x434) ? 1 : -1];
} // namespace ExtSavedata

#endif // MOMIJIS_EXTSAVEDATA_NIJIEXTSAVESYSTEM_H
