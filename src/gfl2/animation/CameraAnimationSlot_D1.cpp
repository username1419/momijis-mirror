// gfl2::animation::CameraAnimationSlot complete-object destructor @ 0x003701d0 (retail span
// 0x003701d0..0x003701d4, 4 bytes; vtable slot 0).
// Empty body: the destructor forwards straight to AnimationSlotBase::~AnimationSlotBase, so
// nothing of CameraAnimationSlot's own is released here.
//
// Image symbol: _ZN4gfl29animation19CameraAnimationSlotD1Ev
//
// Embedded asm: the base-destructor call is a bare `b` tail call with no frame, which armcc does
// not lay out from an empty C++ destructor body.

extern "C"
{
// C++: gfl2::animation::CameraAnimationSlot::~CameraAnimationSlot() { }
__asm void _ZN4gfl29animation19CameraAnimationSlotD1Ev()
{
    IMPORT _ZN4gfl29animation17AnimationSlotBaseD1Ev
    b _ZN4gfl29animation17AnimationSlotBaseD1Ev
}
}

