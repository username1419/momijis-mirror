// app::util::Heap::~Heap @ 0x00316d1c (retail span 0x00316d1c..0x00316d40, 36 bytes).
// Deleting destructor of the heap wrapper the app utilities allocate through: it
// restores the class vtable, hands the wrapped heaps and allocators back through
// Heap::Delete and then releases the object itself.
//
// Image symbol: _ZN3app4util4HeapD0Ev
//
// Lane: deleting destructor. The vptr store is retail's literal 0x00647124, which
// C++ only reaches as a _ZTV<Heap> reference the raw data tail would have to
// export, and one C++ destructor definition emits the D0/D1/D2 group while the D1
// slot is pinned separately at 0x00316d40 (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN3app4util4HeapD0Ev()
{
    IMPORT func_00316c20
    IMPORT _ZdlPv
    ldr r1, [pc, #24]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_00316c20
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00647124
}
}
