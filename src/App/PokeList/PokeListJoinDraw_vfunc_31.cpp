// App::PokeList::PokeListJoinDraw::vfunc_31 @ 0x004c96dc (retail span
// 0x004c96dc..0x004c9704, 40 bytes).
// app::ui::UIInputListener slot 0 override written against `this - 0x80`: it
// reports true while the sub-view pointer at +0x88 is non-null.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw8vfunc2_0Ev
//
// Lane: asm-regalloc. Retail loads the byte at `[*(this - 0x80 + 0xac) + 0xe]`
// after the null test and then discards it (`mov r0,#1` follows the `ldrb`), so
// the source that produced the span had a read with no effect; C++ drops both
// instructions and the section no longer fills 40 bytes.
//
// C++ shape:
//   PokeListJoinDraw* pView = (PokeListJoinDraw*)((u8*)this - 0x80);
//   return pView->m_pUnk88 != NULL;
extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw8vfunc2_0Ev()
{
    sub r0, r0, #128
    push {r4, lr}
    ldr r1, [r0, #136]
    cmp r1, #0
    moveq r0, #0
    beq L_004c9700
    ldr r0, [r0, #172]
    ldrb r0, [r0, #14]
    mov r0, #1
L_004c9700
    pop {r4, pc}
}
}
