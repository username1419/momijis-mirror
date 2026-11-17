// NetLib::HTTP::NexHttpConnection::vfunc_0 @ 0x003ec2c0 (retail span 0x003ec2c0..0x003ec2d4, 20 bytes).
// Connection slot 0 forwards to the embedded NexHttpResponse at +0x04: it calls
// the response's slot 0 and rewinds the pointer it returns to this object.
//
// Image symbol: _ZN6NetLib4HTTP17NexHttpConnection7vfunc_0Ev
//
// Lane: asm. The C++ spelling
//   return (NexHttpConnection*)((u8*)m_response.vfunc_0() - 4);
// reproduces the 20-byte body byte for byte, but vfunc_0 is slot +0x00 of the
// primary vtable group at 0x0064b4dc, i.e. the class's key function, so the TU
// also emits _ZTVN6NetLib4HTTP17NexHttpConnectionE (and its .constdata_ copy),
// which has no scatter region. Key-function rule, notes/asm_to_cpp.md.
#include <NetLib/HTTP/NexHttpConnection.h>

extern "C"
{
__asm void _ZN6NetLib4HTTP17NexHttpConnection7vfunc_0Ev()
{
    IMPORT _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev
    add     r0, r0, #4
    push    {r4, lr}
    bl      _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev
    sub     r0, r0, #4
    pop     {r4, pc}
}
}
