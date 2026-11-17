// NetAppLib::UI::NetAppRegulationUpperView::vfunc_14 @ 0x00476290 (56-byte retail
// span, 0x00476290..0x004762c8).
// Submits the regulation layout pane held at +0xa4 for one frame: the pane goes
// to func_00318c54 together with the layout system at +0x60, the caller's second
// argument and the two fixed flags 0x80 / 0.
//
// Image symbol: _ZN9NetAppLib2UI25NetAppRegulationUpperView8vfunc_14Ev
//
// Lane: asm. The pin is arity-less (`...vfunc_14Ev`) but retail reads r1 and
// hands it to the callee as the pane's argument, so a C++ spelling would have to
// declare the parameter and rename the symbol
// (notes/asm_to_cpp.md, "Arity pinned as Ev").
extern "C"
{
__asm void _ZN9NetAppLib2UI25NetAppRegulationUpperView8vfunc_14Ev()
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    sub sp, sp, #12
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    mov r2, #0
    mov r1, #0x80
    stm sp, {r1, r2}
    mov r3, r2
    ldr r1, [r4, #0xa4]
    mov r2, r5
    bl func_00318c54
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
