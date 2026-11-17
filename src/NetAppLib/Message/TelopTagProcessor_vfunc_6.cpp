// NetAppLib::Message::TelopTagProcessor::vfunc_6 @ 0x0047cbc0 (retail span
// 0x0047cbc0..0x0047cbc4, 4 bytes).
//
// Vtable slot +0x18, the per-character fix-up hook: the processor has no
// per-character work to do, so the override is empty and the base's own vfunc_6
// stays the behaviour.
//
// Image symbol: _ZN9NetAppLib7Message17TelopTagProcessor7vfunc_6Ev
//
// Lane: exact. An empty override is `bx lr`, the declaration in
// include/NetAppLib/Message/TelopTagProcessor.h matches the pinned symbol
// (`void()`, no parameters), and vfunc_6 is not the key function: vfunc_1 is
// declared first in the class body and is defined in
// TelopTagProcessor_vfunc_1.cpp, so this TU emits no vtable.
//
// C++ equivalent:
//   void TelopTagProcessor::vfunc_6() {}   // nothing to fix up between characters
#include <NetAppLib/Message/TelopTagProcessor.h>

namespace NetAppLib
{
namespace Message
{
void TelopTagProcessor::vfunc_6()
{
}
} // namespace Message
} // namespace NetAppLib
