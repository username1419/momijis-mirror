// gfl2::imagedb::MyAllocator slot 0: allocate through the nn::fnd exp heap
// embedded at +0x4.
//
// C++ equivalent:
//   void *gfl2::imagedb::MyAllocator::Allocate(u32 size, u32 align)
//   {
//     return this->heap.Allocate(size, align, 0, 0, false);
//   }
//
// Retail span 0x00367c1c..0x00367c44 (40 bytes).
extern "C"
{
__asm void _ZN4gfl27imagedb11MyAllocator7vfunc_0Ejj()
{
    IMPORT func_00176038
    mov r3, #0
    push {r4, lr}
    sub sp, sp, #8
    mov r4, r3
    mov ip, r3
    add r0, r0, #4
    stmia sp, {r4, ip}
    bl func_00176038
    add sp, sp, #8
    pop {r4, pc}
}
}
