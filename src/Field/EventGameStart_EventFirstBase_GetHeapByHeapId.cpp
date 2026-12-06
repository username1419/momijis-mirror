// Field::EventGameStart::EventFirstBase::vfunc_3 @ 0x003961b4
// (retail span 0x003961b4..0x003961e4, 48 bytes), vtable slot 0xc.
// Takes heap id 3 into the event work slot at +0x18 and then forwards to the class's vfunc_8, which
// the derived class provides, with the argument untouched.
//
// Image symbol: _ZN5Field14EventGameStart14EventFirstBase5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the virtual slot is fetched by hand out of the vtable (`ldr r2, [vptr, #32]`) and
// branched to after `pop {r4, r5, r6, lr}`, so vfunc_8 runs as a tail call with r1 still set.

#include <Field/EventGameStart.h>

extern "C"
{
// C++ shape: m_pWork18 = gfl2::heap::Manager::GetHeapByHeapId(3); vfunc_8(pArg);
__asm void _ZN5Field14EventGameStart14EventFirstBase5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    push	{r4, r5, r6, lr}
    mov	r4, r0
    mov	r5, r1
    mov	r0, #3
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    str	r0, [r4, #24]
    ldr	r0, [r4]
    mov	r1, r5
    ldr	r2, [r0, #32]
    mov	r0, r4
    pop	{r4, r5, r6, lr}
    bx	r2
}
}
