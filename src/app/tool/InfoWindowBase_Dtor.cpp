// InfoWindowBase: one C++ destructor emits the D0/D1 pair.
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

namespace app
{
namespace tool
{
class InfoWindowBase : public app::ui::UIView
{
public:
    virtual ~InfoWindowBase();
};
} // namespace tool
} // namespace app


app::tool::InfoWindowBase::~InfoWindowBase()
{
}
