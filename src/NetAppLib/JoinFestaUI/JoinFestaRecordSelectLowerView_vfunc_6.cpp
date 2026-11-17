// NetAppLib::JoinFestaUI::JoinFestaRecordSelectLowerView::vfunc_6 @ 0x0046abac
// (156-byte retail span, 0x0046abac..0x0046ac48, ending with the vptr literal
// pool word 0x0064d920).
// Slot +0x18: the deleting destructor. It publishes the four vptrs of the primary
// and the three secondary subobjects, disposes the pane list at +0xd4 (three
// tear-down calls and its virtual slot +0x18), frees the two arrays at +0xdc and
// +0xd8, runs JoinFestaPlayerListLowerViewBase's complete destructor, and finally
// frees the object itself.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7vfunc_6Ev
//
// Lane: asm. Retail stores fixed vptr literals (0x0064d920, +0x7c, +0xa0, +0xb8)
// rather than `_ZTV<JoinFestaRecordSelectLowerView> + 8`, which has no scatter
// region, and the `nop` before the closing `_ZdlPv` branch is armcc's
// interworking pad, which no source form emits.
//
// C++ equivalent:
//   ~JoinFestaRecordSelectLowerView()                // D0: body then operator delete
//   {
//       void* pList = *(void**)((u8*)this + 0xd4);   // +0xd4 pane list
//       func_002ee5a8(pList);
//       func_002f2c60(pList);
//       func_002f2ba0(pList);
//       if (pList != NULL)
//           pList->vfunc_6();                        // its vtable slot +0x18
//       *(void**)((u8*)this + 0xd4) = NULL;
//       delete[] *(void**)((u8*)this + 0xdc);        // +0xdc
//       *(void**)((u8*)this + 0xdc) = NULL;
//       delete[] *(void**)((u8*)this + 0xd8);        // +0xd8
//       *(void**)((u8*)this + 0xd8) = NULL;
//       JoinFestaPlayerListLowerViewBase::~JoinFestaPlayerListLowerViewBase();
//   }
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI30JoinFestaRecordSelectLowerView7vfunc_6Ev()
{
    IMPORT func_002ee5a8
    IMPORT func_002f2c60
    IMPORT func_002f2ba0
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    IMPORT _ZdlPv
    ldr ip, =0x0064d920
    push {r4, r5, r6, lr}
    mov r4, r0
    add r1, ip, #0xb8
    str r1, [r0, #0xcc]
    add r2, ip, #0x7c
    add r3, ip, #0xa0
    str ip, [r0]
    strd r2, [r4, #0xc4]
    ldr r0, [r0, #0xd4]
    bl func_002ee5a8
    ldr r0, [r4, #0xd4]
    bl func_002f2c60
    ldr r0, [r4, #0xd4]
    bl func_002f2ba0
    ldr r0, [r4, #0xd4]
    mov r5, #0
    cmp r0, #0
    beq |L46ac08|
    ldr r1, [r0]
    ldr r1, [r1, #0x18]
    blx r1
    str r5, [r4, #0xd4]
|L46ac08|
    ldr r0, [r4, #0xdc]
    cmp r0, #0
    beq |L46ac1c|
    bl _ZdaPv
    str r5, [r4, #0xdc]
|L46ac1c|
    ldr r0, [r4, #0xd8]
    cmp r0, #0
    beq |L46ac30|
    bl _ZdaPv
    str r5, [r4, #0xd8]
|L46ac30|
    mov r0, r4
    bl _ZN9NetAppLib11JoinFestaUI32JoinFestaPlayerListLowerViewBase7vfunc_5Ev
    pop {r4, r5, r6, lr}
    nop
    b _ZdlPv
}
}
