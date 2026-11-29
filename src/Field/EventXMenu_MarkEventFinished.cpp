// vtable slot 0x1c: sets the flag byte at +0x30.

#include <Field/EventXMenu.h>

void Field::EventXMenu::MarkEventFinished()
{
    m_flag30 = 1;
}
