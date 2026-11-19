// app::tool::PaneListView: one C++ destructor emits the D0/D1 pair; the body is
// empty and chains to app::ui::UIView's destructor.
namespace app
{
namespace ui
{
class UIView
{
public:
    virtual ~UIView();
};
}
}

namespace app
{
namespace tool
{
class PaneListView : public app::ui::UIView
{
public:
    virtual ~PaneListView();
};
}
}

app::tool::PaneListView::~PaneListView()
{
}
