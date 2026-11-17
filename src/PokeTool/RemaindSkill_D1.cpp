// PokeTool::RemaindSkill::~RemaindSkill @ 0x004419e0 (56-byte retail span,
// 0x004419e0..0x00441a18).
//
// Complete-object destructor: it restores the vptr 0x0064cf34, deletes the object at +0x208
// through its virtual slot +0x8 (0x0031d1b4), clears that pointer and returns this.
//
// Image symbol: _ZN8PokeTool12RemaindSkillD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064cf34 (C++ stores a _ZTV reference),
// and the deleting variant is emitted from the same class definition under this pin.
//
// C++ equivalent:
//   PokeTool::RemaindSkill::~RemaindSkill()
//   {
//       if (m_pObject208 != NULL)
//       {
//           func_0031d1b4(m_pObject208);
//           delete m_pObject208;
//           m_pObject208 = NULL;
//       }
//   }
extern "C"
{
__asm void _ZN8PokeTool12RemaindSkillD1Ev()
{
    IMPORT _ZdlPv
    IMPORT func_0031d1b4
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #520]
    ldr r1, [pc, #32]
    cmp r0, #0
    str r1, [r4]
    beq |L00441a0c|
    bl func_0031d1b4
    bl _ZdlPv
    mov r0, #0
    str r0, [r4, #520]
|L00441a0c|
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064cf34
}
}
