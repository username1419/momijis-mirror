// System::Skybox::Cloud::~Cloud @ 0x003fd85c (40-byte retail span,
// 0x003fd85c..0x003fd884; vtable slot 0x00, complete-object variant).
// Complete-object teardown: restores the Cloud vptr, releases the two parts
// through vfunc_3 (the free slot of its own table) and then tail-branches into
// PartsBase::~PartsBase, which restores the base vptr.
//
// Image symbol: _ZN6System6Skybox5CloudD1Ev
//
// C++ equivalent:
//   this->vptr = &Cloud_vtbl;
//   this->vfunc_3();
//   PartsBase::~PartsBase();
//
// Lane: asm. The vptr is the literal 0x0064ba94 from the raw data tail rather
// than a _ZTVN6System6Skybox5CloudE reference, and this destructor is the first
// virtual in include/System/Skybox/Cloud.h, so a C++ definition is the key
// function and would also place the deleting body 0x003fd830 in this TU.
#include <System/Skybox/Cloud.h>

extern "C"
{
__asm void _ZN6System6Skybox5CloudD1Ev()
{
    IMPORT _ZN6System6Skybox9PartsBaseD1Ev
    IMPORT _ZN6System6Skybox5Cloud7vfunc_3Ev
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    str r0, [r4]
    mov r0, r4
    bl _ZN6System6Skybox5Cloud7vfunc_3Ev
    mov r0, r4
    pop {r4, lr}
    b _ZN6System6Skybox9PartsBaseD1Ev
    DCD 0x0064ba94
}
}
