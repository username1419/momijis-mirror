// NetAppLib::JoinFestaUI::JoinFestaAttractionListManager complete destructor @
// 0x00469944 (retail span 0x00469944..0x00469a80, 316 bytes; the last two words are
// the literal pool, 0x0064d7c4 = vtable + 8 and 0x00364640 = the element destructor
// handed to __aeabi_vec_delete).
// Installs the vtable and tears down the four 20-byte list records at +0x60, +0x4c,
// +0x38 and +0x24: the first three free their element array with __aeabi_vec_delete
// and delete the JoinFestaAttractionData array whose first element sits 8 bytes into
// the block, the fourth releases the base subobject's own array pair with delete[]
// and delete. Returns the object address.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV
// reference, and the same teardown block is laid out four times with a different
// pc-relative pool load in each copy.
//
// C++ shape: vptr = 0x0064d7c4; then, per record, the element array and the
// JoinFestaAttractionData array at record+8.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaAttractionListManagerD1Ev()
{
    IMPORT func_00301ab4
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
    IMPORT _ZdlPv
    ldr r1, [pc, #300]
    push {r4, r5, r6, lr}
    add r4, r0, #0x60
    str r1, [r0]
    ldr r0, [r0, #0x64]
    mov r5, #0
    cmp r0, #0
    beq |L469970|
    ldr r1, [pc, #272]
    blx func_00301ab4
    str r5, [r4, #4]
|L469970|
    ldr r0, [r4]
    cmp r0, #0
    beq |L469994|
    add r0, r0, #8
    bl _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
    sub r0, r0, #8
    nop
    bl _ZdlPv
    str r5, [r4]
|L469994|
    str r5, [r4, #8]
    str r5, [r4, #0xc]
    str r5, [r4, #0x10]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L4699bc|
    ldr r1, [pc, #196]
    blx func_00301ab4
    str r5, [r4, #4]
|L4699bc|
    ldr r0, [r4]
    cmp r0, #0
    beq |L4699e0|
    add r0, r0, #8
    bl _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
    sub r0, r0, #8
    nop
    bl _ZdlPv
    str r5, [r4]
|L4699e0|
    str r5, [r4, #8]
    str r5, [r4, #0xc]
    str r5, [r4, #0x10]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L469a08|
    ldr r1, [pc, #120]
    blx func_00301ab4
    str r5, [r4, #4]
|L469a08|
    ldr r0, [r4]
    cmp r0, #0
    beq |L469a2c|
    add r0, r0, #8
    bl _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
    sub r0, r0, #8
    nop
    bl _ZdlPv
    str r5, [r4]
|L469a2c|
    str r5, [r4, #8]
    str r5, [r4, #0xc]
    str r5, [r4, #0x10]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L469a50|
    bl _ZdaPv
    str r5, [r4, #4]
|L469a50|
    ldr r0, [r4]
    cmp r0, #0
    beq |L469a64|
    bl _ZdlPv
    str r5, [r4]
|L469a64|
    str r5, [r4, #8]
    str r5, [r4, #0xc]
    sub r0, r4, #36
    str r5, [r4, #0x10]
    pop {r4, r5, r6, pc}
    DCD 0x0064d7c4
    DCD 0x00364640
}
}
