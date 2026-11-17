#ifndef MOMIJIS_SYSTEM_NIJIEXTSAVESYSTEM_H
#define MOMIJIS_SYSTEM_NIJIEXTSAVESYSTEM_H

#include <nn/types.h>

// System::NijiExtSaveSystem (Ghidra /System/NijiExtSaveSystem), 0x470 bytes,
// not polymorphic. This is the ext-save work object: ExtSavedata's 0x434-byte
// NijiExtSaveSystem allocates one with operator new(0x470), initializes it with
// InitializeMembers and keeps the pointer in its first field.
//
// The sizes are compile-time constants of the save media:
// GetSaveDataSize returns 682 (0x2aa) and GetExtSaveDataSize returns 6992
// (0x1b50) as a 64-bit value.
namespace gfl2
{
namespace heap
{
class CtrHeapBase;
}
} // namespace gfl2

namespace System
{
class NijiExtSaveSystem
{
public:
    static u32 GetSaveDataSize();     // 0x0015b5c0
    static u64 GetExtSaveDataSize();  // 0x0015b604
    // 0x00345178 fills a 16-byte info record {extSaveSize; saveDataSize}; it
    // is embedded asm (src/System/NijiExtSaveSystem_SetSaveDataInfo.cpp), so it
    // is not a member here.
    // 0x00346368: the constructor body; heapBase is passed through unused.
    void* InitializeMembers(gfl2::heap::CtrHeapBase* heapBase);
    void ClearFileInfo();             // 0x00345d0c

private:
    void* m_pUnk0;          // 0x0
    u8 m_unk4[0x8];         // 0x4
    u32 m_unkC;             // 0xc
    u32 m_unk10;            // 0x10
    u8 m_unk14;             // 0x14
    u8 m_unk15[0x3];        // 0x15
    u32 m_unk18;            // 0x18
    u16 m_unk1c;            // 0x1c
    u8 m_unk1e[0x20a];      // 0x1e
    u16 m_unk228;           // 0x228
    u8 m_unk22a[0x20e];     // 0x22a
    u32 m_unk438;           // 0x438
    u32 m_unk43c;           // 0x43c
    u8 m_unk440;            // 0x440
    u8 m_unk441;            // 0x441
    u8 m_unk442;            // 0x442
    u8 m_unk443;            // 0x443
    u32 m_fileInfo[9];      // 0x444..0x467
    u32 m_unk468;           // 0x468
    u8 m_unk46c[0x4];       // 0x46c
};

typedef char __size_check_NijiExtSaveSystem[(sizeof(NijiExtSaveSystem) == 0x470) ? 1 : -1];
} // namespace System

#endif // MOMIJIS_SYSTEM_NIJIEXTSAVESYSTEM_H
