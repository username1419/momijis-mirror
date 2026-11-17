// NetAppLib::JoinFesta::JoinFestaAttractionManager::~JoinFestaAttractionManager
// @ 0x0048da58 (136-byte retail span, 0x0048da58..0x0048dae0).
//
// Complete-object destructor, vtable slot +0x14: same teardown as the deleting
// form without the operator delete tail. It stores both vptrs, releases the array
// at +0x1c with operator delete[] and the object at +0x14 with operator delete,
// clears +0x14..+0x28, then clears the singleton slot at 0x006a39b4 and returns
// `this`.
//
// Image symbol: _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManagerD1Ev
//
// Lane: asm. Two fixed vptr literals (0x0064e5c0 and 0x0064e5ec) are stored before
// the member teardown and the D0/D1 pair shares one pin; a C++ destructor
// references `_ZTV<Class>`, which retail keeps in the raw data tail.
#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

// C++ equivalent:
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
__asm void _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManagerD1Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    ldr r1, [pc, #120]
    push {r4, r5, r6, lr}
    add r4, r0, #20
    add r2, r1, #44
    stm r0, {r1, r2}
    mov r5, #0
    ldr r0, [r0, #28]
    cmp r0, #0
    beq |L0048da84|
    bl _ZdaPv
    str r5, [r4, #8]
|L0048da84|
    ldr r0, [r4]
    cmp r0, #0
    beq |L0048da98|
    bl _ZdlPv
    str r5, [r4]
|L0048da98|
    ldr r6, [pc, #60]
    str r5, [r4, #4]
    str r5, [r4, #12]
    str r5, [r4, #16]
    str r5, [r4, #20]
    ldr r0, [r6]
    sub r4, r4, #20
    cmp r0, #0
    bne |L0048dacc|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0048dacc|
    mov r0, r4
    str r5, [r6]
    pop {r4, r5, r6, pc}
    DCD 0x0064e5c0
    DCD 0x006a39b4
}
}
