// Savedata::UnionPokemon::vfunc_4 @ 0x0044e840 (144-byte retail span,
// 0x0044e840..0x0044e8d0).
// Reset slot (+0x10) of the union-Pokemon block: allocates a 16-byte arena
// through the heap operator new at 0x004d1b9c, constructs a PokemonParam
// (0x0031ffe8) in it from the caller's record, feeds the three 0x104-byte-stride
// records at +0x4 through 0x004abd98, and finally releases the arena through its
// vtable slot +0x8.
//
// Image symbol: _ZN8Savedata12UnionPokemon7vfunc_4Ev
//
// Lane: asm. Retail reads the caller's record pointer from r1 (`mov r4, r1`,
// passed on to the PokemonParam constructor), but the scatter pin spells the slot
// `...vfunc_4Ev`, so a C++ definition cannot declare that parameter; the header
// already declares `vfunc_4()` with none. The arena's release also goes through
// the constructor's vtable slot, which the C++ form would have to type.
//
// C++ equivalent (blocked on the pin):
//   void UnionPokemon::vfunc_4(void* pSrc)
//   {
//       void* pArena = operator new(16);  // 0x004d1b9c
//       PokemonParam* pParam = (pArena != NULL) ? new (pArena) PokemonParam(pSrc, 0, 0) : NULL;
//       for (u32 i = 0; i < 3; i++)
//           func_004abd98(pParam, m_payload04 + i * 0x104);
//       if (pParam != NULL)
//           DestroyPokemonParam(pParam);  // through its vtable slot +0x8
//   }
extern "C"
{
__asm void _ZN8Savedata12UnionPokemon7vfunc_4Ev()
{
    IMPORT func_004d1b9c
    IMPORT func_0031ffe8
    IMPORT func_004abd98
    push {r4, r5, r6, lr}
    mov r5, r0
    sub sp, sp, #8
    mov r4, r1
    mov r2, #1
    mov r0, #16
    bl func_004d1b9c
    cmp r0, #0
    moveq r6, #0
    beq L_0044e884
    mov r1, #0
    mov r2, r1
    mov r3, r1
    stm sp, {r1, r2}
    mov r1, r4
    bl func_0031ffe8
    mov r6, r0
L_0044e884
    mov r4, #0
L_0044e888
    add r0, r4, r4, lsl #6
    add r0, r5, r0, lsl #2
    add r1, r0, #4
    mov r0, r6
    bl func_004abd98
    add r4, r4, #1
    cmp r4, #3
    bcc L_0044e888
    cmp r6, #0
    beq L_0044e8c8
    ldr r0, [r6]
    ldr r1, [r0, #8]
    add sp, sp, #8
    mov r0, r6
    pop {r4, r5, r6, lr}
    bx r1
L_0044e8c8
    add sp, sp, #8
    pop {r4, r5, r6, pc}
}
}
