// App::Tool::NewPaneList::Update @ 0x002d2cec (retail span
// 0x002d2cec..0x002d2ef4, 520 bytes).
// Vtable slot 0x34: per-frame update. It runs app::ui::UIView's update, dispatches
// the fifteen-entry scroll/drag state machine on m_state (+0x138) and finally
// draws the scroll bar at +0x134 when it exists and the scroll widget reports a
// change.
//
// Image symbol: _ZN3App4Tool11NewPaneList6UpdateEv
//
// Lane: asm-regalloc. The state machine is an absolute-address jump table
// (`ldrh r0,[r4,#312]`, `ldrcc pc,[pc,r0,lsl #2]` over fifteen DCDs) and every
// case carries two `nop` fillers before its branch to the tail block, which is
// armcc's pad for the switch's fallthrough alignment. A C++ `switch` produces its
// own table layout and drops the padding.
//
// C++ shape:
//   app::ui::UIView::Update();
//   switch (m_state) {
//   case 1: { ... drag offset, vfunc_4, Sound::PlaySE on change ... } break;
//   case 2: FUN_002d1874(this); break;
//   case 3: FUN_003bdbd0(this, 1); break;
//   case 4: FUN_003bdbd0(this, -1); break;
//   case 5: FUN_002d1e14(this); break;
//   case 6: FUN_002d2120(this); break;
//   case 7: FUN_002d16fc(this, 1); break;
//   case 8: FUN_002d16fc(this, -1); break;
//   case 9: FUN_002d1b04(this); break;
//   case 10: FUN_002d1c90(this); break;
//   case 11: FUN_002d241c(this); break;
//   case 12: FUN_002d2904(this); break;
//   case 13: FUN_002d2780(this, 1); break;
//   case 14: FUN_002d2780(this, -1); break;
//   }
//   if (m_pScrollBar != NULL && FUN_004aaf34())
//       app::util::ScrollBar::Draw(m_pScrollBar, m_scroll);
#include <App/Tool/NewPaneList.h>

__asm void App::Tool::NewPaneList::Update()
{
    IMPORT _ZN3app2ui6UIView6UpdateEv
    IMPORT func_004a88ac
    IMPORT func_003bde0c
    IMPORT func_002d1874
    IMPORT func_003bdbd0
    IMPORT func_002d1e14
    IMPORT func_002d2120
    IMPORT func_002d16fc
    IMPORT func_002d1b04
    IMPORT func_002d1c90
    IMPORT func_002d241c
    IMPORT func_002d2904
    IMPORT func_002d2780
    IMPORT func_004aaf34
    IMPORT func_00319838
    push {r4, r5, r6, lr}
    mov r4, r0
    bl _ZN3app2ui6UIView6UpdateEv
    mov r0, #312
    ldrh r0, [r0, r4]
    cmp r0, #15
    ldrcc pc, [pc, r0, lsl #2]
    b tail
    DCD 0x002d2ec4
    DCD 0x002d2d48
    DCD 0x002d2db4
    DCD 0x002d2dc8
    DCD 0x002d2de0
    DCD 0x002d2df8
    DCD 0x002d2e0c
    DCD 0x002d2e20
    DCD 0x002d2e38
    DCD 0x002d2e50
    DCD 0x002d2e64
    DCD 0x002d2e78
    DCD 0x002d2e8c
    DCD 0x002d2ea0
    DCD 0x002d2eb8
case1
    vldr s0, [r4, #160]
    ldr r0, [r4, #232]
    vcvt.u32.f32 s0, s0
    vmov r6, s0
    bl func_004a88ac
    mov r5, r0
    ldr r0, [r4, #272]
    ldr r2, [r4, #228]
    sub r1, r5, r0
    ldr r0, [r2]
    ldr r3, [r0, #16]
    mov r0, r2
    blx r3
    vcvt.u32.f32 s1, s0
    vstr s0, [r4, #160]
    str r5, [r4, #272]
    vmov r0, s1
    cmp r0, r6
    beq tail
    mov r3, #0
    ldr r0, [r4, #212]
    mvn r2, #0
    mov r1, r3
    bl func_003bde0c
    nop
    nop
    b tail
case2
    mov r0, r4
    bl func_002d1874
    nop
    nop
    b tail
case3
    mov r1, #1
    mov r0, r4
    bl func_003bdbd0
    nop
    nop
    b tail
case4
    mvn r1, #0
    mov r0, r4
    bl func_003bdbd0
    nop
    nop
    b tail
case5
    mov r0, r4
    bl func_002d1e14
    nop
    nop
    b tail
case6
    mov r0, r4
    bl func_002d2120
    nop
    nop
    b tail
case7
    mov r1, #1
    mov r0, r4
    bl func_002d16fc
    nop
    nop
    b tail
case8
    mvn r1, #0
    mov r0, r4
    bl func_002d16fc
    nop
    nop
    b tail
case9
    mov r0, r4
    bl func_002d1b04
    nop
    nop
    b tail
case10
    mov r0, r4
    bl func_002d1c90
    nop
    nop
    b tail
case11
    mov r0, r4
    bl func_002d241c
    nop
    nop
    b tail
case12
    mov r0, r4
    bl func_002d2904
    nop
    nop
    b tail
case13
    mov r1, #1
    mov r0, r4
    bl func_002d2780
    nop
    nop
    b tail
case14
    mvn r1, #0
    mov r0, r4
    bl func_002d2780
tail
    ldr r0, [r4, #308]
    cmp r0, #0
    beq done
    bl func_004aaf34
    cmp r0, #0
    nop
    beq done
    ldr r0, [r4, #308]
    vldr s0, [r4, #160]
    pop {r4, r5, r6, lr}
    b func_00319838
done
    pop {r4, r5, r6, pc}
}
