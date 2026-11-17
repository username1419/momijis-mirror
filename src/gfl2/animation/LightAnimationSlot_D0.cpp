// gfl2::animation::LightAnimationSlot deleting destructor: trivial body, so only
// operator delete(this).
//
// C++ equivalent:
//   gfl2::animation::LightAnimationSlot::~LightAnimationSlot() {}   // deleting variant
//
// Retail span 0x0036d958..0x0036d968 (16 bytes).
extern "C"
{
__asm void _ZN4gfl29animation18LightAnimationSlotD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}

