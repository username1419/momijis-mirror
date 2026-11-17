// gfl2::gfx::ctr::CTRGL::~CTRGL @ 0x0035472c (retail span 0x0035472c..0x00354794,
// 104 bytes, plus the 12-byte literal pool at 0x00354788 holding the class vptr
// 0x00648f64, &var_0066ed30 and 0x003505d8), deleting destructor, vtable slot
// +0x04.
//
// Tears the singleton down in three steps: publishes the CTRGL vptr, clears the
// singleton pointer var_0066ed30 so nothing can reach the object again, destroys
// the two-element CTRCommandList array at +0x48 with __aeabi_vec_dtor, and hands
// the object to the allocator it holds at +0x4 through that allocator's slot
// +0x10 (IGLAllocator::Free). CTRGL_D1 at 0x00354798 is the teardown half.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGLD0Ev
//
// Lane: asm. The vptr store is a fixed literal (0x00648f64) and three store
// barriers (`mov r0, r0`) bracket the address arithmetic that materialises this
// + 0x2ac, this + 0x48 and this; the singleton clear is `str r1, [r2]` through
// the pool word &var_0066ed30, and the array destruction is a direct call to
// `__aeabi_vec_dtor` with the element destructor 0x003505d8, the element size
// 0x4c and the count 2 in registers. No header carries a class whose delete
// lowering produces that schedule, and CTRGL's first virtual is the destructor,
// so C++ would emit `_ZTV<CTRGL>` besides.
//
// C++ equivalent:
//   CTRGL::~CTRGL()
//   {
//       dwUnk00 = 0x00648f64; // the CTRGL vptr
//       var_0066ed30 = NULL;  // the singleton pointer, cleared before the teardown
//       destroyArray(aCommandList, 2); // __aeabi_vec_dtor, element dtor 0x003505d8, size 0x4c
//       pAllocator->Free(this); // +0x4, IGLAllocator slot +0x10
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr5CTRGLD0Ev()
{
    IMPORT __aeabi_vec_dtor
    ldr r2, [pc, #84]
    push {r4, lr}
    mov r1, #0
    str r2, [r0], #708
    ldr r2, [pc, #72]
    str r1, [r2]
    mov r0, r0
    sub r0, r0, #24
    mov r0, r0
    sub r4, r0, #684
    ldr r1, [pc, #52]
    mov r3, #2
    mov r2, #76
    sub r0, r0, #612
    blx __aeabi_vec_dtor
    mov r0, r4
    mov r0, r0
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    pop {r4, lr}
    bx r2
    DCD 0x00648f64
    DCD 0x0066ed30
    DCD 0x003505d8
}
}
