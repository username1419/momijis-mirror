// AppRenderingPipeLine::~AppRenderingPipeLine @ 0x00161b08 (104-byte retail
// span, 0x00161b08..0x00161b70; vtable slot 1, deleting variant).
// Releases the layout render path at +0x88 and the GL heap allocator at +0x80
// through their vtable slot 1, clears both slots, then frees the object with
// operator delete 0x00301810.
//
// Image symbol: _ZN20AppRenderingPipeLineD0Ev
//
// C++ equivalent: `~AppRenderingPipeLine() { delete m_pLayoutRenderPath;
// delete m_pGLHeapAllocator; }` plus `operator delete(this)`.
//
// Lane: asm. Retail writes the vptr literal 0x0063d880 where C++ emits a
// _ZTV20AppRenderingPipeLine reference, and the tail branch into the ARM
// operator delete is preceded by a `mov r0, r0` interworking pad and a nop that
// armcc only puts in hand-written asm.
#include <AppRenderingPipeLine.h>

extern "C"
{
__asm void _ZN20AppRenderingPipeLineD0Ev()
{
    IMPORT func_00301810
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r2, =0x0063d880
    ldr r1, [r0, #0x88]
    mov r5, #0x0
    str r2, [r0, #0x0]
    cmp r1, #0x0
    beq path
    ldr r0, [r1, #0x0]
    ldr r2, [r0, #0x4]
    mov r0, r1
    blx r2
    str r5, [r4, #0x88]
path
    ldr r0, [r4, #0x80]
    cmp r0, #0x0
    beq del
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
    str r5, [r4, #0x80]
del
    mov r0, r4
    mov r0, r0
    pop {r4, r5, r6, lr}
    nop
    b func_00301810
}
}
