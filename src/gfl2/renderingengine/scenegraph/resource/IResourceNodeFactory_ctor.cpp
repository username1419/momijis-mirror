// gfl2::renderingengine::scenegraph::resource::IResourceNodeFactory constructor
// @ 0x00338288 (140 bytes: 0x78 of code + the 5-word pool at 0x00338300).
//
// Ghidra calls it gfl2::gfx::GLMemory::NewObject: it constructs the GLMemory
// base subobject (base vptr, allocator) and then its own vptr, leaving +0x8 for
// the derived part. ResourceManager::Create uses it as the "construct the
// common base of a pooled resource node" step and overwrites the vptr with the
// concrete class's right afterwards.
//
// C++ equivalent (does not match: two fixed vptr literals plus a
// compiled-out assert's four-zeroed-argument + `mov r0,r0` barrier block):
//   IResourceNodeFactory::IResourceNodeFactory()
//   {
//       this->GLMemory::vptr = GLMEMORY_VTABLE;
//       this->pAllocator = 0;
//       if (g_pNewParameterAllocator != 0 || g_pInstanceAllocator != 0)
//           this->pAllocator = (IGLAllocator*)GetAllocator();
//       g_pNewParameterAllocator = 0;
//       this->vptr = IRESOURCENODEFACTORY_VTABLE;
//       this->mField0x8 = 0;
//   }
#include <nn/types.h>

extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource20IResourceNodeFactoryC1Ev()
{
    stmdb sp!,{r4,r5,r6,lr}
    mov r4,r0
    ldr r0,litGLMemoryVtable
    ldr r6,litNewParameterAllocator
    ldr r1,litInstanceAllocator
    mov r5,#0x0
    stmia r4,{r0,r5}
    ldr r0,[r6,#0x0]
    ldr r1,[r1,#0x0]
    orrs r2,r0,r1
    beq L_003382e8
    cmp r0,#0x0
    bne L_003382e4
    cmp r1,#0x0
    movne r0,r1
    bne L_003382e4
    mov r3,#0x0
    mov r2,r3
    mov r1,r3
    mov r0,r3
    mov r0,r0
    ldr r0,litUserAllocator
    ldr r0,[r0,#0x0]
L_003382e4
    str r0,[r4,#0x4]
L_003382e8
    ldr r0,litFactoryVtable
    str r5,[r6,#0x0]
    str r0,[r4,#0x0]
    mov r0,r4
    str r5,[r4,#0x8]
    ldmia sp!,{r4,r5,r6,pc}
litNewParameterAllocator DCD 0x0066ed44
litInstanceAllocator     DCD 0x0066ed3c
litGLMemoryVtable        DCD 0x00648fd0
litUserAllocator         DCD 0x0066ed38
litFactoryVtable         DCD 0x00647c0c
}
}
