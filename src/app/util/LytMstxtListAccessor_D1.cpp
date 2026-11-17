// app::util::LytMstxtListAccessor::~LytMstxtListAccessor @ 0x003143f4
// (retail span 0x003143f4..0x003143f8, 4 bytes).
// Complete-object destructor of the accessor that walks the layout archive's
// message-text list. It owns no memory of its own, so the body is only a return.
//
// Image symbol: _ZN3app4util20LytMstxtListAccessorD1Ev
//
// Lane: the class is polymorphic (the deleting destructor at 0x003143f0 is pinned
// separately), and one C++ destructor definition emits the D0/D1/D2 group while
// only the D0 and D1 slots have scatter regions (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN3app4util20LytMstxtListAccessorD1Ev()
{
    bx lr
}
}
