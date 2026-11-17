// NetApp::BattleVideo::IncPlayCountRequestSequence::vfunc2_12 @ 0x004ccd20
// (172-byte retail span, 0x004ccd20..0x004ccdcc).
//
// Second-base entry (+0x18 sub-object, slot +0x30): the same error handler as
// vfunc_6, reached through the sub-object, so `this` is adjusted back to the
// complete object first. Two request-id words (0x80690004 and 0x8069000b) decide
// the outcome: a hit on either moves the sequence to state 2, otherwise it builds
// a NijiNetworkError, gives it to the error manager and moves to state 3.
//
// Image symbol: _ZN6NetApp11BattleVideo27IncPlayCountRequestSequence9vfunc2_12EPvj
//
// Lane: asm. The body is `this -= 24` arithmetic on the incoming r0 rather than a
// `_ZThn24_` thunk, and every compare is followed by an ARMv6 nop that armcc does
// not emit; the pointer-adjustor form has no C++ spelling either.
#include <NetApp/BattleVideo/IncPlayCountRequestSequence.h>

// C++ equivalent (the arguments are the same as vfunc_6's):
//   void IncPlayCountRequestSequence::vfunc2_12(void* pResponse, u32 result)
//   {
//       if (func_0049fcc4(pResponse, 0x80690004) == 0)
//       {
//           dwState = 2;
//           return;
//       }
//       if (func_0049fcc4(pResponse, 0x8069000b) == 0)
//       {
//           dwState = 2;
//           return;
//       }
//       NetLib::Error::NijiNetworkError error;
//       func_003f0cbc(&error);
//       func_003f07f8(&error, result);
//       func_003f1398(NetLib::Error::NijiNetworkErrorManager::GetInstance(), &error);
//       dwState = 3;
//   }
extern "C"
{
__asm void _ZN6NetApp11BattleVideo27IncPlayCountRequestSequence9vfunc2_12EPvj()
{
    IMPORT func_0049fcc4
    IMPORT func_003f0cbc
    IMPORT func_003f07f8
    IMPORT _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    IMPORT func_003f1398
    push {r4, r5, r6, r7, lr}
    mov r6, r2
    sub sp, sp, #28
    ldr r2, =0x80690004
    sub r4, r0, #24
    mov r0, r1
    mov r5, r1
    add r1, sp, #4
    str r2, [sp, #4]
    bl func_0049fcc4
    cmp r0, #0
    mov r7, #2
    beq |L_004ccd60|
|L_004ccd54|
    str r7, [r4, #20]
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}
|L_004ccd60|
    ldr r2, =0x8069000b
    add r1, sp, #8
    mov r0, r5
    str r2, [sp, #8]
    bl func_0049fcc4
    cmp r0, #0
    nop
    bne |L_004ccd54|
    add r0, sp, #12
    bl func_003f0cbc
    mov r1, r6
    add r0, sp, #12
    bl func_003f07f8
    nop
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6NetLib5Error23NijiNetworkErrorManagerEE11GetInstanceEv
    add r1, sp, #12
    nop
    bl func_003f1398
    mov r0, #3
    str r0, [r4, #20]
    add r0, sp, #12
    mov r0, r0
    add sp, sp, #28
    pop {r4, r5, r6, r7, pc}
}
}
