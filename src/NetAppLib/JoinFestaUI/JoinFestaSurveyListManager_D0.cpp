// NetAppLib::JoinFestaUI::JoinFestaSurveyListManager::~JoinFestaSurveyListManager @ 0x004662b4
// (92-byte retail span, 0x004662b4..0x00466310, ending with the vptr literal pool
// word 0x0064d794).
// The deleting destructor of the survey list manager: it publishes the vptr, frees
// the buffer at +0x08 with `delete[]`, frees the object at +0x04 with `delete`,
// zeroes the pointer and counter words at +0x04..+0x14 and then frees the manager
// itself. Runs when the Festival Plaza survey screen is torn down.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD0Ev
//
// Lane: asm. The vptr store is a fixed literal (0x0064d794) rather than
// `_ZTV<JoinFestaSurveyListManager> + 8`, which has no scatter region, and the
// two frees are the raw `_ZdaPv`/`_ZdlPv` calls of a deleting destructor that a
// C++ definition would emit from its own `delete` statements, with a different
// frame than retail's.
//
// C++ equivalent:
//   ~JoinFestaSurveyListManager()                    // D0: body then operator delete
//   {
//       delete[] *(void**)((u8*)this + 0x08);        // +0x08, array of entries
//       *(void**)((u8*)this + 0x08) = NULL;
//       delete *(void**)((u8*)this + 0x04);          // +0x04
//       *(void**)((u8*)this + 0x04) = NULL;
//       *(u32*)((u8*)this + 0x0c) = 0;               // +0x0c..+0x14 cleared
//       *(u32*)((u8*)this + 0x10) = 0;
//       *(u32*)((u8*)this + 0x14) = 0;
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI26JoinFestaSurveyListManagerD0Ev()
{
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r1, [pc, #72]
    add r4, r0, #4
    mov r6, #0
    str r1, [r0]
    ldr r0, [r0, #8]
    cmp r0, #0
    beq |L4662e0|
    bl _ZdaPv
    str r6, [r4, #4]
|L4662e0|
    ldr r0, [r4]
    cmp r0, #0
    beq |L4662f4|
    bl _ZdlPv
    str r6, [r4]
|L4662f4|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    mov r0, r5
    str r6, [r4, #0x10]
    pop {r4, r5, r6, lr}
    b _ZdlPv
    DCD 0x0064d794
}
}
