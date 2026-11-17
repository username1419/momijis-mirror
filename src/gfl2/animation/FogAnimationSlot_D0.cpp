// gfl2::animation::FogAnimationSlot::~FogAnimationSlot @ 0x003697f0 (retail
// span 0x003697f0..0x00369800, 16 bytes, no literal pool).
//
// Deleting destructor. The class adds no state to gfl2::animation::
// AnimationSlotBase, so retail's body is the ARM NOP `mov r0, r0` and a tail
// branch to operator delete (0x00301810).
//
// Image symbol: _ZN4gfl29animation16FogAnimationSlotD0Ev
//
// Lane: asm. It is a destructor whose only body is the `mov r0, r0` NOP, the
// shape no armcc source form reproduces once the base destructor inlines to
// nothing.
//
// C++ equivalent:
//   FogAnimationSlot::~FogAnimationSlot()          // deleting
//   {
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl29animation16FogAnimationSlotD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
