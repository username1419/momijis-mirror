// ExtSavedata::NijiExtSaveSystem::NijiExtSaveSystem @ 0x0015c4dc (144 bytes):
// clear the outer record, allocate the 0x470-byte ext-save work object,
// initialize it, publish it in the first field and fill in its size info.
//
// Image symbol: _ZN11ExtSavedata17NijiExtSaveSystemC1EPN4gfl24heap11CtrHeapBaseE
//
// Lane: semantic. The C++ equivalent cannot reproduce retail: armcc branches
// around the conditional InitializeMembers call where retail if-converts it
// (`movne r1, r5; blne`), and the result does not fit the 144-byte span.
// Faithful C++:
//
//     m_unk0 = 0;
//     *(u32*)&m_unk4[0] = 0;      // three byte stores at 0x4..0x6
//     threadInterface = 0;
//     *(u32*)&m_unkc[0] = 0;      // three byte stores at 0xc..0xe
//     *(u32*)m_unk424 = 0;
//     m_unk428 = 0;
//     *(u32*)m_unk42c = 0;        // one byte store at 0x42c
//     m_unk430 = 0;
//     System::NijiExtSaveSystem* pMembers =
//         (System::NijiExtSaveSystem*)operator new(0x470, heapBase);
//     if (pMembers != 0) pMembers = (System::NijiExtSaveSystem*)pMembers->InitializeMembers(heapBase);
//     m_unk0 = (u32)pMembers;
//     u32 saveDataSize = System::NijiExtSaveSystem::GetSaveDataSize();
//     u64 extSaveSize = System::NijiExtSaveSystem::GetExtSaveDataSize();
//     SetSaveDataInfo((u32*)pMembers, extSaveSize, ((u64)saveDataSize << 32) | 0xf);
#include <ExtSavedata/NijiExtSaveSystem.h>
#include <System/NijiExtSaveSystem.h>
#include <gfl2/heap/CtrHeapBase.h>
#include <operators.h>

namespace ExtSavedata
{
__asm NijiExtSaveSystem::NijiExtSaveSystem(gfl2::heap::CtrHeapBase* heapBase)
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN6System17NijiExtSaveSystem17InitializeMembersEPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN6System17NijiExtSaveSystem15GetSaveDataSizeEv
    IMPORT _ZN6System17NijiExtSaveSystem18GetExtSaveDataSizeEv
    IMPORT SetSaveDataInfo

    stmdb   sp!, {r4, r5, r6, lr}
    mov     r4, r0
    sub     sp, sp, #0x8
    mov     r0, #0x0
    str     r0, [r4, #0x0]
    strb    r0, [r4, #0x4]
    strb    r0, [r4, #0x5]
    strb    r0, [r4, #0x6]
    str     r0, [r4, #0x8]
    strb    r0, [r4, #0xc]
    strb    r0, [r4, #0xd]
    strb    r0, [r4, #0xe]
    str     r0, [r4, #0x424]
    str     r0, [r4, #0x428]
    strb    r0, [r4, #0x42c]
    str     r0, [r4, #0x430]
    mov     r5, r1
    mov     r0, #0x470
    bl      _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp     r0, #0x0
    movne   r1, r5
    blne    _ZN6System17NijiExtSaveSystem17InitializeMembersEPN4gfl24heap11CtrHeapBaseE
    str     r0, [r4, #0x0]
    bl      _ZN6System17NijiExtSaveSystem15GetSaveDataSizeEv
    mov     r6, r0
    mov     r0, #0xf
    mov     r5, r0
    bl      _ZN6System17NijiExtSaveSystem18GetExtSaveDataSizeEv
    mov     r2, r0
    stmia   sp, {r5, r6}
    ldr     r0, [r4, #0x0]
    mov     r3, r1
    bl      SetSaveDataInfo
    add     sp, sp, #0x8
    mov     r0, r4
    ldmia   sp!, {r4, r5, r6, pc}
}
} // namespace ExtSavedata
