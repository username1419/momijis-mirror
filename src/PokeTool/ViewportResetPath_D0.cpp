// PokeTool::ViewportResetPath::~ViewportResetPath @ 0x00444020 (retail span
// 0x00444020..0x00444024, 4 bytes).
// Deleting destructor at vtable slot +0x4. The class owns nothing, so the body is
// the `operator delete` tail with no destructor body in front of it; the complete
// destructor at 0x00444024 is the separate empty D1.
//
// Image symbol: _ZN8PokeTool17ViewportResetPathD0Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1 pair together, but
// retail keeps the deleting body at 0x00444020 and the empty complete one at
// 0x00444024, and the destructor is the class's first declared virtual (the key
// function), so C++ would also emit _ZTVN8PokeTool17ViewportResetPathE.
//
// C++ equivalent:
//   ViewportResetPath::~ViewportResetPath() {}   // deleting; operator delete appended
extern "C"
{
__asm void _ZN8PokeTool17ViewportResetPathD0Ev()
{
    IMPORT _ZdlPv
    b _ZdlPv
}
}
