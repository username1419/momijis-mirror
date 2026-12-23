// App::TownMap::TownMapPartsDraw destructor pair @ file offsets 0x4514 (D0)
// and 0x4524 (D1).
//
// The class adds no members with destructors: the D1 body is the 4-byte tail
// branch to the imported app::ui::UIView::~UIView (D2), and D0 calls that base
// destructor then operator delete.
#include <App/TownMap/TownMapPartsDraw.h>

namespace App
{
namespace TownMap
{
    TownMapPartsDraw::~TownMapPartsDraw() {}
} // namespace TownMap
} // namespace App
