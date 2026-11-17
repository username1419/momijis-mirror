// app::ui::UIResponder::CallbackFuncOnButtonSelected @ 0x002ede0c (56-byte retail
// span, 0x002ede0c..0x002ede44).
// Vtable slot 0x00: offers the button-selected event to the listener at +0x14
// through its slot 1 and, when the listener does not consume it, marks the view's
// input as consumed at +0x2c.
//
// Image symbol: _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj
//
// Embedded asm: this slot is the first non-inline virtual declared in the
// app::ui::UIResponder class body, so defining it in C++ would make this TU emit
// _ZTVN3app2ui11UIResponderE, which lives in the raw data tail with no scatter
// region; notes/asm_to_cpp.md, "The key-function rule".
extern "C"
{
// C++ shape: if (m_bInputEnabled && pListener != NULL && pListener->OnButtonSelected() == 0)
//                m_bInputConsumed = 1;
__asm void _ZN3app2ui11UIResponder28CallbackFuncOnButtonSelectedEj()
{
    push {r4, lr}
    mov r4, r0
    ldrb r0, [r0, #0x2d]
    cmp r0, #0
    ldrne r0, [r4, #0x14]
    cmpne r0, #0
    beq done
    ldr r2, [r0]
    ldr r2, [r2, #8]
    blx r2
    cmp r0, #0
    moveq r0, #1
    strbeq r0, [r4, #0x2c]
done
    pop {r4, pc}
}
}
