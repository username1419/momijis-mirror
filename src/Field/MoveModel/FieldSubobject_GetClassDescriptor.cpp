// Field::MoveModel::FieldSubobject::GetClassDescriptor @ 0x005ad75c (retail span
// 0x005ad75c..0x005ad768, 12 bytes; the last 4 are the descriptor literal).
// Primary vtable slot 0xc: returns the class descriptor at 0x006a37dc.
//
// Image symbol: _ZN5Field9MoveModel14FieldSubobject7GetClassDescriptorEv
//
// Lane: cpp. The descriptor is the image global 0x006a37dc, so the address is
// one literal load, and the destructor is the class's key function, so this TU
// emits no _ZTV.

#include <Field/MoveModel/FieldSubobject.h>

#include <static_variables.h>

namespace Field
{
    namespace MoveModel
    {
        void* FieldSubobject::GetClassDescriptor()
        {
            return &var_006a37dc;
        }
    }
}
