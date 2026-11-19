// Button: one C++ destructor emits the D0/D1 pair.
namespace gfl2
{
namespace ui
{
class Device
{
public:
    virtual ~Device();
};
} // namespace ui
} // namespace gfl2

namespace gfl2
{
namespace ui
{
class Button : public gfl2::ui::Device
{
public:
    virtual ~Button();
};
} // namespace ui
} // namespace gfl2


gfl2::ui::Button::~Button()
{
}
