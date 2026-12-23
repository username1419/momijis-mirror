// app::ui::UIInputListener::OnTouchRepeat (slot 1 default) @ file offset
// 0x4528 (8-byte local default returning true).
#include <App/TownMap/TownMapPartsDraw.h>

namespace app
{
namespace ui
{
    bool UIInputListener::OnTouchRepeat(gfl2::ui::TouchPanel*)
    {
        return true;
    }
} // namespace ui
} // namespace app
