// gfl2::proc::BaseProcess::PreDrawFunc (slot 4 @ file offset 0x14dc) and
// DrawFunc (slot 5 @ 0x14e0): the base process's empty hooks.
//
// Image symbols:
//   _ZN4gfl24proc11BaseProcess11PreDrawFuncEv
//   _ZN4gfl24proc11BaseProcess8DrawFuncEv
#include <app/GameOver/GameOver.h>

namespace gfl2
{
namespace proc
{
    void BaseProcess::PreDrawFunc() {}
    void BaseProcess::DrawFunc() {}
} // namespace proc
} // namespace gfl2
