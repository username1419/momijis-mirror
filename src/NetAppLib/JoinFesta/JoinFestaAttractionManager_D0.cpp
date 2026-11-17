// NetAppLib::JoinFesta::JoinFestaAttractionManager::~JoinFestaAttractionManager
// (deleting) @ 0x0048d9cc (140-byte retail span, 0x0048d9cc..0x0048da58).
//
// Deleting destructor, vtable slot +0x18: it stores both vptrs (the primary table
// at +0x00 and the one 44 bytes into it at +0x14), releases the array at +0x1c
// with operator delete[], the object at +0x14 with operator delete, clears
// +0x14..+0x28, and drops the singleton slot at 0x006a39b4 (the assert fires when
// it was already cleared) before releasing the storage.
//
// Image symbol: _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManagerD0Ev
//
// Lane: asm. Two fixed vptr literals are stored, the complete and deleting forms
// share the D0/D1 pin, and `_ZdlPv` is the tail branch; a C++ destructor writes
// `_ZTV<Class>` and would also emit the class vtable.
#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

// C++ equivalent (the header models only the first four bytes, so the members
// below are raw offsets):
//   void JoinFestaAttractionManager::~JoinFestaAttractionManager()
//   {
//       m_vptr = 0x0064e5c0;                 // +0x00 primary vtable
//       m_vptr14 = 0x0064e5ec;               // +0x14 second table
//       if (*(void**)((u8*)this + 0x1c) != NULL)
//       {
//           delete[] *(void**)((u8*)this + 0x1c);
//           *(void**)((u8*)this + 0x1c) = NULL;
//       }
//       if (*(void**)((u8*)this + 0x14) != NULL)
//       {
//           delete *(void**)((u8*)this + 0x14);
//           *(void**)((u8*)this + 0x14) = NULL;
//       }
//       *(void**)((u8*)this + 0x18) = NULL;
//       *(void**)((u8*)this + 0x20) = NULL;
//       *(void**)((u8*)this + 0x24) = NULL;
//       *(void**)((u8*)this + 0x28) = NULL;
//       if (var_006a39b4 != NULL)
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       var_006a39b4 = NULL;
//   }
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManagerD0Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    ldr r1, [pc, #124]
    push {r4, r5, r6, lr}
    mov r5, r0
    add r2, r1, #44
    stm r0, {r1, r2}
    add r4, r0, #20
    ldr r0, [r0, #28]
    mov r6, #0
    cmp r0, #0
    beq |L0048d9fc|
    bl _ZdaPv
    str r6, [r4, #8]
|L0048d9fc|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0048da10|
    bl _ZdlPv
    str r6, [r4]
|L0048da10|
    str r6, [r4, #4]
    str r6, [r4, #12]
    str r6, [r4, #16]
    str r6, [r4, #20]
    ldr r4, [pc, #44]
    ldr r0, [r4]
    cmp r0, #0
    bne |L0048da40|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0048da40|
    mov r0, r5
    str r6, [r4]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064e5c0
    DCD 0x006a39b4
}
}
