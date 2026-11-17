// Regulation::~Regulation @ 0x0015b58c (retail span 0x0015b58c..0x0015b5c0, 52 bytes: 48 of
// code plus the vptr pool word).
// Complete object destructor: stores the class vptr 0x0063d824 and, when the block at +0x8 is
// set, returns it with gfl2::heap::GflHeapFreeMemoryBlock and clears the field.
//
// Image symbol: _ZN10RegulationD1Ev
//
// Embedded asm: the vptr is a fixed pool literal with no relocatable _ZTV, and retail keeps the
// store ahead of the null test, where armcc emits the _ZTV reference after the branch.
//
// The TU is isolated because armcc puts every __asm function of a source file in that file's
// single .emb_text section, and the :gdef: pin of 0x15b58c selects the whole section. The
// symbol is spelled extern "C" with the class left out of the definition so armcc does not
// also emit the deleting destructor and vtable: Regulation_D0.cpp holds that form.

#include <Regulation.h>

// C++ shape: vptr store; if (m_pData08) { GflHeapFreeMemoryBlock(m_pData08); m_pData08 = NULL; }
extern "C"
{
__asm void _ZN10RegulationD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    stmdb sp!, {r4, lr}
    mov r4, r0
    ldr r0, [r0, #0x8]
    ldr r1, =0x0063d824
    cmp r0, #0x0
    str r1, [r4, #0x0]
    beq done
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0x0
    str r0, [r4, #0x8]
done
    mov r0, r4
    ldmia sp!, {r4, pc}
}
}
