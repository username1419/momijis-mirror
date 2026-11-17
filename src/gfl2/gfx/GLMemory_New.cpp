// gfl2::gfx::GLMemory::New @ 0x00352f2c (68-byte retail span,
// 0x00352f2c..0x00352f70: 0x40 of code and the pool word holding
// &var_006a3b10).
// Creates one GL object: bumps the gfx use count, takes 0x14 bytes from the
// allocator GetAllocator picks (IGLAllocator::Alloc) and constructs a
// ctr::CTRDisplayList in place. A failed allocation returns null and leaves the
// object unbuilt; the successful construction is a tail branch into the
// constructor.
//
// Image symbol: _ZN4gfl23gfx8GLMemory3NewEv
//
// Lane: asm. Retail holds the 0x14 size in r4 across the GetAllocator call
// (`mov r4, #0x14` right after the prologue, then `mov r1, r4` for Alloc),
// while armcc 4.1 rematerializes it at the call site as `mov r1, #0x14` for
// every spelling of the same body (an enum constant, a named `u32` local
// loaded before the counter bump, or a constant folded argument). The
// resulting section is four bytes shorter than the span, so the size stays
// asm.
//
// C++ equivalent:
//   GLMemory* GLMemory::New()
//   {
//       var_006a3b10++;
//       IGLAllocator* pAllocator = GetAllocator();
//       void* pMemory = pAllocator->Alloc(0x14);
//       if (pMemory == NULL)
//           return NULL;
//       return new (pMemory) ctr::CTRDisplayList();
//   }
#include <gfl2/gfx/GLMemory.h>

extern "C"
{
__asm gfl2::gfx::GLMemory* _ZN4gfl23gfx8GLMemory3NewEv()
{
    IMPORT _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    IMPORT _ZN4gfl23gfx3ctr14CTRDisplayListC1Ev

    ldr     r0,litUseCount
    stmdb   sp!,{r4,lr}
    mov     r4,#0x14
    ldr     r1,[r0,#0x0]
    add     r1,r1,#0x1
    str     r1,[r0,#0x0]
    bl      _ZN4gfl23gfx8GLMemory12GetAllocatorEv
    ldr     r1,[r0,#0x0]
    ldr     r2,[r1,#0x8]
    mov     r1,r4
    blx     r2
    cmp     r0,#0x0
    beq     L_00352f68
    ldmia   sp!,{r4,lr}
    b       _ZN4gfl23gfx3ctr14CTRDisplayListC1Ev
L_00352f68
    ldmia   sp!,{r4,pc}
litUseCount  DCD 0x006a3b10
}
}
