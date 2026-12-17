// app::event::FieldStrInputEvent::vfunc_4 @ 0x0031a82c (retail span
// 0x0031a82c..0x0031a930, 260 bytes).
//
// Field-string input event state machine, polled through vtable slot 0x10. State
// 0 starts the input process behind +0x1c from the request word at +0x20 and
// hands both to OnUnresolved; state 1 waits for that process to publish +0x2c
// and for the game manager to lose its base process; states 2 and 3 move to the
// finished state, which returns true to retire the event.
//
// Image symbol: _ZN3app5event18FieldStrInputEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The body reads the game manager from r1 (state 1 and state 2 pass
// it to func_004bf518), so the slot is Update(void* pGameManager). The
// body also carries two folded GFL_ASSERT ghosts (`mov r0..r3,#0` then the
// `mov r0,r0` barrier, each a `bl gfl2::debug::GFLassert` the armlink --inline
// link patched in place) at 0x0031a86c and 0x0031a89c.
//
// C++ equivalent:
//   bool app::event::FieldStrInputEvent::Update(void* pGameManager)
//   {
//       s32 state = dwUnk18;                     // +0x18 event state
//       if (state == 0)
//       {
//           s32 request = dwUnk20;               // +0x20 request word
//           dwUnk1c = func_00402c64(request);    // +0x1c process started from it
//           OnUnresolved(dwUnk1c, request);      // func_0010f0dc
//           dwUnk18 = 1;
//           return false;
//       }
//       if (state == 1)
//       {
//           if (!func_004bf518(pGameManager))
//           {
//               dwUnk18 = 3;
//               return false;
//           }
//           UNK_TYPE* pStarted = dwUnk1c;        // the process state 0 started
//           if (pStarted->dwUnk2c == 0)          // +0x2c readiness word
//               return false;
//           dwUnk18 = 2;
//           return false;
//       }
//       if (state == 2)
//       {
//           if (!func_004bf518(pGameManager))
//               dwUnk18 = 3;
//           return false;
//       }
//       if (state != 3)
//           return false;
//       dwUnk18 = 4;
//       return true;
//   }
#include <app/event/FieldStrInputEvent.h>

extern "C"
{
__asm void _ZN3app5event18FieldStrInputEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_00402c64
    IMPORT func_0010f0dc        // OnUnresolved
    IMPORT func_004bf518
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    cmp r0, #0
    beq L_0031a860
    cmp r0, #1
    mov r5, #3
    beq L_0031a8bc
    cmp r0, #2
    beq L_0031a908
    cmp r0, #3
    bne L_0031a918
    b L_0031a920
L_0031a860
    ldr r0, [r4, #32]
    cmp r0, #0
    bne L_0031a880
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0031a880
    nop
    bl func_00402c64
    cmp r0, #0
    str r0, [r4, #28]
    bne L_0031a8a8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0031a8a8
    ldrd r0, [r4, #28]
    bl func_0010f0dc
    mov r0, #1
L_0031a8b4
    str r0, [r4, #24]
    b L_0031a918
L_0031a8bc
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    nop
    beq L_0031a8e8
    ldr r0, [r4, #28]
    ldr r0, [r0, #44]
    cmp r0, #0
    movne r0, #2
    beq L_0031a918
    b L_0031a8b4
L_0031a8e8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    str r5, [r4, #24]
    nop
    b L_0031a918
L_0031a908
    mov r0, r1
    bl func_004bf518
    cmp r0, #0
    streq r5, [r4, #24]
L_0031a918
    mov r0, #0
    pop {r4, r5, r6, pc}
L_0031a920
    mov r0, #4
    str r0, [r4, #24]
    mov r0, #1
    pop {r4, r5, r6, pc}
}
}
