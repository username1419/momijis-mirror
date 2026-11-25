// app::ui::UIInputListener sub-vtable slot 2: vfunc_22 for the 0x80 sub-object
// (this is adjusted once at the top, r0 is still the sub-object for the first
// member load).
// C++ equivalent:
//   s32 NewPaneList::ScrollToItemThunk(s32 param)
//   {
//       NewPaneList* self = (NewPaneList*)((u8*)this - 0x80);
//       func_002d6680(self->m_pObjE4, 1);
//       self->m_unk12f = 0;
//       if (self->m_bScrollable)
//       {
//           s32 delta = self->m_pObjE4->vfunc_6(param);
//           self->m_pScrollCtrl->vfunc_2(delta + (s32)self->m_scroll);
//       }
//       return 0;
//   }
#include <App/Tool/NewPaneList.h>

__asm s32 App::Tool::NewPaneList::ScrollToItemThunk(s32 param)
{
    IMPORT func_002d6680
    push {r4, r5, r6, r7, r8, lr}
    sub r4, r0, #0x80
    mov r6, r1
    ldr r0, [r0, #100]
    mov r1, #1
    bl func_002d6680
    ldrb r0, [r4, #219]
    mov r7, #0
    strb r7, [r4, #303]
    cmp r0, #0
    beq done
    ldr r0, [r4, #228]
    ldr r5, [r4, #184]
    ldr r1, [r0]
    ldr r2, [r1, #24]
    mov r1, r6
    blx r2
    vldr s0, [r4, #160]
    vcvt.s32.f32 s0, s0
    vmov r1, s0
    add r1, r1, r0
    ldr r0, [r5]
    ldr r2, [r0, #8]
    mov r0, r5
    blx r2
done
    mov r0, r7
    pop {r4, r5, r6, r7, r8, pc}
}
