// NetLib::HTTP::NexHttpConnection deleting destructor @ 0x003ec2a8 (retail span
// 0x003ec2a8..0x003ec2c0, 24 bytes), vtable slot 0x4.
// Runs the embedded NetLib::HTTP::NexHttpResponse destructor body on the +0x4 sub-object and
// frees the enclosing object through nn::nex::RootObject::operator delete (0x0017b9ec).
//
// Image symbol: _ZN6NetLib4HTTP17NexHttpConnection7vfunc_1Ev
//
// Embedded asm: the body advances `this` by 4 for the response destructor, steps it back with
// `sub r0, r0, #4` and branches to the deallocator; neither the adjustment nor the fixed `b`
// comes out of a C++ destructor.

extern "C"
{
// C++ shape: m_response04.~NexHttpResponse(); operator delete(this);
__asm void _ZN6NetLib4HTTP17NexHttpConnection7vfunc_1Ev()
{
    IMPORT _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev
    IMPORT func_0017b9ec
    add     r0, r0, #4
    push    {r4, lr}
    bl      _ZN6NetLib4HTTP15NexHttpResponse7vfunc_0Ev
    pop     {r4, lr}
    sub     r0, r0, #4
    b       func_0017b9ec
}
}
