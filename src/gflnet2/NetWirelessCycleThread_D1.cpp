// gflnet2::NetWirelessCycleThread complete-object destructor: re-point the vptr
// (0x0064bc5c = vtable + 8), tear down the NetLib base, release the three
// buffers, close the handle, then re-point at the base-class vptr
// (0x0064c1b0) and dispatch the base destructor through its own slot 1.
//
// Retail span 0x004086a0..0x0040876c (204 bytes, incl. two literal-pool words).
extern "C"
{
__asm void _ZN7gflnet222NetWirelessCycleThreadD1Ev()
{
    IMPORT func_0026158c
    IMPORT func_00263134
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, =0x0064bc5c
    str r0, [r4]
    bl func_0026158c
    add r5, r4, #4096
    mvn r0, #0
    str r0, [r5, #60]
    ldr r0, [r4, #32]
    mov r6, #0
    cmp r0, #0
    beq |buf8|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #32]
|buf8|
    ldr r0, [r4, #28]
    cmp r0, #0
    beq |buf7|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #28]
|buf7|
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |buf9|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #36]
|buf9|
    nop
    bl func_00263134
    ldr r0, [r5, #68]
    cmp r0, #0
    beq |handle|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r5, #68]
|handle|
    add r4, r4, #4160
    ldr r0, [r4]
    cmp r0, #0
    beq |closed|
    svc 0x00000023
    str r6, [r4]
|closed|
    sub r4, r4, #4160
    ldr r1, =0x0064c1b0
    ldr r0, [r4, #8]
    str r1, [r4]
    cmp r0, #0
    beq |done|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r6, [r4, #8]
|done|
    mov r0, r4
    pop {r4, r5, r6, pc}
}
}
