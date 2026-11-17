// NetAppLib::JoinFesta::JoinFestaPacketManager::~JoinFestaPacketManager @ 0x00486de4
// (retail span 0x00486de4..0x00486e20, 60 bytes).
// Retires the packet manager singleton: it asserts that the slot at 0x006a39ac
// still holds an object, clears that slot and leaves the object pointer in r0.
//
// Image symbol: _ZN9NetAppLib9JoinFesta22JoinFestaPacketManagerD1Ev
//
// Lane: asm. A non-deleting destructor: `~JoinFestaPacketManager()` makes armcc
// emit the D0/D1/D2 group in one TU while retail pins D1 on its own, and this
// span has no vptr store at all - the class is polymorphic, so the destructor
// C++ would emit also writes `_ZTVJoinFestaPacketManager` over the object word.
// The pin and the C++ definition cannot coexist (the same shape is recorded for
// the nn::nex and nn::pia destructors, notes/asm_to_cpp.md, "What blocks the
// rest").
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta22JoinFestaPacketManagerD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r5, [pc, #40]
    ldr r0, [r5]
    cmp r0, #0
    bne |L00486e0c|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L00486e0c|
    mov r0, #0
    str r0, [r5]
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x006a39ac
}
}
