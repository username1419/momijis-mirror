// app::tool::PokeSimpleModelInFrame::vfunc_5 @ 0x003fa6e4 (112-byte retail
// span, 0x003fa6e4..0x003fa754).
//
// Vtable slot +0x14. It saves the state at +0x30, runs the base
// app::tool::PokeSimpleModel::vfunc_5, then re-syncs the model viewer at +0x4c:
// leaving state 1 for state 2 installs the model at +0x48, while state 3 clears
// it. It ends by handing the viewer, the block at +0xe4 and a zero to the next
// retail function at 0x003fa754, which it reaches by falling through.
//
// Image symbol: _ZN3app4tool22PokeSimpleModelInFrame7vfunc_5Ev
//
// Lane: asm. The tail call is an interworking fall-through closed by the
// `mov r0,r0` barrier, and the two `nop` fillers after the SetAndInitModel call
// are scheduling output no source form reproduces.
//
// C++ equivalent:
//   void PokeSimpleModelInFrame::vfunc_5()
//   {
//       u8 stateBefore = m_unk30;                    // +0x30
//       app::tool::PokeSimpleModel::vfunc_5();
//       if (stateBefore == 1)
//       {
//           if (m_unk30 == 2)
//               CModelViewerInFrame::SetAndInitModel(&m_unk4c, m_pModel48);
//       }
//       else if (stateBefore == 3 || m_unk30 == 3)
//       {
//           CModelViewerInFrame::SetAndInitModel(&m_unk4c, NULL);
//       }
//       func_003fa03c(&m_unk4c, &m_unkE4);            // then fall into 0x003fa754
//   }

extern "C"
{
__asm void _ZN3app4tool22PokeSimpleModelInFrame7vfunc_5Ev()
{
    IMPORT _ZN3app4tool15PokeSimpleModel7vfunc_5Ev
    IMPORT func_003fa340
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r5, [r0, #48]
    bl _ZN3app4tool15PokeSimpleModel7vfunc_5Ev
    ldrb r0, [r4, #48]
    cmp r5, #1
    beq L_003fa714
    cmp r5, #3
    beq L_003fa734
L_003fa708
    cmp r0, #3
    bne L_003fa740
    b L_003fa734
L_003fa714
    cmp r0, #2
    bne L_003fa708
    ldr r1, [r4, #72]
    add r0, r4, #76
    bl func_003fa340
    nop
    nop
    b L_003fa740
L_003fa734
    mov r1, #0
    add r0, r4, #76
    bl func_003fa340
L_003fa740
    add r1, r4, #228
    add r0, r4, #76
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r0, r0
}
}
