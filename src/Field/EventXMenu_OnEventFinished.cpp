// vtable 0x00649b98 slot 0x0 (secondary vtable of the EventXMenuListener
// subobject at +0x18): sets the listener flag byte at +0x18.

#include <Field/EventXMenu.h>

void Field::EventXMenu::OnEventFinished()
{
    m_listener18.m_flag18 = 1;
}
