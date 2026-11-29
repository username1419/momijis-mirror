// gfl2::str::StrWin::ResetCursor @ 0x0035ceac (retail span 0x0035ceac..0x0035ceb0, 4 bytes).
//
// Vtable slot 0x2c is an empty override: a call to it only returns. The bytes after it belong to an
// unsplit neighbour at 0x0035ceb0, which has no csv row and is therefore not part of this TU.
//
// Image symbol: _ZN4gfl23str6StrWin8ResetCursorEv
//
// Lane: exact. An empty body is the one shape armcc emits as a bare `bx lr`, and StrWin.h already
// declares the slot with matching parameters, so the 4-byte span comes out of the declaration as it
// stands. The class's key function is the destructor declared ahead of it, so this TU emits no `_ZTV`.
#include <gfl2/str/StrWin.h>

namespace gfl2
{
namespace str
{
void StrWin::ResetCursor(void)
{
}
} // namespace str
} // namespace gfl2
