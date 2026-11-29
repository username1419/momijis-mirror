// App::PokeList::PokeListBaseFrame::Thunk_vfunc_15 @ 0x004ccbc4 (76-byte retail span,
// 0x004ccbc4..0x004ccc10).
//
// PokeListDrawListener slot 3 for the listener subobject at +0x18: rebinds the
// frame's listener state to the incoming argument and then re-runs the frame's
// view update. Same body as Thunk_vfunc_15 at 0x002e9870, reached through the
// adjusted `this`.
//
// Image symbol: _ZThn24_N3App8PokeList17PokeListBaseFrame7VFunc15Ei
//
// Lane: asm. It is a `_ZThn24_` pointer-adjustor thunk, so `this` really is the
// primary object minus 24 bytes, and the pin declares no parameter although the
// body forwards r1 into the first callee and into the state word at +0x40.
//
// C++ equivalent:
//   void PokeListBaseFrame::Thunk_Thunk_vfunc_15(UNK_TYPE arg)   // listener slot 3
//   {
//       func_002e0dc4(m_unk40, arg);                 // 0x002e0dc4
//       m_pListener->bUnk0 = 1;                      // +0x38
//       m_pListener->dwUnk4 = func_004a8df8(m_unk40, 0);
//       m_pListener->dwUnk8 = arg;
//       func_002e7f1c(m_pView);                      // 0x002e7f1c, tail call
//   }

extern "C"
{
__asm void _ZThn24_N3App8PokeList17PokeListBaseFrame7VFunc15Ei()
{
    IMPORT func_002e0dc4
    IMPORT func_004a8df8
    IMPORT func_002e7f1c
    push {r4, r5, r6, lr}
    sub r4, r0, #24
    ldr r0, [r0, #40]
    mov r5, r1
    bl func_002e0dc4
    ldr r1, [r4, #56]
    mov r0, #1
    strb r0, [r1]
    ldr r0, [r4, #64]
    mov r1, #0
    bl func_004a8df8
    ldr r1, [r4, #56]
    str r0, [r1, #4]
    ldr r0, [r4, #56]
    mov r1, #8
    str r5, [r0, #8]
    ldr r0, [r4, #72]
    pop {r4, r5, r6, lr}
    b func_002e7f1c
}
}
