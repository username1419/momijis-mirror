// NetEvent::JoinFestaCloseEvent::vfunc_8 @ 0x00454dc8 (retail span
// 0x00454dc8..0x00454e28, 96 bytes).
// Closes the player's Festival Plaza session: when the network mode is 2 it hands mode
// 3 to the packet layer, then clears the three "skip message" flags (air toy, stall,
// horror house) on the join-festa save data, so the next Plaza visit shows its opening
// messages again.
//
// Image symbol: _ZN8NetEvent19JoinFestaCloseEvent11OnJumpStartEPv
//
// Lane: assembly. The last three instructions restore the frame, load `r1 = 0` and
// fall through into the next function with a `mov r0, r0` interworking nop, i.e. retail
// tail-calls Savedata::JoinFestaDataSave::SetIsSkipMessageHorrorHouse (0x00454e28) by
// falling into it. A C++ call would be a `bl` followed by a return, and no source form
// produces the nop or the fall-through. The tail is also an unsplit neighbour of this
// retail span.

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaCloseEvent11OnJumpStartEPv()
{
    IMPORT func_003e3660
    IMPORT func_0043270c
    IMPORT func_004548bc
    IMPORT func_004548ac
    push {r3, r4, r5, lr}
    mov r4, r1
    bl func_003e3660
    cmp r0, #2
    bne L_00454df0
    mov r0, #3
    str r0, [sp]
    mov r1, sp
    mov r0, r4
    bl func_0043270c
L_00454df0
    ldr r0, [r4, #36]
    mov r1, #0
    ldr r0, [r0, #4]
    add r4, r0, #323584
    add r4, r4, #816
    mov r0, r4
    bl func_004548bc
    mov r1, #0
    mov r0, r4
    bl func_004548ac
    mov r0, r4
    pop {r3, r4, r5, lr}
    mov r1, #0
    mov r0, r0
}
}
