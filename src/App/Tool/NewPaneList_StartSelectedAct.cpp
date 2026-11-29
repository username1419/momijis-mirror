// App::Tool::NewPaneList::ProcessInput @ 0x002d10a8 (retail span
// 0x002d10a8..0x002d12d8, 560 bytes).
// Vtable slot 0x64: button handling for the list. It gates on m_bEnabled and
// m_state, lets the object at +0xe4 turn the button into a selection, maps the
// selection to one of the twelve scroll states, and otherwise falls back to the
// direct button path through app::tool::ButtonManager.
//
// Image symbol: _ZN3App4Tool11NewPaneList12ProcessInputEPvS2_
//
// Lane: asm-regalloc. The body keeps eight values live across three virtual calls
// and reuses `r8` as the zero constant, so armcc allocates the whole function
// around `push {r4,r5,r6,r7,r8,lr}`; the two selection paths are byte-identical
// copies with only the state pair (5/11 and 6/12) differing, and the scroll
// compare keeps a 0.0f pool word. C++ shares or sinks those constants, so the
// 560-byte span does not reproduce.
//
// C++ shape:
//   if (!m_bEnabled) return 1;
//   if (m_state != 0) return 1;
//   s32 sel = m_pObjE4->vfunc_9(param);                  // +0x24
//   if (sel == 1 || sel == 2) { ...state 5/11 or 6/12... return 2; }
//   sel = m_selectMode == 1 ? m_pObjE4->vfunc_10(param)
//                         : (m_selectMode == 2 ? FUN_002d66ac(m_pObjE4, pButton) : sel);
//   if (sel == 1) { ...state 7/13... return 2; }
//   if (sel == 2) { if (m_scroll == 0.0f && m_index == 0) return 2;
//                   ...state 8/14... return 2; }
//   if (m_bScrollable && pButton->IsTrigger(0x10, 0) && m_pObjE4->bUnk2c == 0) {
//       ButtonManager::StartSelectedAct(m_pButtonManager, m_pObjE4->vfunc_5(m_index));
//       return 2;
//   }
//   return 1;
#include <App/Tool/NewPaneList.h>

__asm s32 App::Tool::NewPaneList::ProcessInput(void* pButton, void* pDevice)
{
    IMPORT func_002d66ac
    IMPORT func_004b5064
    IMPORT func_002f326c
    push {r4, r5, r6, r7, r8, lr}
    mov r4, r0
    mov r6, r1
    ldrb r0, [r0, #217]
    mov r7, r2
    cmp r0, #0
    beq retOne
    add r5, r4, #256
    ldrh r0, [r5, #56]
    cmp r0, #0
    bne retOne
    ldr r0, [r4, #228]
    ldr r1, [r0]
    ldr r2, [r1, #36]
    mov r1, r7
    blx r2
    cmp r0, #1
    mov r8, #0
    beq begin1
    cmp r0, #2
    beq begin2
    ldrb r0, [r4, #220]
    cmp r0, #1
    beq mode1
    cmp r0, #2
    beq mode2
    b buttonPath
begin1
    mov r0, r4
    ldr r0, [r0, #16]
    mov r1, #0
    nop
    strb r1, [r0, #37]
    ldr r0, [r4, #228]
    mov r1, r7
    str r1, [r0, #56]
    strb r8, [r4, #300]
    strb r8, [r4, #301]
    ldr r0, [r4, #228]
    ldrsb r0, [r0, #44]
    cmp r0, #0
    moveq r0, #5
    movne r0, #11
    strh r0, [r5, #56]
    strh r8, [r5, #58]
    b retTwo
begin2
    mov r0, r4
    ldr r0, [r0, #16]
    mov r1, #0
    nop
    strb r1, [r0, #37]
    ldr r0, [r4, #228]
    mov r1, r7
    str r1, [r0, #56]
    strb r8, [r4, #300]
    strb r8, [r4, #301]
    ldr r0, [r4, #228]
    ldrsb r0, [r0, #44]
    cmp r0, #0
    moveq r0, #6
    movne r0, #12
    strh r0, [r5, #56]
    strh r8, [r5, #58]
    b retTwo
mode1
    ldr r0, [r4, #228]
    ldr r1, [r0]
    ldr r2, [r1, #40]
    mov r1, r7
    blx r2
    b afterMode
mode2
    ldr r0, [r4, #228]
    mov r1, r6
    bl func_002d66ac
afterMode
    cmp r0, #1
    beq start1
    cmp r0, #2
    beq start2
buttonPath
    ldrb r0, [r4, #219]
    cmp r0, #0
    beq retOne
    mov r2, #0
    mov r1, #16
    mov r0, r6
    bl func_004b5064
    cmp r0, #0
    nop
    beq retOne
    ldr r0, [r4, #228]
    ldrsb r0, [r0, #44]
    cmp r0, #0
    nop
    beq startAct
retOne
    mov r0, #1
    pop {r4, r5, r6, r7, r8, pc}
start1
    vldr s0, [r4, #160]
    vldr s1, [r4, #192]
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    bne start1state
    ldr r0, [r4, #156]
    ldrh r1, [r4, #154]
    cmp r0, r1
    beq retTwo
start1state
    ldr r0, [r4, #228]
    ldrsb r0, [r0, #44]
    cmp r0, #0
    moveq r0, #7
    movne r0, #13
    strh r0, [r5, #56]
    strh r8, [r5, #58]
retTwo
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}
start2
    vldr s0, [r4, #160]
    vldr s1, [pc, #100]   ; 0.0f
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    ldreq r0, [r4, #156]
    cmpeq r0, #0
    beq retTwo
    ldr r0, [r4, #228]
    ldrsb r0, [r0, #44]
    cmp r0, #0
    moveq r0, #8
    movne r0, #14
    strh r0, [r5, #56]
    strh r8, [r5, #58]
    b retTwo
startAct
    ldr r0, [r4, #228]
    ldr r1, [r4, #156]
    ldr r2, [r0]
    ldr r2, [r2, #20]
    blx r2
    mov r5, r0
    mov r0, r4
    ldr r0, [r0, #16]
    mov r1, r5
    nop
    bl func_002f326c
    mov r0, #2
    pop {r4, r5, r6, r7, r8, pc}
    DCD 0x00000000
}
