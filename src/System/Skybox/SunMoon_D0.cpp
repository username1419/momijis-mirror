// System::Skybox::SunMoon::~SunMoon @ 0x003fea28 (retail span
// 0x003fea28..0x003fea54, 44 bytes).
// Deleting destructor of the sun/moon billboards: it stores the vptr literal,
// runs the part's own vfunc_3 to release the part objects, chains to
// PartsBase::~PartsBase and then frees the storage. The scene owns the object,
// so this slot is only reached when the parts are replaced.
//
// Image symbol: _ZN6System6Skybox7SunMoonD0Ev
//
// C++ equivalent: vptr = (void*)0x0064bac4; vfunc_3(); PartsBase::~PartsBase();
//                 operator delete(this);
//
// Lane: asm. Deleting-destructor pin (D1 is at 0x003fea54) with a fixed vptr
// literal 0x0064bac4: C++ emits the three destructor variants as one group and
// reaches the vptr through `_ZTVN6System6Skybox7SunMoonE + 8`, which retail
// keeps as raw data in the image's tail (notes/asm_to_cpp.md).
#include <System/Skybox/SunMoon.h>

extern "C"
{
__asm void _ZN6System6Skybox7SunMoonD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN6System6Skybox9PartsBaseD1Ev
    IMPORT _ZN6System6Skybox7SunMoon7vfunc_3Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #24]
    str r0, [r4]
    mov r0, r4
    bl _ZN6System6Skybox7SunMoon7vfunc_3Ev
    mov r0, r4
    bl _ZN6System6Skybox9PartsBaseD1Ev
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064bac4
}
}
