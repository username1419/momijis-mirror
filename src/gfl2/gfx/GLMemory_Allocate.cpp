// gfl2::gfx::GLMemory::Allocate @ 0x00357a08 (120 bytes: 0x64 of code + the
// 4-word pool at 0x00357a70).
//
// Bumps the gfx use counter and returns a <size>-byte block from the current
// instance allocator (IGLAllocator::Alloc, vtable slot at +0x8). Every GL
// object creation in the engine goes through it.
//
// C++ equivalent (does not match: the compiled-out assert leaves armcc's
// four-zeroed-argument + `mov r0,r0` barrier block behind, which no source
// form reproduces):
//   void* GLMemory::Allocate(u32 size)
//   {
//       g_gfxUseCount++;
//       IGLAllocator* pAllocator = (IGLAllocator*)GetAllocator();
//       return pAllocator->Alloc(size);
//   }
#include <nn/types.h>

extern "C"
{
__asm void* _ZN4gfl23gfx8GLMemory8AllocateEj()
{
    stmdb sp!,{r4,lr}
    mov r4,r0
    ldr r0,litUseCount
    ldr r1,litNewParameterAllocator
    ldr r2,[r0,#0x0]
    add r2,r2,#0x1
    str r2,[r0,#0x0]
    ldr r0,[r1,#0x0]
    cmp r0,#0x0
    bne L_00357a5c
    ldr r0,litInstanceAllocator
    ldr r0,[r0,#0x0]
    cmp r0,#0x0
    bne L_00357a5c
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,litUserAllocator
    ldr r0,[r0,#0x0]
L_00357a5c
    ldr r1,[r0,#0x0]
    ldr r2,[r1,#0x8]
    mov r1,r4
    ldmia sp!,{r4,lr}
    bx r2
litUseCount              DCD 0x006a3b10
litNewParameterAllocator DCD 0x0066ed44
litInstanceAllocator     DCD 0x0066ed3c
litUserAllocator         DCD 0x0066ed38
}
}
