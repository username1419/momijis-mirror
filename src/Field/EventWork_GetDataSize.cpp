// Field::EventWork vtable slot 0xc: size of the work payload in bytes.

#include <Field/EventWork.h>

u32 Field::EventWork::GetDataSize()
{
    return kWorkSize;
}
