// System::Skybox::Skybox::~Skybox @ 0x003fe43c (retail span
// 0x003fe43c..0x003fe460, 36 bytes).
//
// Deleting destructor (vtable slot 0x04). It stores the vptr 0x0064bab4, runs the
// container's DestroyAll helper on it (func_003fd908), which is why the frame
// exists, and tail-branches into operator delete.
//
// Image symbol: _ZN6System6Skybox6SkyboxD0Ev
//
// Lane: asm. Fixed vptr literal 0x0064bab4 plus a `push {r4, lr}` frame whose only
// job is to keep `this` across the helper call before the `b _ZdlPv` tail branch;
// that frame is the compiler's, not source.
//
// C++ equivalent:
//   System::Skybox::Skybox::~Skybox()
//   {
//       dwUnk00 = 0x0064bab4;       // vptr
//       DestroyAll();               // 0x003fd908, releases the parts
//       operator delete(this);
//   }
#include <System/Skybox/Skybox.h>

extern "C"
{
__asm void _ZN6System6Skybox6SkyboxD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_003fd908 // System::Skybox::Skybox::DestroyAll
    ldr r1, [pc, #24]
    push {r4, lr}
    mov r4, r0
    str r1, [r0]
    bl func_003fd908
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064bab4
}
}
