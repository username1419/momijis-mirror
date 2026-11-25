// gflnet2::nex::NexMessageClient slot 2: forward the received message to all
// four registered handlers at +0x1c..+0x28 (virtual slot 1).
//
// Retail span 0x0040b7dc..0x0040b824 (72 bytes).
extern "C"
{
__asm void _ZN7gflnet23nex16NexMessageClient15DispatchMessageEPv()
{
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r6, [r1, #4]
    cmp r6, #0
    movne r4, #0
    beq |done|
|next_handler|
    add r0, r5, r4, lsl #2
    ldr r0, [r0, #28]
    cmp r0, #0
    beq |skip|
    ldr r1, [r0]
    ldr r2, [r1, #4]
    mov r1, r6
    blx r2
|skip|
    add r4, r4, #1
    cmp r4, #4
    bcc |next_handler|
|done|
    pop {r4, r5, r6, pc}
}
}
