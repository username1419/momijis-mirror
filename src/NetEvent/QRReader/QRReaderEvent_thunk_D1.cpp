// NetEvent::QRReader::QRReaderEvent non-virtual thunk to ~QRReaderEvent @
// 0x004cd334 (20-byte retail span, 0x004cd334..0x004cd348).
// Thunk for the NijiNetworkErrorListener sub-object at +0x18: rewinds `this` by 24
// and tail calls GameSys::GameEvent's complete-object destructor. The class's own
// complete-object destructor is at 0x0043d4dc.
//
// Image symbol: _ZThn24_N8NetEvent8QRReader13QRReaderEventD1Ev
//
// Lane: asm. The pinned `_ZThn24_` spelling is only emitted for a thunk armcc
// places from the class definition, which has no header here and would emit
// `_ZTV`, and the span carries a `mov r0, r0` interworking pad (0xe1a00000) that
// no source form produces.
//
// C++ equivalent: NetEvent::QRReader::QRReaderEvent::~QRReaderEvent() { }   // this -= 24
extern "C"
{
__asm void _ZThn24_N8NetEvent8QRReader13QRReaderEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #24
    b _ZN7GameSys9GameEventD1Ev
}
}
