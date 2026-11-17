// App::PokeList::PokeListBaseFrame::vfunc_15 @ 0x002e9870 (76-byte retail span,
// 0x002e9870..0x002e98bc).
// vtable slot 0x3c and the draw listener's slot 3 (the +0x18 adjustor is a TU of
// its own): runs the update callback at +0x40, then fills the request work at
// +0x38 with the ready flag, the callback's result and the caller's argument
// before tail-calling the view at +0x48.
//
// Image symbol: _ZN3App8PokeList17PokeListBaseFrame8vfunc_15Ev
//
// Embedded asm: the pin spells the symbol `...8vfunc_15Ev`, but retail reads r1
// as the argument it stores into the work's word at +8 (`mov r5, r1` at entry).
// Declaring the parameter in C++ renames the symbol, which the scatter pin does
// not allow; with the parameter declared armcc also keeps the argument in r6 and
// drops retail's dead `mov r1, #8` (68 bytes against retail's 76), so the respell
// alone does not reproduce the schedule.
//
// C++ shape:
//   void PokeListBaseFrame::vfunc_15(void* pArg)
//   {
//       func_002e0dc4(*(void**)((u8*)this + 0x40));
//       u8* pWork = *(u8**)((u8*)this + 0x38);
//       pWork[0] = 1;
//       *(u32*)(pWork + 4) = func_004a8df8(*(void**)((u8*)this + 0x40), 0);
//       *(u32*)(*(u8**)((u8*)this + 0x38) + 8) = *(u32*)&pArg;
//       func_002e7f1c(*(void**)((u8*)this + 0x48));
//   }
#include <App/PokeList/PokeListBaseFrame.h>

extern "C"
{
__asm void _ZN3App8PokeList17PokeListBaseFrame8vfunc_15Ev()
{
    IMPORT func_002e0dc4
    IMPORT func_004a8df8
    IMPORT func_002e7f1c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #64]
    mov r5, r1
    bl func_002e0dc4
    ldr r1, [r4, #56]
    mov r0, #1
    strb r0, [r1]
    ldr r0, [r4, #64]
    mov r1, #0
    bl func_004a8df8
    ldr r1, [r4, #56]
    str r0, [r1, #4]
    ldr r0, [r4, #56]
    mov r1, #8
    str r5, [r0, #8]
    ldr r0, [r4, #72]
    pop {r4, r5, r6, lr}
    b func_002e7f1c
}
}
