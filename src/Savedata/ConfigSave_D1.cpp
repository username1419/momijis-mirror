// Savedata::ConfigSave::~ConfigSave @ 0x0044bc40 (4-byte retail span,
// 0x0044bc40..0x0044bc44).
//
// Complete destructor: the payload is plain data, so the body is a bare return.
//
// Image symbol: _ZN8Savedata10ConfigSaveD1Ev
//
// Lane: asm. The destructor is the first virtual declared in the class, so it is
// the key function and a C++ definition would emit _ZTVConfigSave; only the D1
// group is pinned here, while C++ also emits the D0 group from the same spelling.
//
// C++ equivalent:
//   ConfigSave::~ConfigSave() {}
extern "C"
{
__asm void _ZN8Savedata10ConfigSaveD1Ev()
{
    bx lr
}
}
