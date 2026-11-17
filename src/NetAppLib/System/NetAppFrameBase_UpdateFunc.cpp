// NetAppLib::System::NetAppFrameBase::UpdateFunc @ 0x00479bf0 (160-byte retail
// span, 0x00479bf0..0x00479c90).
// One update step of the frame base. It first gives the derived frame its
// update-time notification (vtable +0x38), then runs the WLAN switch handshake
// off the state byte at +0x1f: state 0 asks the system whether the switch is off
// and, if it is, disables the frame's WLAN path and moves to state 1; state 1
// asks the same question and re-enables the path when the answer flips. Any
// other state leaves the byte alone. The result is 2 unless the work object at
// +0x18 reports -1 in its +0x20 field, which means the frame is finished.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv
//
// C++ equivalent: the two virtual calls through +0x38 / +0x3c / +0x40, the two
// stores of the state byte and the closing `m_pWork->dwUnk20 != -1 ? 2 : 0`.
//
// Lane: asm. Both WLAN arms open and close with a 0xe320f000 nop (an ARMv6 NOP,
// not the `mov r0,r0` interworking pad) around the func_003e4388 call, and no
// source statement produces an interior nop; the 160-byte span has no room for
// the reshape either (notes/asm_to_cpp.md, "mov r0, r0 / fall-through bodies").

extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBase10UpdateFuncEv()
{
    IMPORT func_003e4388
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #56]
    mov r0, r4
    blx r1
    ldrb r0, [r4, #31]
    cmp r0, #0
    beq |L00479c20|
    cmp r0, #1
    beq |L00479c4c|
    b |L00479c78|
|L00479c20|
    nop
    bl func_003e4388
    cmp r0, #0
    nop
    bne |L00479c78|
    ldr r0, [r4]
    ldr r1, [r0, #64]
    mov r0, r4
    blx r1
    mov r0, #1
    b |L00479c74|
|L00479c4c|
    nop
    bl func_003e4388
    cmp r0, #0
    nop
    beq |L00479c78|
    ldr r0, [r4]
    ldr r1, [r0, #60]
    mov r0, r4
    blx r1
    mov r0, #0
|L00479c74|
    strb r0, [r4, #31]
|L00479c78|
    ldr r0, [r4, #24]
    ldr r0, [r0, #32]
    cmn r0, #1
    movne r0, #2
    moveq r0, #0
    pop {r4, pc}
}
}
