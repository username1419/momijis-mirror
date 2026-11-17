// poke_3d::model::BaseModel::~BaseModel @ 0x0042b304 (retail span
// 0x0042b304..0x0042b398, 148 bytes, plus the 4-byte literal pool at 0x0042b394).
//
// Complete-object destructor: publishes the BaseModel vptr, then releases the four
// owned slots in retail's order, the node at +0x4 through its virtual deleting
// destructor, the animation controller at +0x20, the object at +0xcc, and the
// array at +0xd4, whose pointer sits 8 bytes past the start of its allocation.
// Each slot is cleared as it is released and `this` comes back in r0.
//
// Image symbol: _ZN7poke_3d5model9BaseModelD1Ev
//
// Lane: asm. The first store is the fixed vptr literal 0x0064c498; the two middle
// releases call a non-deleting destructor and then operator delete as two
// separate calls with `nop` fillers between them, and the array pointer is
// adjusted by -8 before operator delete[]. The class has no header of its own and
// the BaseModel stem is shared with batch_40, so the TU stays asm.
//
// C++ equivalent:
//   BaseModel::~BaseModel()
//   {
//       // +0x0 = 0x0064c498, the BaseModel vptr
//       if (m_unk04 != NULL)
//       {
//           delete m_unk04;                     // +0x4, its vtable slot 1
//           m_unk04 = NULL;
//       }
//       if (m_unk20 != NULL)
//       {
//           delete m_unk20;                     // +0x20, ~AnimationController at 0x0036f88c
//           m_unk20 = NULL;
//       }
//       if (m_unkcc != NULL)
//       {
//           delete m_unkcc;                     // +0xcc, func_0036b6bc then operator delete
//           m_unkcc = NULL;
//       }
//       if (m_unkd4 != NULL)
//       {
//           operator delete[]((u8*)m_unkd4 - 8);   // +0xd4, block start is 8 bytes back
//           m_unkd4 = NULL;
//       }
//   }

extern "C"
{
__asm void _ZN7poke_3d5model9BaseModelD1Ev()
{
    IMPORT func_00301810
    IMPORT _ZdaPv
    IMPORT func_0036b6bc
    IMPORT func_0036f88c
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #128]
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #4]
    cmp r0, #0
    beq |L0042b334|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    str r5, [r4, #4]
|L0042b334|
    ldr r0, [r4, #32]
    cmp r0, #0
    beq |L0042b354|
    bl func_0036f88c
    nop
    nop
    bl func_00301810
    str r5, [r4, #32]
|L0042b354|
    ldr r0, [r4, #204]
    cmp r0, #0
    beq |L0042b374|
    bl func_0036b6bc
    nop
    nop
    bl func_00301810
    str r5, [r4, #204]
|L0042b374|
    ldr r0, [r4, #212]
    cmp r0, #0
    beq |L0042b38c|
    sub r0, r0, #8
    bl _ZdaPv
    str r5, [r4, #212]
|L0042b38c|
    mov r0, r4
    pop {r4, r5, r6, pc}
    DCD 0x0064c498
}
}
