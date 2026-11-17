// app::ui::UIResponder::CallbackFuncOnButtonLongPressed @ 0x002ede44 (56-byte
// retail span, 0x002ede44..0x002ede7c).
//
// Vtable slot +0x04. When input is enabled, a listener is attached, and the
// listener's slot +0x0c answers false, the view marks its input as consumed
// (+0x2c). The listener call receives the button key that retail leaves in r1.
//
// Image symbol: _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj
//
// Lane: asm. UIResponder declares no data members, and adding the +0x2c/+0x2d
// fields here would move every derived layout; PaneListView's 0x98 size check
// (batch_30) depends on the current 4-byte base.
//
// C++ equivalent:
//   void UIResponder::CallbackFuncOnButtonLongPressed(u32 key)
//   {
//       if (m_bInputEnabled2d && m_pListener14 != NULL &&
//           m_pListener14->vfunc_3(key) == false)
//           m_bInputConsumed2c = true;
//   }

extern "C"
{
__asm void _ZN3app2ui11UIResponder31CallbackFuncOnButtonLongPressedEj()
{
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #0x2d]
    cmp r0, #0
    ldrne r0, [r4, #0x14]
    cmpne r0, #0
    beq done
    ldr r2, [r0]
    ldr r2, [r2, #0xc]
    blx r2
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #0x2c]
done
    pop {r4, pc}
}
}
