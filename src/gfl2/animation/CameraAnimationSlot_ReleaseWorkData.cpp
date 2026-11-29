// gfl2::animation::CameraAnimationSlot::ReleaseWorkData @ 0x0036fad8 (retail span
// 0x0036fad8..0x0036fafc, 36 bytes, no literal pool).
//
// Vtable slot 0x10. It releases the camera animation record array at +0x34 with
// operator delete[] and clears the field; with no array present it only returns.
//
// Image symbol: _ZN4gfl29animation19CameraAnimationSlot15ReleaseWorkDataEv
//
// Lane: asm. gfl2::animation::CameraAnimationSlot has no header in this tree
// (only AnimationSlotBase is declared), so +0x34 has no field name and the slot
// has no declaration to define out of line.
//
// C++ equivalent:
//   void CameraAnimationSlot::ReleaseWorkData()            // vtable slot 0x10
//   {
//       if (pUnk34 != NULL)                        // +0x34, animation record array
//       {
//           delete[] pUnk34;
//           pUnk34 = NULL;                         // +0x34
//       }
//   }
extern "C"
{
__asm void _ZN4gfl29animation19CameraAnimationSlot15ReleaseWorkDataEv()
{
    IMPORT _ZdaPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #52]
    cmp r0, #0
    beq L_0036faf8
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #52]
L_0036faf8
    pop {r4, pc}
}
}

