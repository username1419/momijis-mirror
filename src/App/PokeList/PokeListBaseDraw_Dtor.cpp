// PokeListBaseDraw: one C++ destructor emits the D0/D1 pair.
namespace app
{
namespace ui
{
class UIView
{
public:
    virtual ~UIView();
};
} // namespace ui
} // namespace app

namespace App
{
namespace PokeList
{
class PokeListBaseDraw : public app::ui::UIView
{
public:
    virtual ~PokeListBaseDraw();
};
} // namespace PokeList
} // namespace App


App::PokeList::PokeListBaseDraw::~PokeListBaseDraw()
{
}
