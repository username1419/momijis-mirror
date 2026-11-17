// App::PokeList::PokeListJoinDraw::vfunc_22 @ 0x002e8e84 (120-byte retail span,
// 0x002e8e84..0x002e8efc).
//
// Draw slot 0x58: ends the two icon tools the tool manager may hold at +0x2c
// and +0x30, then releases the manager's draw side. Reports false while either
// tool refuses to end.
//
// Image symbol: _ZN3App8PokeList16PokeListJoinDraw8vfunc_22Ev
//
// Lane: asm. Two early `return true` paths: armcc predicates the two NULL checks
// into `ldrne`/`cmpne`/`moveq`, while retail keeps two separate compares. The
// sibling slot PokeListSimpleDraw::vfunc_22 verified this fold (two source
// spellings, both predicated).
//
// C++ equivalent:
//   bool PokeListJoinDraw::vfunc_22()
//   {
//       if (m_pTool == NULL) return true;
//       void* pToolA = m_pTool->m_pUnk2c;
//       void* pToolB = m_pTool->m_pUnk30;
//       if (pToolA != NULL && !func_002f6e10(pToolA)) return false;
//       if (pToolB != NULL && !func_002f6218(pToolB)) return false;
//       func_002e004c(m_pTool);
//       func_002e0024(m_pTool);
//       return true;
//   }

extern "C"
{
__asm void _ZN3App8PokeList16PokeListJoinDraw8vfunc_22Ev()
{
    IMPORT func_002f6e10
    IMPORT func_002f6218
    IMPORT func_002e004c
    IMPORT func_002e0024
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0, #164]
    cmp r0, #0
    beq L_002e8ef4
    ldr r0, [r0, #44]
    mov r6, r0
    ldr r0, [r4, #164]
    ldr r0, [r0, #48]
    cmp r6, #0
    mov r5, r0
    beq L_002e8ec4
    mov r0, r6
    bl func_002f6e10
    cmp r0, #0
    beq L_002e8ef8
L_002e8ec4
    cmp r5, #0
    beq L_002e8ee0
    mov r0, r5
    bl func_002f6218
    cmp r0, #0
    nop
    beq L_002e8ef8
L_002e8ee0
    ldr r0, [r4, #164]
    bl func_002e004c
    ldr r0, [r4, #164]
    nop
    bl func_002e0024
L_002e8ef4
    mov r0, #1
L_002e8ef8
    pop {r4, r5, r6, pc}
}
}
