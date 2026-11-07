// nw::lyt::TextBox::vfunc_9 -- slot 0x24. True when the TextBoxData pointer at
// +0xf4 is set.
#include <nw/lyt/TextBox.h>
bool nw::lyt::TextBox::vfunc_9()
{
    return pTextBoxData != 0;
}
