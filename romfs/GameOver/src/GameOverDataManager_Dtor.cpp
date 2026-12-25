// app::GameOver::GameOverDataManager destructor pair @ file offsets 0x139c
// (D1) and 0x1344 (D0). Retail asserts the state byte is 3 (GFLassert release
// build) and frees the buffer at +0x1c.
//
// Image symbols:
//   _ZN3app8GameOver19GameOverDataManagerD1Ev
//   _ZN3app8GameOver19GameOverDataManagerD0Ev
#include <app/GameOver/GameOver.h>

namespace app
{
namespace GameOver
{
    GameOverDataManager::~GameOverDataManager()
    {
        if (m_state0c != 3)
            gfl2::debug::GFLassert(NULL, 0, 0, NULL);
        if (m_pData1c != NULL)
        {
            gfl2::heap::GflHeapFreeMemoryBlock(m_pData1c);
            m_pData1c = NULL;
        }
    }
} // namespace GameOver
} // namespace app
