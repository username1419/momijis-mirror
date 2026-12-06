// NetEvent::MysteryGift::MysteryGiftEvent::Finish @ 0x003f8be8 (52-byte retail
// span, 0x003f8be8..0x003f8c1c).
// Finish step: destroys the work object at +0x407c through vtable slot +0x8 and
// clears the slot, then tail-calls 0x003f8c1c with 0x20 in r0.
//
// Image symbol: _ZN8NetEvent11MysteryGift16MysteryGiftEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The tail of the body leaves `mov r0, #32; mov r0, r0` and falls
// through into the next function at the span end; a C++ body emits a branch to
// the same address without the interworking barrier, and the work object at
// +0x407c has no member in any header.
//
// C++ equivalent:
//   void MysteryGiftEvent::Finish()
//   {
//       if (m_pWork407c != NULL)
//       {
//           m_pWork407c->vfunc_2();   // slot +0x8
//           m_pWork407c = NULL;
//       }
//       func_003f8c1c(0x20);
//   }

extern "C"
{
__asm void _ZN8NetEvent11MysteryGift16MysteryGiftEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    push {r4, lr}
    add r4, r0, #16384
    ldr r0, [r4, #124]
    cmp r0, #0
    beq L_003f8c10
    ldr r1, [r0]
    ldr r1, [r1, #8]
    blx r1
    mov r0, #0
    str r0, [r4, #124]
L_003f8c10
    pop {r4, lr}
    mov r0, #32
    mov r0, r0
}
}
