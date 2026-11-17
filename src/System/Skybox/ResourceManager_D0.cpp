// System::Skybox::ResourceManager::~ResourceManager @ 0x003fd2f0 (52-byte
// retail span, 0x003fd2f0..0x003fd324; vtable slot 0x04, deleting variant).
// Deleting destructor: restores the class vptr, destroys the single 4-byte
// resource object at +0x18 through its own destructor 0x003496ac (element size
// 4, count 1) and frees the object.
//
// Image symbol: _ZN6System6Skybox15ResourceManagerD0Ev
//
// Lane: asm. Retail stores the vptr as the literal 0x0064ba64 (table 0x0064ba5c
// in the raw data tail) instead of a _ZTVN6System6Skybox15ResourceManagerE
// reference, and it calls __aeabi_vec_dtor with the element destructor handed in
// as a register operand: the header keeps the member as raw `u8 m_resource18[4]`
// because its type is unknown, so no declared member type makes armcc emit that
// pair. The pin is the first virtual in include/System/Skybox/ResourceManager.h,
// so a definition would also place the complete-object body 0x003fd324 here.
#include <System/Skybox/ResourceManager.h>

extern "C"
{
__asm void _ZN6System6Skybox15ResourceManagerD0Ev()
{
    IMPORT _ZdlPv
    IMPORT __aeabi_vec_dtor
    ldr r1, [pc, #36]
    push {r4, lr}
    mov r4, r0
    str r1, [r0], #24
    ldr r1, [pc, #24]
    mov r3, #1
    mov r2, #4
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064ba64
    DCD 0x003496ac
}
}
