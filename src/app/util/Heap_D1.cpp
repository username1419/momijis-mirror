// app::util::Heap::~Heap @ 0x00316d40 (36-byte retail span,
// 0x00316d40..0x00316d64; the last word is the vptr literal).
//
// Complete-object destructor: it republishes the vptr and runs
// app::util::Heap::Delete (0x00316c20) on the object, which releases the heap
// storage this wrapper owns.
//
// Image symbol: _ZN3app4util4HeapD1Ev
//
// Lane: asm. C++ stores the vptr as _ZTV<Heap> + 8, while retail stores the fixed
// literal 0x00647124, and one destructor definition emits the D0/D1 pair from a
// single body.
//
// C++ equivalent:
//   Heap::~Heap()
//   {
//       Delete();
//   }

extern "C"
{
__asm void _ZN3app4util4HeapD1Ev()
{
    IMPORT func_00316c20
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    mov r0, r4
    bl func_00316c20
    mov r0, r4
    pop {r4, pc}
    DCD 0x00647124
}
}
