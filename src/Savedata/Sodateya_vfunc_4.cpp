// Savedata::Sodateya::vfunc_4 @ 0x0045abe8 (100-byte retail span,
// 0x0045abe8..0x0045ac4c).
// Reset slot (+0x10) of the daycare save block: clears the 0x200-byte payload at
// +8, rebuilds the block's RNG state at +0x1e4 through `Initialize` (0x003616f4)
// and two `SaveState` (0x003618c8) calls over a 48-byte stack frame, and stores
// the resulting four words there.
//
// Image symbol: _ZN8Savedata8Sodateya7vfunc_4Ev
//
// Lane: asm. The 16 bytes at 0x0045ac3c that follow the `pop` are a second
// function Ghidra never split out, the shared set-slot-flag tail
// (`strb r1, [r0, #0x1e0]`) that Field::FieldSodateya::PokeBreed jumps into; a
// C++ body can only fill its own 84 bytes, so both bodies stay verbatim in the
// one pinned region.
//
// C++ equivalent:
//   void Sodateya::vfunc_4()
//   {
//       memset(m_payload08, 0, kPayloadSize);
//       func_003616f4(&rand);          // Initialize, on the frame's rand object
//       func_003618c8(&state, &rand);  // SaveState, twice into the same word
//       func_003618c8(&state, &rand);
//       m_rngState1e4 = state;         // four words at +0x1e4
//   }
extern "C"
{
__asm void _ZN8Savedata8Sodateya7vfunc_4Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT func_003616f4
    IMPORT func_003618c8
    push {r4, lr}
    mov r4, r0
    sub sp, sp, #48
    mov r1, #0x200
    add r0, r0, #8
    bl __aeabi_memclr4
    add r0, sp, #20
    mov r0, r0
    add r0, sp, #20
    bl func_003616f4
    add r1, sp, #20
    mov r0, sp
    bl func_003618c8
    add r1, sp, #20
    mov r0, sp
    bl func_003618c8
    ldm sp, {r0, r1, r2, r3}
    add r4, r4, #0x1e4
    stm r4, {r0, r1, r2, r3}
    add sp, sp, #48
    pop {r4, pc}
    add r0, r0, r1, lsl #9
    mov r1, #1
    strb r1, [r0, #0x1e0]
    bx lr
}
}
