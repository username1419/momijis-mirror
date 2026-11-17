// App::PokeList::Proc::~Proc @ 0x002ec748 (52-byte retail span, 0x002ec748..0x002ec77c;
// the trailing word is the secondary vptr literal).
// Complete-object destructor at vtable slot 0x4: Proc carries applib::frame::
// AppFrameListener as a second base at +0x4, so it stamps that sub-object's vptr,
// releases the block at +0x18 through gfl2::heap::GflHeapFreeMemoryBlock and
// clears the slot.
//
// Image symbol: _ZN3App8PokeList4ProcD1Ev
//
// Lane: assembly. The vptr retail stores is the fixed literal 0x00649304 of the
// AppFrameListener sub-object; a C++ destructor spells `_ZTV<...>` for it, and the
// vtable has no scatter region (notes/asm_to_cpp.md). The C++ body would also emit
// the D0/D2 aliases beside this D1.
#include <App/PokeList/Proc.h>

// C++ shape:
//   Proc::~Proc()
//   {
//       *(void**)((u8*)this + 4) = (void*)0x00649304;   // AppFrameListener sub-object vptr
//       if (m_pUnk18 != NULL)
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_pUnk18);
//           m_pUnk18 = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN3App8PokeList4ProcD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    add r4, r0, #4
    ldr r1, [pc, #32]
    ldr r0, [r0, #24]
    str r1, [r4]
    cmp r0, #0
    beq L_002ec770
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r1, #0
    str r1, [r4, #20]
L_002ec770
    sub r0, r4, #4
    pop {r4, pc}
    DCD 0x00649304
}
}
