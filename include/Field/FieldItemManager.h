#ifndef MOMIJIS_FIELD_FIELDITEMMANAGER_H
#define MOMIJIS_FIELD_FIELDITEMMANAGER_H

#include <nn/types.h>

// Field::FieldItemManager (typeinfo 0x00626834, vtable 0x00649ec8). Both slots are
// trivial in retail.
//   +0x00 ~FieldItemManager (complete) 0x0039b440  bare return
//   +0x04 ~FieldItemManager (deleting) 0x0039b43c  b operator delete
namespace Field
{
    class FieldItemManager
    {
    public:
        virtual ~FieldItemManager();
    };
}

#endif // MOMIJIS_FIELD_FIELDITEMMANAGER_H
