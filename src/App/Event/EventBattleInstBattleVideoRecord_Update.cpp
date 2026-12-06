// App::Event::EventBattleInstBattleVideoRecord::Update @ 0x002ddf8c (retail
// span 0x002ddf8c..0x002ddfcc, 64 bytes).
//
// Vtable slot 0x10: the one-shot step that submits the recorder. The first call
// (phase byte at +0x1c still zero) hands the caller's argument and the recorder
// pointer at +0x20 to 0x0043898c and moves the phase to 1, reporting 0; a second
// call reports 1 without doing anything, and any other phase value reports 0.
//
// Image symbol: _ZN3App5Event32EventBattleInstBattleVideoRecord6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol carries no parameters while the header declares
// Update(void* pArg), so a matching definition would be mangled differently; the
// phase byte at +0x1c and the recorder pointer at +0x20 are not declared either.
// The three-way compare also branches to a shared `mov r0,#0` that sits after the
// `beq` for the finished path.
//
// C++ equivalent:
//   u32 App::Event::EventBattleInstBattleVideoRecord::Update(void* pArg)
//   {
//       if (bUnk1c == 0)
//       {
//           func_0043898c(pArg, &this->pUnk20);   // unproven callee, recorder handoff
//           bUnk1c = 1;
//           return 0;
//       }
//       if (bUnk1c == 1)
//       {
//           return 1;
//       }
//       return 0;
//   }

#include <App/Event/EventBattleInstBattleVideoRecord.h>

extern "C"
{
__asm void _ZN3App5Event32EventBattleInstBattleVideoRecord6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0043898c
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #28]
    mov r2, r1
    cmp r0, #0
    beq L_002ddfb0
    cmp r0, #1
    beq L_002ddfc8
    b L_002ddfc4
L_002ddfb0
    add r1, r4, #32
    mov r0, r2
    bl func_0043898c
    mov r0, #1
    strb r0, [r4, #28]
L_002ddfc4
    mov r0, #0
L_002ddfc8
    pop {r4, pc}
}
}
