// app::tool::InfoWindowSheetType::ProcessState @ 0x00302ce0 (retail span
// 0x00302ce0..0x00302ce4, 4 bytes), vtable slot 0x54. One branch into the inherited
// app::tool::InfoWindowBase::ProcessState; this class adds nothing to the slot.
//
// Image symbol: _ZN3app4tool19InfoWindowSheetType12ProcessStateEv
//
// Embedded asm: the whole body is that `b` tail call, so retail emits no frame and no vptr
// store; a C++ override that only calls the base still emits both.

extern "C"
{
// C++: void app::tool::InfoWindowSheetType::ProcessState() { InfoWindowBase::ProcessState(); }
__asm void _ZN3app4tool19InfoWindowSheetType12ProcessStateEv()
{
    IMPORT _ZN3app4tool14InfoWindowBase12ProcessStateEv
    b _ZN3app4tool14InfoWindowBase12ProcessStateEv
}
}
