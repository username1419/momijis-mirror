// Field::Encount::EventSymbolEncount::vfunc_4 @ 0x003a6990 (retail span 0x003a6990..0x003a6a04, 116 bytes).
//
// Vtable slot 0x10, the two-step encounter event. m_state18 == 0 runs the symbol encounter check func_003a6774 and,
// when it reports a hit, starts the battle through func_0039826c and advances m_state18; m_state18 == 1 reports
// ready. Any other value falls through to the not-ready return, so the event never runs a third step. The battle
// call takes the game manager's +0x20 word as its first argument and a copy of m_unk40 on the stack.
//
// Image symbol: _ZN5Field7Encount18EventSymbolEncount6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol is `...vfunc_4Ev`, no parameters, while the body reads r1 on every call and
// forwards it to func_0039826c, so no header declaration reproduces it. The `DCD 0xe320f000` between the check
// and its branch is the ARM `nop` kept as a data word, and both callees are still untyped stubs.
//
// C++ equivalent:
//   bool vfunc_4(void* pGameManager)   // the mangled symbol carries no parameter
//   {
//       if (m_state18 == 0)
//       {
//           if (!func_003a6774(this)) return false;
//           func_0039826c(pGameManager->dwUnk20, pGameManager, m_pPokeSet34, m_unk3c, m_unk40, 0);
//           ++m_state18;
//           return false;
//       }
//       return m_state18 == 1;
//   }

#include <Field/Encount/EventSymbolEncount.h>

extern "C"
{
__asm void _ZN5Field7Encount18EventSymbolEncount6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0039826c
    IMPORT func_003a6774
    push {r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #24]
    sub sp, sp, #12
    mov r5, r1
    cmp r0, #0
    beq L_003a69b8
    cmp r0, #1
    beq L_003a69fc
    b L_003a69f8
L_003a69b8
    mov r0, r4
    bl func_003a6774
    cmp r0, #0
    DCD 0xe320f000
    beq L_003a69f8
    ldr r2, [r4, #64]
    ldr r0, [r5, #32]
    mov r3, #0
    strd r2, [sp]
    ldr r2, [r4, #52]
    ldr r3, [r4, #60]
    mov r1, r5
    bl func_0039826c
    ldr r0, [r4, #24]
    add r0, r0, #1
    str r0, [r4, #24]
L_003a69f8
    mov r0, #0
L_003a69fc
    add sp, sp, #12
    pop {r4, r5, pc}
}
}
