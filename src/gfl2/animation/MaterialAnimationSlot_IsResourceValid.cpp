// gfl2::animation::MaterialAnimationSlot::IsResourceValid @ 0x004b825c (retail span
// 0x004b825c..0x004b8290, 52 bytes, no literal pool).
//
// Vtable slot 0x08. It answers whether the slot holds a material animation
// resource: the pointer at +0x2c must exist and at least one of the three table
// pointers at +0x38, +0x3c and +0x40 must be non-NULL.
//
// Image symbol: _ZN4gfl29animation21MaterialAnimationSlot15IsResourceValidEv
//
// Lane: asm. MaterialAnimationSlot has no header in this tree, so +0x2c and the
// three tables have no field names, and the `ldreq`/`cmpeq` chain that tests the
// second and third table under one condition code is a register-exact retail
// shape.
//
// C++ equivalent:
//   bool MaterialAnimationSlot::IsResourceValid()           // vtable slot 0x08
//   {
//       void* pRes = pUnk2c;                        // +0x2c, animation resource
//       if (pRes == NULL)
//           return false;
//       return pUnk38 != NULL || pUnk3c != NULL || pUnk40 != NULL;   // +0x38/+0x3c/+0x40
//   }
extern "C"
{
__asm void _ZN4gfl29animation21MaterialAnimationSlot15IsResourceValidEv()
{
    ldr r0, [r0, #44]
    cmp r0, #0
    beq L_004b828c
    ldr r1, [r0, #56]
    cmp r1, #0
    bne L_004b8288
    ldr r1, [r0, #60]
    cmp r1, #0
    ldreq r0, [r0, #64]
    cmpeq r0, #0
    beq L_004b828c
L_004b8288
    mov r0, #1
L_004b828c
    bx lr
}
}

