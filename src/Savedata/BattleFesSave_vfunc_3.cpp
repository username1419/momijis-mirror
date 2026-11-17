// Savedata::BattleFesSave::vfunc_3 @ 0x0044eb04 (retail span
// 0x0044eb04..0x0044eb34, 48 bytes).
//
// Vtable slot +0x0c: reports the 0x39c-byte Battle Fes payload size. The rest of
// the span is two thunks Ghidra did not split out: at 0x0044eb0c the ctor thunk
// that adds 0x114 to `this` and calls _ZN6System20DressUpParamSaveDataC1Ev, at
// 0x0044eb20 the empty-body thunk for the same offset, whose call site armcc
// turned into a `mov r0, r0` barrier.
//
// Image symbol: _ZN8Savedata13BattleFesSave7vfunc_3Ev
//
// Lane: asm. A two-instruction size getter cannot fill a 48-byte region that also
// carries two `add r0, r0, #276` / `sub r0, r0, #276` adjustor thunks, so the TU
// keeps all three bodies where retail laid them out.
//
// C++ equivalent:
//   s32 BattleFesSave::vfunc_3()
//   {
//       return 0x39c;
//   }
extern "C"
{
__asm void _ZN8Savedata13BattleFesSave7vfunc_3Ev()
{
    IMPORT _ZN6System20DressUpParamSaveDataC1Ev
    mov r0, #924
    bx lr
    add r0, r0, #276
    push {r4, lr}
    bl _ZN6System20DressUpParamSaveDataC1Ev
    sub r0, r0, #276
    pop {r4, pc}
    add r0, r0, #276
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #276
    pop {r4, pc}
}
}
