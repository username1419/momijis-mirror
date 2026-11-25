// App::PokeList::PokeListDraw::vfunc_30 @ 0x002e4e34 (112-byte retail span,
// 0x002e4e34..0x002e4ea4).
// Vtable slot 0x78: the second cursor-slide variant. While the slide state at
// +0x88 is live it copies the eight-entry slide table at 0x0061ce98, indexes it
// with the byte at +0xae to get a callback and a halfword offset, and invokes the
// callback either directly (offset bit 0 set: it is a function pointer) or
// through an object's vtable (`this + offset/2`, offset bit 0 clear).
//
// Image symbol: _ZN3App8PokeList12PokeListDraw21TryDispatchPaneActionEi
//
// Lane: asm, register allocation. Retail copies the 32-byte table with one
// `vldmia r0,{s0-s7}` / `vstmia sp,{s0-s7}` pair, then selects between the two
// call shapes with `tst`/`ldreq`/`add ... asr #1`; a source copy of the table
// makes armcc choose LDM/STM or scalar loads and reorder the index arithmetic, so
// the schedule and the stack frame (36 bytes) are not reproduced.
//
// C++ shape:
//   if (pDraw->pSlide88 == NULL) return 0;
//   SlideEntry table[8] = g_slideTable;
//   u8 i = pDraw->pSlideState->bUnk0e;
//   void (*pfn)(void*, ...) = table[i].pfn;
//   void* pTarget = (u8*)pDraw + (table[i].offset >> 1) ...;
//   pfn(pTarget, arg);
//   return 1;
#include <App/PokeList/PokeListDraw.h>

extern "C"
{
__asm void _ZN3App8PokeList12PokeListDraw21TryDispatchPaneActionEi()
{
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #136]
    sub sp, sp, #36
    mov r5, r1
    cmp r0, #0
    beq L_002e4e98
    ldr r0, [pc, #72]
    vldmia r0, {s0-s7}
    vstmia sp, {s0-s7}
    ldr r0, [r4, #172]
    ldrb r0, [r0, #14]
    mov r1, sp
    add r1, r1, r0, lsl #3
    ldr r0, [r1, #4]
    tst r0, #1
    ldreq r2, [r1]
    add r0, r4, r0, asr #1
    beq L_002e4e8c
    ldr r2, [r0]
    ldr r1, [r1]
    ldr r2, [r2, r1]
L_002e4e8c
    mov r1, r5
    blx r2
    mov r0, #1
L_002e4e98
    add sp, sp, #36
    pop {r4, r5, pc}
    DCD 0x0061ce98
}
}
