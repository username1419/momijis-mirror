// gfl2::heap::CTRExpHeap complete-object destructor (vtable 0x006490e0 slot 0).
// The base destructor only stores the vptr of a dying object, so armcc elides
// the whole inline body and the slot is empty in retail.
//
// C++ equivalent:
//   ~CTRExpHeap() {}
//
// Retail span 0x003605e0..0x003605e4 (4 bytes).
extern "C"
{
__asm void _ZN4gfl24heap10CTRExpHeapD1Ev()
{
    mov r0, r0
}
}
