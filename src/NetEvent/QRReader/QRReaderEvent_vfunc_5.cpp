// NetEvent::QRReader::QRReaderEvent::vfunc_5 @ 0x0047925c (8-byte retail span,
// 0x0047925c..0x00479264).
// Vtable slot 0x14. The slot has no body of its own: it adjusts `this` to the
// NijiNetworkErrorListener sub-object and falls through into the function that
// follows at 0x00479264 instead of returning. Nothing in the image calls it.
//
// Image symbol: _ZN8NetEvent8QRReader13QRReaderEvent7vfunc_5Ev
//
// Lane: asm. The span is `add r0, r0, #0x18` plus the `mov r0, r0` interworking
// pad (0xe1a00000), and the function has no epilogue at all: it falls through into
// 0x00479264. Neither the pad nor a fall-through body is reachable from C++, whose
// smallest form here is a `bx lr`.
//
// C++ equivalent: NetEvent::QRReader::QRReaderEvent::vfunc_5() { }   // +0x14, falls into the next function
extern "C"
{
__asm void _ZN8NetEvent8QRReader13QRReaderEvent7vfunc_5Ev()
{
    add r0, r0, #24
    mov r0, r0
}
}
