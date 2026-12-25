// app::GameOver::GameOverProc destructor pair @ file offsets 0xaf4 (D1) and
// 0xabc (D0). The derived destructor is empty; armcc inlines the base
// destructor's vptr store and heap-block release into it, resolving the
// derived literal to the base vtable alias as retail.
//
// Image symbols:
//   _ZN3app8GameOver12GameOverProcD1Ev / D0Ev
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    GameOverProc::~GameOverProc() {}
} // namespace GameOver
} // namespace app
