// poke_3d::model::DressUpModelResourceUnit::~DressUpModelResourceUnit @ 0x00425e30
// (4-byte retail span, 0x00425e30..0x00425e34).
// Complete-object destructor of the resource unit; it has nothing to release, so
// retail is a single interworking filler instruction.
//
// Image symbol: _ZN7poke_3d5model24DressUpModelResourceUnitD1Ev
//
// Lane: asm-dtor. An empty C++ destructor compiles to `bx lr` (or to the D0/D1
// pair), while retail keeps the 4-byte `mov r0,r0` filler that follows the base
// destructor's vptr handling.
//
// C++ shape: `DressUpModelResourceUnit::~DressUpModelResourceUnit() {}`
extern "C"
{
__asm void _ZN7poke_3d5model24DressUpModelResourceUnitD1Ev()
{
    mov r0, r0
}
}
