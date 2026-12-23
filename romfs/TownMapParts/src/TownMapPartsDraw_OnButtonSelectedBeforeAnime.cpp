// App::TownMap::TownMapPartsDraw::OnButtonSelectedBeforeAnime @ file offset
// 0x3a24 (16-byte primary slot) and its non-virtual thunk at 0x4554 (20-byte
// UIInputListener slot 4).
//
// The override acts only on key 1, forwarding the full object to the update
// helper at file offset 0x2bd8.
#include <App/TownMap/TownMapPartsDraw.h>

extern "C" void func_00002bd8(App::TownMap::TownMapPartsDraw* pThis);

namespace App
{
namespace TownMap
{
    void TownMapPartsDraw::OnButtonSelectedBeforeAnime(u32 key)
    {
        if (key == 1)
            func_00002bd8(this);
    }
} // namespace TownMap
} // namespace App
