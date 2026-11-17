// Sound::BGMLevelManager::~BGMLevelManager @ 0x003bc0bc (36-byte retail span,
// 0x003bc0bc..0x003bc0e0; vtable slot 0x00, complete-object variant).
// Complete-object teardown: restores the class vptr and releases the level table
// at +0xc with operator delete[]. Nothing else in the object owns a resource, so
// it returns `this` for the deleting sibling 0x003bc094 to free.
//
// Image symbol: _ZN5Sound15BGMLevelManagerD1Ev
//
// C++ equivalent: `this->vptr = &BGMLevelManager_vtbl; delete[] m_pLevels;`
//
// Lane: asm. Retail stores the vptr as the literal 0x0064abb0 (the table in the
// raw data tail, which has no scatter region) where a C++ definition emits a
// _ZTVN5Sound15BGMLevelManagerE reference, and include/Sound/BGMLevelManager.h
// declares this destructor as the class's first virtual, so a definition is the
// key function and would place the deleting body 0x003bc094 in this TU as well.
#include <Sound/BGMLevelManager.h>

extern "C"
{
__asm void _ZN5Sound15BGMLevelManagerD1Ev()
{
    IMPORT _ZdaPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #16]
    str r0, [r4]
    ldr r0, [r4, #12]
    bl _ZdaPv
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064abb0
}
}
