// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_0 @ 0x004cc2d4
// (retail span 0x004cc2d4..0x004cc308, 52 bytes).
// Entry of the view's third base vtable (+0xc8, slot +0x00): it rebases to the
// primary object at this-0xc8, runs the three-argument lookup 0x0046c5a8 and,
// when that returns a record and the view owns one, stamps the record at +0xc
// with it and marks it dirty.
//
// Image symbol: _ZThn200_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19CallBack_CursorMoveEPvPKvjj
//
// Lane: asm. The pin is a non-virtual thunk symbol: `_ZThn` names are emitted by
// armcc for a vtable entry of a class that really derives from the +0xc8
// sub-object, never from a C++ definition, and this body is not a plain `this`
// adjustment either - it carries the whole lookup and the conditional store, so
// neither a thunk nor a member function reproduces the name.
extern "C"
{
__asm void _ZThn200_N9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView19CallBack_CursorMoveEPvPKvjj()
{
    IMPORT func_0046c5a8
    push {r4, lr}
    sub r4, r0, #0xc8
    ldr r1, [sp, #8]
    mov r0, r4
    bl func_0046c5a8
    cmp r0, #0
    ldrne r1, [r4, #0xec]
    cmpne r1, #0
    beq |L4cc304|
    mov r2, #1
    str r0, [r1, #0xc]
    strb r2, [r1, #0x10]
|L4cc304|
    pop {r4, pc}
}
}
