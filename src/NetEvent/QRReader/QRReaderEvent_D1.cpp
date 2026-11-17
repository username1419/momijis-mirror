// NetEvent::QRReader::QRReaderEvent::~QRReaderEvent @ 0x0043d4dc (24-byte retail
// span, 0x0043d4dc..0x0043d4f4).
// Vtable slot 0x00, complete object. Adjusts `this` to the NijiNetworkErrorListener
// sub-object at +0x18, runs the base teardown there, then rewinds to the primary
// object and tail branches to GameSys::GameEvent's complete-object destructor.
//
// Image symbol: _ZN8NetEvent8QRReader13QRReaderEventD1Ev
//
// Lane: asm. The span carries a `mov r0, r0` interworking pad (0xe1a00000) that no
// source form emits, and the +0x18/-0x18 round trip around the base call is a
// shape C++ only produces as a separate adjustor thunk (the pinned symbol is the
// non-thunk slot). A C++ destructor would also emit the deleting slot in this
// same section and store the class vptr.
//
// C++ equivalent: NetEvent::QRReader::QRReaderEvent::~QRReaderEvent() { }   // +0x00
// (the base sub-object's teardown is all this slot does)
extern "C"
{
__asm void _ZN8NetEvent8QRReader13QRReaderEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    add r0, r0, #24
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #24
    b _ZN7GameSys9GameEventD1Ev
}
}
