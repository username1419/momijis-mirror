// Field::EventWork vtable slot 0x8: address of the inline work payload.

#include <Field/EventWork.h>

void* Field::EventWork::GetData()
{
    return &m_work;
}
