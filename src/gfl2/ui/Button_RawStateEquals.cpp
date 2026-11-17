// gfl2::ui::Button::RawStateEquals @ 0x004b4f68 (retail span
// 0x004b4f68..0x004b4f94, 44 bytes).
//
// Table slot 3: compares the current raw word with the previous one and reports
// equality only when the current word is non-zero, so a released button never
// counts as repeating. The words are reached through the pointers at +0x24 and
// +0x28.
//
// Image symbol: _ZN4gfl22ui6Button14RawStateEqualsEv
//
// Embedded asm: the zero test and the comparison are laid out as one branch chain
// with a single exit, and the slot is pinned by the Button table in the raw data
// tail.
//
// C++: bool RawStateEquals() const;  // current != 0, then current == previous
extern "C"
{
__asm void _ZN4gfl22ui6Button14RawStateEqualsEv()
{
    ldr r1, [r0, #36]
    ldr r0, [r0, #40]
    ldr r1, [r1]
    cmp r1, #0
    beq L_004b4f8c
    ldr r0, [r0]
    cmp r1, r0
    moveq r0, #1
    beq L_004b4f90
L_004b4f8c
    mov r0, #0
L_004b4f90
    bx lr
}
}
