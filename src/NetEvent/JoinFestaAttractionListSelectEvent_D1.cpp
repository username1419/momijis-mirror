// NetEvent::JoinFestaAttractionListSelect::JoinFestaAttractionListSelectEvent deleting
// destructor @ 0x00439fb8 (retail span 0x00439fb8..0x00439fec, 52 bytes: code plus the
// 4-byte vtable literal).
// Publishes the primary vptr 0x0064cb88 and its +0x28 secondary word at +0x18, calls
// 0x003f8c1c with 0x20, runs NetEventBase::~NetEventBase and frees the object through
// _ZdlPv.
//
// Image symbol: _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEventD0Ev
//
// Embedded asm: both vptr words come from one pool literal and its +0x28 offset, and
// the first store is the pre-indexed `str r1, [r0], #24` that already leaves r0 on the
// secondary slot.
//
// C++ shape: publish the vptrs, run the 0x003f8c1c teardown and the base destructor,
// delete this.

extern "C"
{
__asm void _ZN8NetEvent29JoinFestaAttractionListSelect34JoinFestaAttractionListSelectEventD0Ev()
{
    IMPORT _ZN8NetEvent12NetEventBaseD1Ev
    IMPORT _ZdlPv
    IMPORT func_003f8c1c
    ldr r1, [pc, #40]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #24
    add r2, r1, #40
    str r2, [r0]
    mov r0, #32
    bl func_003f8c1c
    mov r0, r4
    bl _ZN8NetEvent12NetEventBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064cb88
}
}
