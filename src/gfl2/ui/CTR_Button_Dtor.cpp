// gfl2::ui::CTR_Button: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace gfl2
{
namespace ui
{
class CTR_Button
{
public:
    virtual ~CTR_Button();
};
}
}


gfl2::ui::CTR_Button::~CTR_Button()
{
}
