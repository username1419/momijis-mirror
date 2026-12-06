// NetEvent::NBR::NBREvent @ 0x0043b8f4 (retail span 0x0043b8f4..0x0043b964, 112 bytes).
// Start of the narrow-band event: it copies the request's id and kind out of the
// parameter block at +0x20, points the sub-record references at the tail arrays
// (+0xb4..+0xf4) the state machine fills, and clears both state bytes.
//
// Image symbol: _ZN8NetEvent3NBR8NBREvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: exact bytes only reachable from asm. Two armcc choices keep the C++ port
// off the span (see include/NetEvent/NBREvent.h for the layout the port used):
// the 4-byte request copy becomes a memory-to-memory VFP move (`vldr s0` /
// `vstr s0`) instead of retail's `ldr r3` / `str r3`, and the independent
// tail-record stores are re-scheduled so the +0x60/+0x64/+0x6c group lands before
// the +0x50/+0x54 pair, which shortens the body to 108 bytes.
extern "C"
{
__asm void _ZN8NetEvent3NBR8NBREvent5StartEPN7GameSys14AppInit_UnkownE()
{
    mov r1, #0
    push {r4}
    strb r1, [r0, #40]
    ldr r3, [r0, #32]
    mov r2, #1
    add r4, r0, #212
    add ip, r0, #228
    ldr r3, [r3]
    str r3, [r0, #52]
    ldr r3, [r0, #32]
    ldrb r3, [r3, #4]
    strb r3, [r0, #56]
    strb r2, [r0, #57]
    ldr r2, [r0, #280]
    add r3, r0, #196
    str r2, [r0, #64]
    add r2, r0, #180
    strd r2, [r0, #80]
    add r2, r0, #244
    str r2, [r0, #96]
    str r2, [r0, #100]
    str r2, [r0, #108]
    add r2, r0, #88
    stm r2, {r4, ip}
    strb r1, [r0, #37]
    strb r1, [r0, #36]
    pop {r4}
    bx lr
}
}
