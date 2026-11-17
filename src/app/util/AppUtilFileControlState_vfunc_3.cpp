// app::util::AppUtilFileControlState::Abort @ 0x00314510 (retail span
// 0x00314510..0x0031454c, 60 bytes, no literal pool).
//
// Vtable slot 0x0c, the Abort override (vfunc_3). It moves the object to the
// aborted state by setting the byte at +0x1d and clearing +0x1c, and when the
// byte at +0x1b says a file operation is in flight it releases the buffer at
// +0x10 with gfl2::heap::GflHeapFreeMemoryBlock and clears that field. The
// declared s32 return is not set on the paths that take no branch; r0 holds the
// free helper's value on the releasing path only.
//
// Image symbol: _ZN3app4util23AppUtilFileControlState7vfunc_3Ev
//
// Lane: asm. AppUtilFileControlState.h folds the pointer at +0x10 into
// `u8 m_unk10[0x4]` and the three flags into `u8 m_unk19[0x7]`, so a C++ body
// would need casts to name them.
//
// C++ equivalent:
//   s32 AppUtilFileControlState::Abort()          // vtable slot 0x0c
//   {
//       bUnk1d = 1;                               // +0x1d, aborted
//       bUnk1c = 0;                               // +0x1c
//       if (bUnk1b == 1)                          // +0x1b, operation in flight
//       {
//           if (pBuffer != NULL)                  // +0x10, freed here as a buffer
//           {
//               gfl2::heap::GflHeapFreeMemoryBlock(pBuffer);
//               pBuffer = NULL;                   // +0x10
//           }
//       }
//   }
extern "C"
{
__asm void _ZN3app4util23AppUtilFileControlState7vfunc_3Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r1, [r0, #27]
    mov r0, #1
    mov r5, #0
    strb r0, [r4, #29]
    cmp r1, #1
    strb r5, [r4, #28]
    bne L_00314548
    ldr r0, [r4, #16]
    cmp r0, #0
    beq L_00314548
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r5, [r4, #16]
L_00314548
    pop {r4, r5, r6, pc}
}
}
