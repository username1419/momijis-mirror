// gfl2::heap::GflHeapBaseLower deleting destructor (vtable 0x006491f0 slot 1).
//
// C++ equivalent:
//   void GflHeapBaseLower::D0()
//   { this->~GflHeapBaseLower(); operator delete(this); }
//
// Retail span 0x0036073c..0x0036074c (16 bytes).
extern "C"
{
__asm void _ZN4gfl24heap16GflHeapBaseLowerD0Ev()
{
    IMPORT _ZN4gfl24heap11GflHeapBaseD1Ev
    IMPORT _ZdlPv
    push {r4, lr}
    bl _ZN4gfl24heap11GflHeapBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
}
}
