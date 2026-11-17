// gfl2::thread::EventAdapter3ds::~EventAdapter3ds @ 0x003674c8 (16-byte retail span,
// 0x003674c8..0x003674d8; the last four bytes are the vtable pool word).
//
// Complete-object destructor. The embedded light event at +0x4 owns no kernel
// object, so the body only rewrites the vptr.
//
// Image symbol: _ZN4gfl26thread15EventAdapter3dsD1Ev
//
// Lane: asm. It is a destructor with a fixed vptr literal (0x00649578): the C++
// spelling `~EventAdapter3ds() {}` emits both D0 and D1 plus a `_ZTV` reference,
// and retail keeps the vtable in the raw data tail.
//
// C++ equivalent:
//   EventAdapter3ds::~EventAdapter3ds()
//   {
//   }
extern "C"
{
__asm void _ZN4gfl26thread15EventAdapter3dsD1Ev()
{
    ldr r1, [pc, #4]
    str r1, [r0]
    bx lr
    DCD 0x00649578
}
}
