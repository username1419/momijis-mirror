// gfl2::thread::ThreadAdapter3ds deleting destructor: run the complete-object
// destructor, then operator delete(this).
//
// C++ equivalent:
//   gfl2::thread::ThreadAdapter3ds::~ThreadAdapter3ds() {}   // deleting variant
//
// Retail span 0x003678ec..0x003678fc (16 bytes).
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3dsD0Ev()
{
    IMPORT _ZN4gfl26thread16ThreadAdapter3dsD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl26thread16ThreadAdapter3dsD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
