// app::util::app_rendering_manager_internal::PokeModelRendererBuilder::vfunc_1
// @ 0x003162c4 (112-byte retail span, 0x003162c4..0x00316334; the last word is
// the vptr pool literal).
//
// Vtable slot 0x04, the deleting destructor of the builder. It restores the class
// vptr 0x006470dc, releases the two heap blocks it keeps at +0x04 and +0x08
// through gfl2::heap::GflHeapFreeMemoryBlock and then frees the builder itself
// with operator delete. It runs when the rendering manager replaces the model
// renderer it registered.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal24PokeModelRendererBuilder7ReleaseEv
//
// Embedded asm: destructor slot with two shapes C++ cannot reproduce. Retail
// stores a fixed vptr pool literal (no `_ZTV` region exists), and the
// model-validity check at +0x0c keeps the four `mov r0..r3,#0` argument words of
// a `bl gfl2::debug::GFLassert` that the armlink --inline link folded into the
// `mov r0,r0` interworking pad (notes/gfl_assert_inline.md; the folded shape
// itself is reproducible from C++). The fixed vptr literal is what pins this
// slot to embedded asm.
extern "C"
{
// C++ shape: store the vptr 0x006470dc, free the model and the work block at
// +0x04/+0x08, then operator delete(this).
__asm void _ZN3app4util30app_rendering_manager_internal24PokeModelRendererBuilder7ReleaseEv()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #92]
    str r0, [r4]
    ldrb r0, [r4, #12]
    cmp r0, #0
    cmpne r0, #2
    beq L_003162f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_003162f8
    ldr r0, [r4, #8]
    mov r5, #0
    cmp r0, #0
    beq L_00316310
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #8]
L_00316310
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00316324
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #4]
L_00316324
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x006470dc
}
}
