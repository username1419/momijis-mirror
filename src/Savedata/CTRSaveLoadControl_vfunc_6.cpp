// Savedata::CTRSaveLoadControl::vfunc_6 @ 0x00456334 (44-byte retail span,
// 0x00456334..0x00456360).
// Slot +0x18, the poll of control request kind 3: when the request has finished,
// it copies the result byte at +0x1c into the caller's buffer and reports true.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl7vfunc_6Ev
//
// Embedded asm: the pin spells the slot with no parameter list
// (`...vfunc_6Ev`) while retail reads r1 as the output byte pointer. A C++
// definition needs `vfunc_6(u8*)`, which mangles as `...vfunc_6EPh` and would
// break the scatter pin. The C++ shape is above the signature.
extern "C"
{
// C++ shape: `if (Wait(3)) { *pOut = m_bLastResult; return true; } return false;`
__asm void _ZN8Savedata18CTRSaveLoadControl7vfunc_6Ev()
{
    IMPORT func_00455bb8
    push {r4, r5, r6, lr}
    mov r5, r1
    mov r4, r0
    mov r1, #3
    bl func_00455bb8
    cmp r0, #0
    beq |L_0045635c|
    ldrb r0, [r4, #28]
    strb r0, [r5]
    mov r0, #1
|L_0045635c|
    pop {r4, r5, r6, pc}
}
}
