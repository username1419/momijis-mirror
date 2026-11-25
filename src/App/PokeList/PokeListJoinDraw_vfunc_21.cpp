// App::PokeList::PokeListJoinDraw::vfunc_21 @ 0x002e89bc (retail span
// 0x002e89bc..0x002e8a08, 76 bytes).
// Vtable slot 0x54: resolves two message ids (0xbe and 0x94) through the message
// view at +0xa4 and tail-calls the 21-argument message buffer routine with the
// object's first message word.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw15SetPaneMessagesEv
//
// Lane: asm-regalloc. Retail's prologue saves `r6`, which the body never reads or
// writes, so the 0x10-byte `push {r4,r5,r6,lr}` has no source form: armcc pushes
// only the two live callee registers it allocated, which shifts every following
// offset and shortens the section below 76 bytes.
//
// C++ shape:
//   u32 dwMessage = *m_pUnkA4;                       // +0xa4
//   u32 id = func_002e0284(m_pUnkA4, 0xbe, 0);
//   u32 slot = func_002dfee0(m_pUnkA4, 0x94, id);
//   func_002ee750(dwMessage, slot, 21);
extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw15SetPaneMessagesEv()
{
    IMPORT func_002e0284
    IMPORT func_002dfee0
    IMPORT func_002ee750
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    ldr r0, [r0]
    mov r5, r0
    ldr r0, [r4, #164]
    mov r2, #0
    mov r1, #190
    bl func_002e0284
    ldr r3, [r4, #164]
    mov r2, r0
    mov r1, #148
    mov r0, r3
    bl func_002dfee0
    mov r1, r0
    mov r0, r5
    pop {r4, r5, r6, lr}
    mov r2, #21
    b func_002ee750
}
}
