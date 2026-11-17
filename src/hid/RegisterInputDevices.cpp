// nn::os::detail::RegisterInputDevices @ 0x0017747c (retail span
// 0x0017747c..0x001775a4, 296 bytes: 280 of code plus the four pool words 0x0069f4c8,
// 0xe0a04ff9, 0xfe400000 and 0x006a0430).
//
// One-shot HID bring-up: initialises nn::srv, opens the service name the caller passes,
// collects the six ctr::hid IPC handles, maps the 0x2b0-byte HID shared memory and
// publishes the handle and per-device pointer pairs (pad, touch, accelerometer,
// gyroscope, joystick) into the record passed in r0, which the caller keeps at
// 0x006b92a0. The flag at 0x0069f4c8 makes a second call return 0xe0a04ff9 instead.
//
// Image symbol: _ZN2nn2os6detail20RegisterInputDevicesEPvPc
//
// Embedded asm: the nn::Result failure tests survive as `movnes r0,r0,lsr #31` before
// each nndbgPanic call, and the six IPC handle pointers leave in r0..r3 plus two stack
// words; no C++ form reproduces that register shape.
//
// C++ shape: srv bring-up, six handle fetch, shared-memory map, publish, set the once
// flag.
extern "C"
{
__asm void _ZN2nn2os6detail20RegisterInputDevicesEPvPc()
{
    IMPORT _ZN2nn3srv10InitializeEv
    IMPORT _ZN2nn3srv16GetServiceHandleEPNS_6HandleEPKcij
    IMPORT _ZN2nn3svc14MapMemoryBlockEPN4gfl24heap11MemoryBlockEjjj
    IMPORT _ZN3ctr3hid13GetIPCHandlesEPjS1_S1_S1_S1_S1_
    IMPORT strlen
    IMPORT nndbgPanic

    stmdb sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x20
    mov r4, r0
    mov r0, #0
    ldr r5, [pc, #0x100]
    str r0, [sp, #8]
    str r0, [sp, #0xc]
    str r0, [sp, #0x10]
    str r0, [sp, #0x14]
    str r0, [sp, #0x18]
    str r0, [sp, #0x1c]
    ldrb r0, [r5]
    mov r6, r1
    cmp r0, #0
    ldrne r0, [pc, #0xdc]
    bne done
    bl _ZN2nn3srv10InitializeEv
    ldr r1, [pc, #0xd4]
    cmp r1, r0, lsl #22
    movnes r0, r0, lsr #31
    blne nndbgPanic
    mov r0, r6
    bl strlen
    mov r2, r0
    ldr r0, [pc, #0xbc]
    mov r3, #0
    mov r1, r6
    bl _ZN2nn3srv16GetServiceHandleEPNS_6HandleEPKcij
    movs r0, r0, lsr #31
    blne nndbgPanic
    add r1, sp, #0x1c
    add r0, sp, #0x18
    strd r0, r1, [sp]
    add r3, sp, #0x14
    add r2, sp, #0x10
    add r1, sp, #0xc
    add r0, sp, #8
    bl _ZN3ctr3hid13GetIPCHandlesEPjS1_S1_S1_S1_S1_
    movs r0, r0, lsr #31
    blne nndbgPanic
    ldr r1, [sp, #8]
    mov r3, #1
    mov r2, #0x2b0
    add r0, r4, #0x2c
    bl _ZN2nn3svc14MapMemoryBlockEPN4gfl24heap11MemoryBlockEjjj
    ldr r0, [r4, #0x34]
    add r1, r0, #0x158
    str r0, [r4, #4]
    add r2, r0, #0xa8
    str r1, [r4, #0x20]
    add r3, r0, #0x108
    str r2, [r4, #0xc]
    add r12, r0, #0x238
    str r3, [r4, #0x14]
    str r12, [r4, #0x28]
    ldr r0, [sp, #0xc]
    str r0, [r4]
    ldr r0, [sp, #0x10]
    str r0, [r4, #8]
    ldr r0, [sp, #0x14]
    str r0, [r4, #0x10]
    ldr r0, [sp, #0x18]
    str r0, [r4, #0x1c]
    ldr r0, [sp, #0x1c]
    str r0, [r4, #0x24]
    mov r0, #1
    strb r0, [r5]
    mov r0, #0
done
    add sp, sp, #0x20
    ldmia sp!, {r4, r5, r6, pc}
    DCD 0x0069f4c8
    DCD 0xe0a04ff9
    DCD 0xfe400000
    DCD 0x006a0430
}
}
