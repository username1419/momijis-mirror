// System::Skybox::Skybox::~Skybox @ 0x003fe460 (retail span
// 0x003fe460..0x003fe484, 36 bytes).
// Complete-object destructor of the skybox container: it restores the class's
// vptr (the literal 0x0064bab4, which is the vtable's slot 0) and releases every
// registered part through DestroyAll. Runs at scene teardown.
//
// Image symbol: _ZN6System6Skybox6SkyboxD1Ev
//
// C++ equivalent: vptr = (void*)0x0064bab4; DestroyAll();  // DestroyAll is
// func_003fd908.
//
// Lane: asm. Complete-object destructor that stores a fixed vptr literal: a C++
// ~Skybox() emits D0/D1/D2 as a group (D0 is pinned separately at 0x003fe43c)
// and spells the store as `_ZTVN6System6Skybox6SkyboxE + 8`, which cannot be
// placed because retail's vtable is raw data in the image's tail
// (notes/asm_to_cpp.md, "Vtable-carrying constructors in C++").
#include <System/Skybox/Skybox.h>

extern "C"
{
__asm void _ZN6System6Skybox6SkyboxD1Ev()
{
    IMPORT func_003fd908
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    mov r0, r4
    bl func_003fd908
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064bab4
}
}
