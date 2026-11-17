// App::PokeList::PokeListSimpleDraw::vfunc_22 @ 0x002eac4c (60-byte retail span,
// 0x002eac4c..0x002eac88).
//
// Draw slot 0x58: ends the poke-icon tool when one is running. Reports false
// while the tool refuses to end, so the frame keeps the view alive.
//
// Image symbol: _ZN3App8PokeList18PokeListSimpleDraw8vfunc_22Ev
//
// Lane: asm. Two early `return true` paths: armcc predicates the two NULL checks
// into `ldrne`/`cmpne`/`moveq` and shares the exit, while retail keeps two
// separate compares on an unconditional load. Two source spellings were tried
// and both folded.
//
// C++ equivalent:
//   bool PokeListSimpleDraw::vfunc_22()
//   {
//       if (m_pTool == NULL) return true;         // +0xa4
//       void* pIconTool = m_pTool->m_pIconTool;   // +0x2c
//       if (pIconTool == NULL) return true;
//       if (!func_002f6e10(pIconTool)) return false;
//       func_002e004c(m_pTool);
//       return true;
//   }

extern "C"
{
__asm void _ZN3App8PokeList18PokeListSimpleDraw8vfunc_22Ev()
{
    IMPORT func_002f6e10
    IMPORT func_002e004c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    cmp r0, #0
    beq L_002eac80
    ldr r0, [r0, #44]
    cmp r0, #0
    beq L_002eac80
    bl func_002f6e10
    cmp r0, #0
    beq L_002eac84
    ldr r0, [r4, #164]
    bl func_002e004c
L_002eac80
    mov r0, #1
L_002eac84
    pop {r4, pc}
}
}
