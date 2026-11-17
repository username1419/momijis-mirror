// NetLib::HTTP::NexHttpConnection::vfunc2_1 @ 0x004cf104 (retail span
// 0x004cf104..0x004cf118, 20 bytes).
//
// Secondary vtable (offset-to-top -4) slot 0x04: runs the embedded
// NetLib::HTTP::NexHttpResponse destructor body and then frees the enclosing
// object. The address handed to operator delete is the value that
// NexHttpResponse::vfunc_0 leaves in r0 minus 4, not `this`, so the callee's
// return value is what identifies the allocation base.
//
// Image symbol: _ZN6NetLib4HTTP17NexHttpConnection8vfunc2_1Ev
//
// Lane: asm. The class has no header in the tree
// (include/NetLib/HTTP/NexHttpConnection.h does not exist) and the body rebuilds
// the delete base from the callee's return register (`sub r0, r0, #4`) before
// tail-branching to operator delete (0x0017b9ec, `operator.delete` in
// build_tools/code_bin_functions.csv). No operator delete call in C++ passes a
// pointer computed from a callee's return value.
//
// C++ equivalent:
//   void NexHttpConnection::vfunc2_1()   // this = sub-object at +0x4
//   {
//       pResponse->vfunc_0();            // embedded NexHttpResponse destructor body
//       operator delete(/* r0 - 4 */);   // 0x0017b9ec
//   }

extern "C"
{
__asm void _ZN6NetLib4HTTP17NexHttpConnection8vfunc2_1Ev()
{
    IMPORT _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev
    IMPORT func_0017b9ec
    push    {r4, lr}
    bl      _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev
    pop     {r4, lr}
    sub     r0, r0, #4
    b       func_0017b9ec
}
}
