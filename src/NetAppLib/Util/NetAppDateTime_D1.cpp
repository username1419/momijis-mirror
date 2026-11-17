// NetAppLib::Util::NetAppDateTime::~NetAppDateTime @ 0x00476a78 (retail span
// 0x00476a78..0x00476a7c, 4 bytes).
//
// Non-deleting destructor with nothing to do: the date-time value holds only
// scalars, so the whole body is `bx lr`.
//
// Image symbol: _ZN9NetAppLib4Util14NetAppDateTimeD1Ev
//
// Lane: asm. One `~NetAppDateTime()` definition makes armcc emit the D0, D1 and
// D2 destructors as a group, and retail keeps each in its own scatter slot
// (notes/asm_to_cpp.md, "The key-function rule"); the empty body also has to
// stay a bare `bx lr` rather than the group's `mov r0,r0` form.
extern "C"
{
__asm void _ZN9NetAppLib4Util14NetAppDateTimeD1Ev()
{

    bx lr
}
}
