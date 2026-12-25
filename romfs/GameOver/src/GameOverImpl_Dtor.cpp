// app::GameOver::GameOverImpl destructor pair @ file offsets 0x91c (D1) and
// 0x918 (D0). The class has no members with destructors and no base; the
// complete destructor is a bare return and the deleting destructor tail-calls
// operator delete.
//
// Image symbols:
//   _ZN3app8GameOver12GameOverImplD1Ev
//   _ZN3app8GameOver12GameOverImplD0Ev
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    GameOverImpl::~GameOverImpl() {}
} // namespace GameOver
} // namespace app
