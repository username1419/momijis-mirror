// TalkWindow: one C++ destructor emits the D0/D1 pair.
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
namespace Tool
{
class TalkWindow : public app::ui::UIView
{
public:
    virtual ~TalkWindow();
};
} // namespace Tool
} // namespace App


App::Tool::TalkWindow::~TalkWindow()
{
}
