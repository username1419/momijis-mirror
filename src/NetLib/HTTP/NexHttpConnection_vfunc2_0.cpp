// NetLib::HTTP::NexHttpConnection::vfunc2_0 @ 0x004cf118 (16-byte retail span,
// 0x004cf118..0x004cf128).
//
// Destructor slot of the secondary vtable group at offset-to-top -4: it runs the embedded
// NexHttpResponse destructor with the sub-object as receiver and returns that call's result
// minus 4, which puts the pointer back on the enclosing connection.
//
// Image symbol: _ZN6NetLib4HTTP17NexHttpConnection8vfunc2_0Ev
//
// Lane: asm. The return value is the callee's r0 with a raw -4 byte adjustment through a
// different class's virtual, so C++ would need a pointer-adjusting cast and the NexHttpResponse
// base at +4, which the header does not declare.
//
// C++ equivalent:
//   u8* NetLib::HTTP::NexHttpConnection::vfunc2_0()
//   {
//       return pResponse->vfunc_0() - 4;  // NexHttpResponse sits at +4 of the connection
//   }
extern "C"
{
__asm void _ZN6NetLib4HTTP17NexHttpConnection8vfunc2_0Ev()
{
    IMPORT _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev
    push    {r4, lr}
    bl      _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev
    sub     r0, r0, #4
    pop     {r4, pc}
}
}
