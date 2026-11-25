// app::tool::ButtonManager::MultipleProcessManager::vfunc_10 @ 0x004a9a00
// (retail span 0x004a9a00..0x004a9a44, 68 bytes).
// Per-frame multi-button test: it walks the widgets owned by the manager and
// reports true as soon as one of them has its "release" flag at +0x4e raised.
//
// Image symbol: _ZN3app4tool13ButtonManager22MultipleProcessManager10IsReleasedEv
//
// Lane: asm. The loop shape is the blocker: armcc unrolls every C++ spelling by
// two (a `cmn count,#0x80000001` remainder test, an `and` mask and a duplicated
// body) while retail keeps one rotated loop that ends in `cmp count,i` / `bhi`.
// Indexed `for`, `while`, pointer-walk and an entry-tested `do/while` all
// unrolled or grew the address arithmetic past the 68-byte span.
//
// C++ shape:
//   for (u32 i = 0; i < *pButtonCount; i++)
//       if (pButtonArray[i]->releaseNotify) return 1;
//   return 0;
extern "C"
{
__asm void _ZN3app4tool13ButtonManager22MultipleProcessManager10IsReleasedEv()
{
    ldr r1, [r0, #8]
    ldr r2, [r1]
    mov r1, #0
    cmp r2, #0
    ldrhi r0, [r0, #4]
    bls L_004a9a3c
L_004a9a18
    ldr r3, [r0, r1, lsl #2]
    ldrb r3, [r3, #78]
    cmp r3, #0
    beq L_004a9a30
    mov r0, #1
    bx lr
L_004a9a30
    add r1, r1, #1
    cmp r2, r1
    bhi L_004a9a18
L_004a9a3c
    mov r0, #0
    bx lr
}
}
