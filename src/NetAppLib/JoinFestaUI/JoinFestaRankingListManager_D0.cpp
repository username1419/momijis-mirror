// NetAppLib::JoinFestaUI::JoinFestaRankingListManager deleting destructor @
// 0x00466928 (retail span 0x00466928..0x00466984, 92 bytes; the span ends with the
// literal pool word 0x0064d7a4).
// Installs the vtable, releases the element array at +0x8 with delete[], the record at
// +0x4 with delete, clears the four words from +0x4 to +0x14 and frees the object
// through _ZdlPv.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerD0Ev
//
// Embedded asm: the vptr store is a fixed literal with no relocatable _ZTV reference,
// and the object free is a fixed `b _ZdlPv` tail after the two array releases.
//
// C++ shape: `~JoinFestaRankingListManager() { }` plus delete of the two arrays.
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI27JoinFestaRankingListManagerD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, [pc, #72]
    add r4, r0, #4
    mov r6, #0
    str r1, [r0]
    ldr r0, [r0, #8]
    cmp r0, #0
    beq |L466954|
    bl _ZdaPv
    str r6, [r4, #4]
|L466954|
    ldr r0, [r4]
    cmp r0, #0
    beq |L466968|
    bl _ZdlPv
    str r6, [r4]
|L466968|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    mov r0, r5
    str r6, [r4, #0x10]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064d7a4
}
}
