// NetApp::BattleVideo::IncPlayCountRequestSequence::vfunc_6 @ 0x003dac5c
// (172-byte retail span, 0x003dac5c..0x003dad08).
// Primary vtable slot 0x18, the error handler: it compares the response id with
// 0x80690004 and 0x8069000b and stores state 2 while either still matches; once
// neither does it builds a NetLib::Error::NijiNetworkError from the result code,
// hands it to the NijiNetworkErrorManager singleton and stores state 3.
//
// Image symbol: _ZN6NetApp11BattleVideo27IncPlayCountRequestSequence11OnNexResultEPvj
//
// Lane: asm. The body is one `if`/`else` away from C++ - that spelling
// reproduces the frame, the four armcc `nop` pads and both 0x8069 id pool words -
// but retail ends the error path with `mov r0, sp` followed by `mov r0, r0`: the
// address of the NijiNetworkError local for a destructor call armcc dropped, and
// the interworking pad behind it. The compiled section is 164 of the 172 bytes.

// C++ shape: compare the response against the two ids, then build and report a
// NijiNetworkError and store state 3.
extern "C"
{
__asm void _ZN6NetApp11BattleVideo27IncPlayCountRequestSequence11OnNexResultEPvj()
{
    IMPORT func_0049fcc4
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    push {r4, r5, r6, r7, lr}
    mov r6, r2
    sub sp, sp, #20
    ldr r2, =0x80690004
    mov r5, r1
    mov r4, r0
    add r1, sp, #12
    mov r0, r5
    str r2, [sp, #12]
    bl func_0049fcc4
    cmp r0, #0
    mov r7, #2
    beq |L_003dac9c|
|L_003dac90|
    str r7, [r4, #20]
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}
|L_003dac9c|
    ldr r2, =0x8069000b
    add r1, sp, #16
    mov r0, r5
    str r2, [sp, #16]
    bl func_0049fcc4
    cmp r0, #0
    nop
    bne |L_003dac90|
    mov r0, sp
    bl func_003f0cbc
    mov r1, r6
    mov r0, sp
    bl func_003f07f8
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    mov r1, sp
    nop
    bl func_003f1398
    mov r0, #3
    str r0, [r4, #20]
    mov r0, sp
    mov r0, r0
    add sp, sp, #20
    pop {r4, r5, r6, r7, pc}
}
}
