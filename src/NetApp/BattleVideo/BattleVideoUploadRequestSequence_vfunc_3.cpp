// NetApp::BattleVideo::BattleVideoUploadRequestSequence::vfunc_3 @ 0x003dcb28
// (retail span 0x003dcb28..0x003dcb84, 92 bytes).
// Primary vtable slot 0x0c: cancels the PokemonValidation request at +0x3c. Returns
// 0 while the request is still connecting; otherwise finalises and deletes it,
// clears the slot and returns 1.
//
// Image symbol: _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence12UpdateCancelEv
//
// Lane: assembly. The three functions that drive the request (0x003e2390,
// 0x004beec8, 0x003e2d38) are unported func_* stubs and the release step is a bare
// vtable load (`ldr r1, [r0]; ldr r1, [r1, #16]; blx r1`) rather than a named
// virtual, which source_style.md §5 forbids spelling by hand. The request slot
// +0x3c is also outside the layout the class header models.
//
// C++ shape:
//   int ...::vfunc_3()
//   {
//       if (m_pValidation3c == NULL) return 1;
//       m_pValidation3c->Start();                       // 0x003e2390
//       if (m_pValidation3c->IsConnecting() != 0) return 0;   // 0x004beec8
//       m_pValidation3c->Finish();                      // 0x003e2d38
//       ... release through slot 0x10, m_pValidation3c = NULL ...
//       return 1;
//   }

#include <NetApp/BattleVideo/BattleVideoUploadRequestSequence.h>

extern "C"
{
__asm void _ZN6NetApp11BattleVideo32BattleVideoUploadRequestSequence12UpdateCancelEv()
{
    IMPORT func_003e2390
    IMPORT func_003e2d38
    IMPORT func_004beec8
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #60]
    cmp r0, #0
    beq L_003dcb7c
    bl func_003e2390
    ldr r0, [r4, #60]
    bl func_004beec8
    cmp r0, #0
    movne r0, #0
    bne L_003dcb80
    ldr r0, [r4, #60]
    bl func_003e2d38
    ldr r0, [r4, #60]
    cmp r0, #0
    beq L_003dcb7c
    ldr r1, [r0]
    ldr r1, [r1, #16]
    blx r1
    mov r0, #0
    str r0, [r4, #60]
L_003dcb7c
    mov r0, #1
L_003dcb80
    pop {r4, pc}
}
}
