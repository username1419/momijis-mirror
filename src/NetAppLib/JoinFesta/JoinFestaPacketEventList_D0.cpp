// NetAppLib::JoinFesta::JoinFestaPacketEventList::~JoinFestaPacketEventList
// (deleting) @ 0x0048bc90 (184-byte retail span, 0x0048bc90..0x0048bd48).
//
// Deleting destructor, vtable slot +0x04: stores the class vptr, releases the name
// table at +0x0c with operator delete[] and the event array at +0x08 with
// operator delete, zeroes +0x10..+0x18, then repeats the same pair and the same
// three clears (the second pass finds the slots already empty), drops the singleton
// slot at 0x006a39b0 and releases the storage.
//
// Image symbol: _ZN9NetAppLib9JoinFesta24JoinFestaPacketEventListD0Ev
//
// Lane: asm. The vptr is a fixed literal (0x0064e5a0), the D0/D1 pair shares one
// pin, and the teardown is written twice by retail; a C++ destructor would write
// `_ZTV<Class>` and emit it once after each member.
#include <NetAppLib/JoinFesta/JoinFestaPacketEventList.h>

// C++ equivalent:
//   void JoinFestaPacketEventList::~JoinFestaPacketEventList()
//   {
//       m_vptr = 0x0064e5a0;                            // +0x00
//       if (*(void**)((u8*)this + 0x0c) != NULL)
//       {
//           delete[] *(void**)((u8*)this + 0x0c);
//           *(void**)((u8*)this + 0x0c) = NULL;
//       }
//       if (*(void**)((u8*)this + 0x08) != NULL)
//       {
//           delete *(void**)((u8*)this + 0x08);
//           *(void**)((u8*)this + 0x08) = NULL;
//       }
//       *(void**)((u8*)this + 0x10) = NULL;
//       *(void**)((u8*)this + 0x14) = NULL;
//       *(void**)((u8*)this + 0x18) = NULL;
//       // retail writes the pair a second time
//       if (*(void**)((u8*)this + 0x0c) != NULL)
//       {
//           delete[] *(void**)((u8*)this + 0x0c);
//           *(void**)((u8*)this + 0x0c) = NULL;
//       }
//       if (*(void**)((u8*)this + 0x08) != NULL)
//       {
//           delete *(void**)((u8*)this + 0x08);
//           *(void**)((u8*)this + 0x08) = NULL;
//       }
//       *(void**)((u8*)this + 0x10) = NULL;
//       *(void**)((u8*)this + 0x14) = NULL;
//       *(void**)((u8*)this + 0x18) = NULL;
//       if (var_006a39b0 != NULL)
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       var_006a39b0 = NULL;
//   }
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta24JoinFestaPacketEventListD0Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT _ZdlPv
    IMPORT _ZdaPv
    ldr r1, [pc, #168]
    push {r4, r5, r6, lr}
    mov r4, r0
    str r1, [r0]
    ldr r0, [r0, #12]
    mov r6, #0
    cmp r0, #0
    beq |L0048bcb8|
    bl _ZdaPv
    str r6, [r4, #12]
|L0048bcb8|
    ldr r0, [r4, #8]
    cmp r0, #0
    beq |L0048bccc|
    bl _ZdlPv
    str r6, [r4, #8]
|L0048bccc|
    str r6, [r4, #16]
    str r6, [r4, #20]
    str r6, [r4, #24]
    ldr r0, [r4, #12]
    add r5, r4, #8
    cmp r0, #0
    beq |L0048bd04|
    bl _ZdaPv
    str r6, [r5, #4]
    ldr r0, [r5]
    cmp r0, #0
    beq |L0048bd04|
    bl _ZdlPv
    str r6, [r5]
|L0048bd04|
    str r6, [r5, #8]
    str r6, [r5, #12]
    str r6, [r5, #16]
    ldr r5, [pc, #44]
    ldr r0, [r5]
    cmp r0, #0
    bne |L0048bd30|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L0048bd30|
    mov r0, r4
    str r6, [r5]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064e5a0
    DCD 0x006a39b0
}
}
