// NetAppLib::JoinFestaUI::JoinFestaRecordDetailLowerView::vfunc_14 @ 0x00469ec4
// (retail span 0x00469ec4..0x00469efc, 56 bytes).
// Submits the screen's record-detail pane for the current frame: it hands the
// layout work behind the application work's render manager to the draw queue
// with the caller's display number, no pane offset and layer 0x80. Slot +0x38,
// so it runs from the view's draw pass.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView8vfunc_14Ev
//
// Lane: asm. Retail loads the G2DUtil receiver into r0 first, which forces the
// view pointer into r4 (hence `push {r4, r5, lr}` and `mov r5, r1` for display)
// and sets the two stacked arguments with `strd r2, [sp]`; that shape is a
// member call `pG2DUtil->AddDrawableLytWkForOneFrame(...)`, and 0x00318c54 is
// still an unnamed image symbol, so it can only be reached as a free function.
// Both free-function spellings (inline arguments, and hoisting the two pointer
// loads into locals) compile to a 48/52-byte leaf that keeps `this` in r0 and
// emits `stm sp, {r1, r3}`; the span is 56 bytes (notes/asm_to_cpp.md,
// "What blocks the rest" - register-allocation mismatches).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordDetailLowerView8vfunc_14Ev()
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0xa8]
    mov r3, #0
    mov r2, #0x80
    ldr r1, [r1, #0x2c]
    strd r2, [sp]
    mov r2, r5
    bl func_00318c54
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
