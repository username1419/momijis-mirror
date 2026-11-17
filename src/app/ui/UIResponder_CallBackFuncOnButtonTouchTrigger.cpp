// app::ui::UIResponder::CallBackFuncOnButtonTouchTrigger @ 0x002ede7c (36-byte
// retail span, 0x002ede7c..0x002edea0).
// Vtable slot 0x10: when input is enabled and a listener is registered, hands the
// touch trigger to the listener's slot 5 as a tail call.
//
// Image symbol: _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj
//
// Embedded asm: the statements convert (see the shape below) but armcc allocates
// the enabled flag to r1 and reuses r1 for the listener's vtable pointer, where
// retail keeps both temporaries in r2; the three instructions from +0x10 differ.
extern "C"
{
// C++ shape: if (m_bInputEnabled && pListener != NULL) pListener->vfunc_5();
__asm void _ZN3app2ui11UIResponder32CallBackFuncOnButtonTouchTriggerEj()
{
    ldrb r2, [r0, #0x2d]
    cmp r2, #0
    ldrne r0, [r0, #0x14]
    cmpne r0, #0
    beq done
    ldr r2, [r0]
    ldr r2, [r2, #0x14]
    bx r2
done
    bx lr
}
}
