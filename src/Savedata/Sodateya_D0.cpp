// Savedata::Sodateya::~Sodateya @ 0x0045acec (retail span
// 0x0045acec..0x0045acf0, 4 bytes).
//
// Deleting destructor (vtable slot 0x04). The daycare block has nothing to tear
// down, so the slot is operator delete alone.
//
// Image symbol: _ZN8Savedata8SodateyaD0Ev
//
// Lane: asm. Deleting destructor: retail's 4 bytes are the single `b _ZdlPv`
// tail branch, with no frame and no vptr restore.
//
// C++ equivalent:
//   Savedata::Sodateya::~Sodateya()
//   {
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN8Savedata8SodateyaD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
