// app::tool::TimerIconUIView vtable slot 0x38: queue the icon's layout work for
// one frame of the given display.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void TimerIconUIView::vfunc_14(s32 display)
//   {
//     util::G2DUtil::AddDrawableLytWkForOneFrame(this->g2DUtil,   // +0x60
//                                                this->field_0x80,
//                                                display,
//                                                0,
//                                                this->field_0x88 & 0xff,
//                                                this->field_0x84);
//   }
//
// Retail span 0x002f8970..0x002f89ac (60 bytes).
extern "C"
{
__asm void _ZN3app4tool15TimerIconUIView8vfunc_14Ei()
{
    IMPORT func_00318c54
    push {r4, r5, lr}
    sub sp, sp, #0xc
    mov r5, r1
    mov r4, r0
    ldr r0, [r0, #0x60]
    ldr r1, [r4, #0x88]
    ldr r2, [r4, #0x84]
    mov r3, #0
    and r1, r1, #0xff
    stm sp, {r1, r2}
    ldr r1, [r4, #0x80]
    mov r2, r5
    bl func_00318c54
    add sp, sp, #0xc
    pop {r4, r5, pc}
}
}
