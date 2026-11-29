// gfl2::animation::LightAnimationSlot::IsResourceValid @ 0x004b8040 (retail span
// 0x004b8040..0x004b805c, 28 bytes, no literal pool).
//
// Vtable slot 0x08. It answers whether the slot holds a light animation
// resource: the pointer at +0x2c must exist and its light table pointer at +0x4c
// must be non-NULL.
//
// Image symbol: _ZN4gfl29animation18LightAnimationSlot15IsResourceValidEv
//
// Lane: asm. The closing `beq L_004b8058` targets the very next instruction and
// is encoded with a -1 branch offset instead of 0, a padding shape no source form
// reproduces; LightAnimationSlot also has no header in this tree, so +0x2c and
// +0x4c have no field names.
//
// C++ equivalent:
//   bool LightAnimationSlot::IsResourceValid()              // vtable slot 0x08
//   {
//       void* pRes = pUnk2c;                        // +0x2c, animation resource
//       return pRes != NULL && pUnk4c != NULL;      // +0x2c->+0x4c, light table
//   }
extern "C"
{
__asm void _ZN4gfl29animation18LightAnimationSlot15IsResourceValidEv()
{
    ldr r0, [r0, #44]
    cmp r0, #0
    ldrne r0, [r0, #76]
    cmpne r0, #0
    movne r0, #1
    beq L_004b8058
L_004b8058
    bx lr
}
}

