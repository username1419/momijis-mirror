// NetEvent::JoinFestaAttractionResult::JoinFestaAttractionResultEvent
// ~JoinFestaAttractionResultEvent (deleting) @ 0x00439cc4 (36-byte retail span,
// 0x00439cc4..0x00439ce8; the pool word ends the span).
// Vtable slot 0x4: republish the vtable, destroy the attraction-data member at
// +0x18 in place, then release the event through operator delete.
//
// Image symbol: _ZN8NetEvent25JoinFestaAttractionResult30JoinFestaAttractionResultEventD0Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064cafc and keeps an
// interworking `mov r0, r0` pad after the member destructor; C++ would reference
// `_ZTV<Class>` (no scatter region) and emit D0/D1 in one section.
//
// C++ equivalent:
//   NetEvent::JoinFestaAttractionResult::JoinFestaAttractionResultEvent
//   ::~JoinFestaAttractionResultEvent()   // +0x04
//   {
//       delete this;   // the +0x18 JoinFestaAttractionData member is destroyed first
//   }
extern "C"
{
__asm void _ZN8NetEvent25JoinFestaAttractionResult30JoinFestaAttractionResultEventD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
    ldr r1, [pc, #24]
    push {r4, lr}
    str r1, [r0], #24
    bl _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
    sub r0, r0, #24
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064cafc
}
}
