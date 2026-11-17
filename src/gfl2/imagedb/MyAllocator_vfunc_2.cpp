// gfl2::imagedb::MyAllocator complete-object destructor: publishes both vptrs
// (the allocator interface at +0x0 and the embedded heap's at +0x4), finalizes
// the heap and destroys it.
//
// C++ equivalent:
//   gfl2::imagedb::MyAllocator::~MyAllocator()
//   {
//     this->heap.FinalizeHeap();
//     this->heap.DestroyHeap();
//   }
//
// Retail span 0x00367c7c..0x00367cb0 (52 bytes).
extern "C"
{
__asm void _ZN4gfl27imagedb11MyAllocatorD1Ev()
{
    IMPORT func_0017609c
    IMPORT func_0017741c
    ldr r1, [pc, #36]
    push {r4, lr}
    str r1, [r0], #4
    ldr r1, [pc, #28]
    mov r4, r0
    str r1, [r0]
    bl func_0017609c
    mov r0, r4
    bl func_0017741c
    sub r0, r0, #4
    pop {r4, pc}
    DCD 0x006495f0
    DCD 0x0063de5c
}
}
