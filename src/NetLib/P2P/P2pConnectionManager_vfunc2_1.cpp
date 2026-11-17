// NetLib::P2P::P2pConnectionManager::vfunc2_1 @ 0x004cefd4 (12-byte retail span,
// 0x004cefd4..0x004cefe0).
//
// Second slot of the secondary vtable group whose offset-to-top is -4: it raises the flag
// that lives at +0x54 of the primary object through the listener sub-object at +4.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc2_1Ev
//
// Lane: asm. `this` is the listener sub-object at +4, so the byte retail raises at this+0x50
// is the primary object's +0x54; the class body declares no such base and no field at that
// offset, and C++ member access would address +0x50 of the primary object.
//
// C++ equivalent:
//   void NetLib::P2P::P2pConnectionManager::vfunc2_1()  // this is the +4 listener sub-object
//   {
//       bUnk54 = 1;
//   }
extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc2_1Ev()
{
    mov     r1, #1
    strb    r1, [r0, #0x50]
    bx      lr
}
}
