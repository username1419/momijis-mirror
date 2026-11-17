// gfl2::animation::FogAnimationSlot::~FogAnimationSlot @ 0x0036ab58 (retail
// span 0x0036ab58..0x0036ab5c, 4 bytes, no literal pool).
//
// Complete-object destructor. The whole body is the ARM NOP `mov r0, r0`: the
// class owns nothing of its own, and the following four-byte function at
// 0x0036ab5c is gfl2::animation::AnimationSlotBase::~AnimationSlotBase (per
// include/gfl2/animation/AnimationSlotBase.h), which is also a NOP.
//
// Image symbol: _ZN4gfl29animation16FogAnimationSlotD1Ev
//
// Lane: asm. It is a destructor whose entire retail body is a `mov r0, r0` NOP,
// and the base destructor it forwards to (0x0036ab5c) is four bytes of NOP as
// well, so no source form leaves a branch or a vptr store behind to match.
//
// C++ equivalent:
//   FogAnimationSlot::~FogAnimationSlot() {}       // base destructor only
extern "C"
{
__asm void _ZN4gfl29animation16FogAnimationSlotD1Ev()
{
    mov r0, r0
}
}
