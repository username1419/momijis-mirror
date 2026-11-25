// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_11 @ 0x0046bd40
// (retail span 0x0046bd40..0x0046bd78, 56 bytes).
// Turns the screen's input back on: raises the input flag at +0xfc and, when the
// screen owns a pane list, forwards the enable to that list. It is slot +0x2c and
// pairs with vfunc_9, which switches the same flag off.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView13OnRemoveChildEv
//
// Lane: asm. The two null tests and the trailing pane-list call are the same in
// C++, but armcc fuses the second test into `ldrne`/`cmpne` and keeps the body
// leaf-shaped (40 bytes, `bx lr` return, no frame), where retail saves
// `{r4, lr}`, holds the constant 1 in r4 and reaches the call through
// `mov r1, r4; pop {r4, lr}; b 0x0030a0c8`. Three spellings were compiled - early
// returns, one `&&` condition, and the enable flag held in a local used for both
// stores - and all three produce the same fused 40-byte form, so this is a
// register-allocation difference, not a source one (notes/asm_to_cpp.md,
// "What blocks the rest" - register-allocation mismatches).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView13OnRemoveChildEv()
{
    IMPORT func_0030a0c8
    mov r1, r0
    push {r4, lr}
    ldr r0, [r0, #0xf0]
    mov r4, #1
    strb r4, [r1, #0xfc]
    cmp r0, #0
    beq |L46bd74|
    ldr r0, [r0, #0x88]
    cmp r0, #0
    beq |L46bd74|
    mov r1, r4
    pop {r4, lr}
    b func_0030a0c8
|L46bd74|
    pop {r4, pc}
}
}
