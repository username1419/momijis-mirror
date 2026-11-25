// NetAppLib::JoinFesta::JoinFestaAttractionManager::vfunc_2 @ 0x0048c7ac
// (retail span 0x0048c7ac..0x0048c82c, 128 bytes).
// Refreshes the attraction the player has open: it copies the personal-data
// manager's selected attraction id into the request state at +0xa, stores the
// request kind at +0x8/+0x9, posts it to the packet manager and hands it to the
// local handler. Slot +0x8, the same job as vfunc_0 without the request argument.
//
// Image symbol: _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager21OpenAttractionDefaultEv
//
// Lane: asm. The span carries armcc's compiled-out GFL_ASSERT stub - `mov r3,#0;
// mov r2,r3; mov r1,r3; mov r0,r3` followed by the `mov r0, r0` interworking
// barrier - wedged between the id compare and the request-kind store, plus the
// two `nop`s that pad the tail call to the packet manager. No source form emits
// either shape (notes/asm_to_cpp.md, "What blocks the rest").
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager21OpenAttractionDefaultEv()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    IMPORT func_00486618
    IMPORT func_0048ccc4
    IMPORT func_004c7a90
    push {r4, r5, r6, lr}
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    add r0, r0, #8
    mov r5, r0
    bl func_004c7a90
    cmp r0, #0
    beq |L0048c7dc|
    mov r0, r5
    add r0, r0, #520
    ldrb r0, [r0, #46]
    strb r0, [r4, #10]
|L0048c7dc|
    ldrb r0, [r4, #10]
    cmp r0, #84
    bne |L0048c7fc|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L0048c7fc|
    mov r1, #2
    mov r0, #0
    strb r1, [r4, #8]
    strb r0, [r4, #9]
    mov r0, r4
    bl func_0048ccc4
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    add r1, r4, #4
    pop {r4, r5, r6, lr}
    b func_00486618
}
}
