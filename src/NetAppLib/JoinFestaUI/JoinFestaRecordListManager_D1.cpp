// NetAppLib::JoinFestaUI::JoinFestaRecordListManager::~JoinFestaRecordListManager @ 0x00465fbc
// (retail span 0x00465fbc..0x00466010, 84 bytes).
// Complete destructor of the record list: it installs the class vtable, frees the
// element array at +0x8 and the owning buffer at +0x4, and clears the four words
// from +0x8 to +0x14.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev
//
// Lane: asm. A non-deleting destructor plus a vptr store: the body installs the
// fixed literal 0x0064d784 (vtable + 8) that C++ can only name as
// `_ZTVJoinFestaRecordListManager`, and `~JoinFestaRecordListManager()` would emit
// D0/D1/D2 at once while retail pins D1 alone (notes/asm_to_cpp.md,
// "Vtable-carrying constructors in C++").
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI26JoinFestaRecordListManagerD1Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    ldr r1, [pc, #72]
    push {r4, r5, r6, lr}
    add r4, r0, #4
    str r1, [r0]
    ldr r0, [r0, #8]
    mov r5, #0
    cmp r0, #0
    beq |L465fe4|
    bl _ZdaPv
    str r5, [r4, #4]
|L465fe4|
    ldr r0, [r4]
    cmp r0, #0
    beq |L465ff8|
    bl _ZdlPv
    str r5, [r4]
|L465ff8|
    str r5, [r4, #8]
    str r5, [r4, #0xc]
    sub r0, r4, #4
    str r5, [r4, #0x10]
    pop {r4, r5, r6, pc}
    DCD 0x0064d784
}
}
