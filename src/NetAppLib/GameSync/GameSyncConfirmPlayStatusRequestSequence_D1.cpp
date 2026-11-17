// NetAppLib::GameSync::GameSyncConfirmPlayStatusRequestSequence::~GameSyncConfirmPlayStatusRequestSequence
// @ 0x0047e8b4 (92-byte retail span, 0x0047e8b4..0x0047e910; vtable slot 0x00,
// complete-object variant).
// Stores both vptrs and releases the PGL connector held at +0x24: it drops the
// listener (0x003eae5c), finalizes the connector (0x003eaefc), dispatches the
// connector's slot +0x10 and clears the pointer.
//
// Image symbol: _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequenceD1Ev
//
// C++ equivalent: `~GameSyncConfirmPlayStatusRequestSequence()`.
//
// Lane: asm. vptr literals 0x0064e36c and 0x0064e398 (the +0x18 interface, table
// 0x0064e394) where C++ emits a _ZTV reference; the header declares this
// destructor as the class's first virtual, so a definition is the key function
// and places _ZTV plus the deleting sibling 0x0047e854 here. The connector
// release also spells a virtual call by hand (ldr r1,[r0]; ldr r1,[r1,#16];
// blx r1) on a pointer no header types.

#include <NetAppLib/GameSync/GameSyncConfirmPlayStatusRequestSequence.h>

extern "C"
{
__asm void _ZN9NetAppLib8GameSync40GameSyncConfirmPlayStatusRequestSequenceD1Ev()
{
    IMPORT func_003eae5c
    IMPORT func_003eaefc
    ldr r1, [pc, #80]
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #36]
    add r2, r1, #44
    str r1, [r4]
    cmp r0, #0
    str r2, [r4, #24]
    beq |L0047e904|
    bl func_003eae5c
    ldr r0, [r4, #36]
    bl func_003eaefc
    ldr r0, [r4, #36]
    cmp r0, #0
    beq |L0047e904|
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #36]
|L0047e904|
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064e36c
}
}
