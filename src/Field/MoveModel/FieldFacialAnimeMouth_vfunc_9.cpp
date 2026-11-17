// Field::MoveModel::FieldFacialAnimeMouth::vfunc_9 @ 0x004204a4 (104-byte retail
// span, 0x004204a4..0x0042050c).
//
// Per-frame mouth update: asks slot 0x18 whether the key player is running, pushes
// the key returned by slot 0x14 into the model's expression byte at +0xec while a
// key is available, and otherwise restarts the talking loop when the state byte
// at +0x118 says the model is talking.
//
// Image symbol: _ZN5Field9MoveModel21FieldFacialAnimeMouth7vfunc_9Ev
//
// Lane: asm. The body ends with armcc's shrink-wrapped epilogue
// (`pop {r4, lr}; mov r0, r0`) and falls through into the block Ghidra splits
// off at 0x0042050c, whose own prologue re-establishes the same frame; neither
// the interworking barrier nor the cross-function fallthrough has a source form.
//
// C++ equivalent (the tail from 0x0042050c lives in the block Ghidra splits off
// as UpdateMouth; the model at +0x114 is private to the base header):
//   void Field::MoveModel::FieldFacialAnimeMouth::vfunc_9()
//   {
//       if (vfunc_6())                       // slot 0x18, is playing
//       {
//           s32 key = vfunc_5();             // slot 0x14, next key
//           if (key >= 0)
//           {
//               // (u8)key goes to the CharaModel byte at +0xec
//           }
//       }
//       else if (m_talking118 != 0)
//       {
//           func_003b15b4(this);
//       }
//       ...
//   }

#include <Field/MoveModel/FieldFacialAnimeMouth.h>

extern "C"
{
__asm void _ZN5Field9MoveModel21FieldFacialAnimeMouth7vfunc_9Ev()
{
    IMPORT func_003b15b4
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0]
    ldr r1, [r0, #0x18]
    mov r0, r4
    blx r1
    cmp r0, #0
    beq L_004204f0
    ldr r0, [r4]
    ldr r1, [r0, #0x14]
    mov r0, r4
    blx r1
    cmp r0, #0
    blt L_00420500
    ldr r2, [r4, #0x114]
    and r1, r0, #0xff
    mov r0, r2
    strb r1, [r0, #0xec]
    b L_00420500
L_004204f0
    ldrb r0, [r4, #0x118]
    cmp r0, #0
    movne r0, r4
    blne func_003b15b4
L_00420500
    ldr r0, [r4, #0x114]
    pop {r4, lr}
    mov r0, r0
}
}
