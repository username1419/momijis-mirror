// Vtable slot 0x54: touch handling for the scrolled list.
// C++ equivalent:
//   s32 NewPaneList::ProcessTouchInput(TouchPanel* pTouch, s32 pressed)
//   {
//       if (!m_bTouchable) return 1;                       // 0xda
//       if (m_unk12f == 1 && pressed == 0)                 // 0x12f
//       {
//           func_002d6680(m_pObjE4, 1);
//           m_unk12f = 0;
//       }
//       switch (m_state)                                   // 0x138
//       {
//       case 3:
//       case 4:
//           if (!pTouch->IsTouchTrigger()) return 1;
//           pTouch->GetXY(&m_touchX, &m_touchY);           // 0x122, 0x124
//           if (m_touchX >= m_rectY0 && m_touchX <= m_rectY1)   // 0xcc / 0xce
//               if (m_touchY >= m_rectX0 && m_touchY <= m_rectX1) // 0xc8 / 0xca
//                   m_bTouchInside = 1;                    // 0x120
//           return 2;
//       case 0:
//       case 1:
//           if (m_scrollLen == 0.0f) return 1;             // 0xc0
//           switch (SlideScroll::UpdateSlide(m_pObjE8, pTouch, pressed))
//           {
//           case 1:
//               func_002d6680(m_pObjE4, 0);
//               m_unk12f = 0;
//               ButtonManager* pMgr = (ButtonManager*)*(void**)((u8*)this + 0x10);
//               ButtonManager::ResetHoldState(pMgr);
//               *(u8*)((u8*)pMgr + 0x25) = 0;
//               m_lastScroll = 0;                          // 0x110
//               m_savedScroll = (s32)m_scroll;             // 0x114
//               func_0010744c(m_pObjE4);
//               // fall through
//           case 2:
//               m_state = 1;
//               m_subState = 0;
//               return 2;
//           case 3:
//               m_state = 2; m_subState = 0; return 2;
//           case 4:
//               FUN_002d0f88(this, 1);
//               m_state = 3; m_subState = 0; return 2;
//           case 5:
//               FUN_002d0f88(this, -1);
//               m_state = 4; m_subState = 0; return 2;
//           }
//           return 1;
//       }
//       return 1;
//   }
#include <App/Tool/NewPaneList.h>

__asm s32 App::Tool::NewPaneList::ProcessTouchInput(void* pTouch, s32 pressed)
{
    IMPORT func_002d6680
    IMPORT func_004b403c
    IMPORT func_004b4234
    IMPORT func_002d31d8
    IMPORT func_002f2f10
    IMPORT func_0010744c
    IMPORT func_002d0f88
    push {r4, r5, r6, r7, r8, r9, sl, lr}
    mov r4, r0
    mov r7, r1
    mov r6, r2
    ldrb r0, [r0, #218]
    cmp r0, #0
    beq retTrue
    ldrb r0, [r4, #303]
    add r5, r4, #256
    mov r8, #0
    cmp r0, #1
    bne afterPoke
    cmp r6, #0
    bne afterPoke
    ldr r0, [r4, #228]
    mov r1, #1
    bl func_002d6680
    strb r8, [r4, #303]
afterPoke
    ldrh r0, [r5, #56]
    mov r9, #1
    cmp r0, #3
    cmpne r0, #4
    beq touch
    cmp r0, #0
    cmpne r0, #1
    beq scroll
    b retTrue
touch
    mov r0, r7
    bl func_004b403c
    cmp r0, #0
    nop
    beq retTrue
    add r1, r4, #256
    add r2, r4, #292
    add r1, r1, #34
    mov r0, r7
    bl func_004b4234
    ldrsh r2, [r4, #204]
    ldrh r0, [r5, #34]
    ldrh r1, [r5, #36]
    cmp r2, r0
    ldrshle r2, [r4, #206]
    cmple r0, r2
    bgt retTwoEarly
    ldrsh r0, [r4, #200]
    cmp r0, r1
    ldrshle r0, [r4, #202]
    cmple r1, r0
    strble r9, [r4, #288]
retTwoEarly
    mov r0, #2
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
scroll
    vldr s0, [r4, #192]
    vldr s1, [pc, #240]   ; 0.0f
    vcmp.f32 s0, s1
    vmrs APSR_nzcv, fpscr
    beq retTrue
    ldr r0, [r4, #232]
    mov r2, r6
    mov r1, r7
    bl func_002d31d8
    cmp r0, #1
    nop
    beq slide1
    cmp r0, #2
    beq state1
    cmp r0, #3
    beq state2
    cmp r0, #4
    beq case4
    cmp r0, #5
    beq case5
retTrue
    mov r0, #1
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
slide1
    ldr r0, [r4, #228]
    mov r1, #0
    bl func_002d6680
    mov r0, r4
    strb r8, [r4, #303]
    ldr r0, [r0, #16]
    mov r6, r0
    nop
    bl func_002f2f10
    mov r1, #0
    mov r0, r6
    strb r1, [r0, #37]
    str r8, [r4, #272]
    ldr r0, [r4, #160]
    str r0, [r4, #276]
    ldr r0, [r4, #228]
    bl func_0010744c
state1
    strh r9, [r5, #56]
    mov r0, #2
    strh r8, [r5, #58]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
state2
    mov r0, #2
    strh r0, [r5, #56]
    strh r8, [r5, #58]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
case4
    mov r1, #1
    mov r0, r4
    bl func_002d0f88
    mov r0, #3
    strh r0, [r5, #56]
    mov r0, #2
    strh r8, [r5, #58]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
case5
    mvn r1, #0
    mov r0, r4
    bl func_002d0f88
    mov r0, #4
    strh r0, [r5, #56]
    mov r0, #2
    strh r8, [r5, #58]
    pop {r4, r5, r6, r7, r8, r9, sl, pc}
    DCD 0x00000000
}
