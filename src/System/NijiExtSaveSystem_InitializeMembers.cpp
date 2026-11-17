// System::NijiExtSaveSystem::InitializeMembers @ 0x00346368 (108-byte retail
// span, 0x00346368..0x003463d4; 104 bytes of code and the literal-pool word
// 0xe7e3ffff).
//
// Constructor body of a freshly allocated ext-save work object: it clears
// everything up to the 0x20c-byte name buffer, clears the name buffer itself, zeroes
// the record around +0x438 and the two bytes at +0x441/+0x442, marks the object
// 0xe7e3ffff at +0x468 and resets the file record with ClearFileInfo. The heap
// argument is part of the retail signature but unused.
//
// Image symbol: _ZN6System17NijiExtSaveSystem17InitializeMembersEPN4gfl24heap11CtrHeapBaseE
//
// Lane: asm. armcc merges the first three zero stores into one `stm` and keeps the
// zero in r5 from the first statement, which the C++ source form does not
// reproduce: it compiles to 108 bytes with a different register allocation.
//
// C++ equivalent:
//   void* NijiExtSaveSystem::InitializeMembers(gfl2::heap::CtrHeapBase* pHeap)
//   {
//       m_pUnk0 = NULL;
//       m_unk4[0] = 0;
//       m_unk4[1] = 0;
//       m_unkC = 0;
//       m_unk10 = 0;
//       m_unk14 = 0;
//       m_unk18 = 0;
//       memset(m_unk1e, 0, 0x20c);
//       m_unk438 = 0;
//       m_unk43c = 0;
//       m_unk441 = 0;
//       m_unk442 = 0;
//       m_unk468 = 0xe7e3ffff;
//       ClearFileInfo();
//       return this;
//   }
#include <System/NijiExtSaveSystem.h>

namespace System
{
__asm void* NijiExtSaveSystem::InitializeMembers(gfl2::heap::CtrHeapBase* heapBase)
{
    IMPORT __aeabi_memclr4
    IMPORT _ZN6System17NijiExtSaveSystem13ClearFileInfoEv

    stmdb   sp!, {r4, r5, r6, lr}
    mov     r4, r0
    mov     r0, #0x0
    mov     r1, r0
    mov     r5, r0
    stmia   r4, {r0, r1, r5}
    mov     r1, #0x20c
    str     r0, [r4, #0xc]
    str     r0, [r4, #0x10]
    strb    r0, [r4, #0x14]
    str     r0, [r4, #0x18]
    add     r0, r4, #0x1c
    bl      __aeabi_memclr4
    add     r2, r4, #0x400
    mov     r0, #0x0
    add     r2, r2, #0x38
    mov     r1, r0
    stmia   r2, {r0, r1}
    mov     r0, r4
    ldr     r1, =0xe7e3ffff
    strb    r5, [r4, #0x441]
    strb    r5, [r4, #0x442]
    str     r1, [r4, #0x468]
    bl      _ZN6System17NijiExtSaveSystem13ClearFileInfoEv
    mov     r0, r4
    ldmia   sp!, {r4, r5, r6, pc}
}
} // namespace System
