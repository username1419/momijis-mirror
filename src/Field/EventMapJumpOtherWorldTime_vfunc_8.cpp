// Field::EventMapJumpOtherWorldTime::vfunc_8 @ 0x00406c70
// (retail span 0x00406c70..0x00406ce4, 116 bytes).
// Runs once when the map-jump event leaves its setup phase: asks
// GameSys::AlolaTime whether the jump crosses into the other world and either
// applies the time shift or records the pending time value in the event work.
//
// Image symbol: _ZN5Field26EventMapJumpOtherWorldTime11OnJumpStartEPv
//
// Lane: the body carries two folded GFL_ASSERT ghosts (four zero-argument words
// plus the `mov r0, r0` barrier where the armlink --inline link patched the
// `bl gfl2::debug::GFLassert`; notes/gfl_assert_inline.md - the same shape
// source_style.md §2 cites in GameSys::InitializeGlobalModules), and after
// restoring its frame it ends in `mov r0, r0` with no return, falling through
// into the helper at 0x00406ce4 that Ghidra never split out of the span. C++
// can emit the ghosts but not a function with no epilogue.

#include <Field/EventMapJumpOtherWorldTime.h>

extern "C"
{
__asm void _ZN5Field26EventMapJumpOtherWorldTime11OnJumpStartEPv()
{
    IMPORT func_00406b2c
    IMPORT func_00406c34
    push	{r4, r5, r6, lr}
    mov	r4, r0
    ldr	r0, [r1, #36]
    mov	r5, r1
    bl func_00406b2c
    cmp	r0, #0
    ldrb	r0, [r4, #364]
    beq L_00406cb8
    cmp	r0, #2
    beq L_00406cac
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_00406cac
    ldr	r0, [r5, #36]
    pop	{r4, r5, r6, lr}
    b func_00406c34
L_00406cb8
    cmp	r0, #2
    bcc L_00406cd4
    mov	r3, #0
    mov	r2, r3
    mov	r1, r3
    mov	r0, r3
    mov r0, r0
L_00406cd4
    ldrb	r1, [r4, #364]
    ldr	r0, [r5, #36]
    pop	{r4, r5, r6, lr}
    mov r0, r0
}
}
