// vtable slot 0x1c: sets the flag byte at +0x30.

#include <Field/EventXMenu.h>

void Field::EventXMenu::vfunc_7()
{
    m_flag30 = 1;
}
