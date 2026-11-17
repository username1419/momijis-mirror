// gflnet2::p2p::P2pAutoScanThread complete-object destructor: re-point the
// vptr (0x0064be6c = vtable + 8), tear down the NetLib thread base, release
// the scan worker at +0xdc, then re-point at the base vptr (0x0064c1b0) and
// release the owned object at +0x8.
//
// Retail span 0x00416094..0x004160f8 (100 bytes, incl. two literal-pool words).
extern "C"
{
__asm void _ZN7gflnet23p2p17P2pAutoScanThreadD1Ev()
{
    IMPORT func_0026158c
    push {r4, lr}
    mov r4, r0
    ldr r0, =0x0064be6c
    str r0, [r4]
    bl func_0026158c
    ldr r0, [r4, #220]
    cmp r0, #0
    beq |worker_released|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|worker_released|
    ldr r1, =0x0064c1b0
    ldr r0, [r4, #8]
    str r1, [r4]
    cmp r0, #0
    beq |done|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r1, #0
    str r1, [r4, #8]
|done|
    mov r0, r4
    pop {r4, pc}
}
}
