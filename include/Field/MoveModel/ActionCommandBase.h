#ifndef MOMIJIS_FIELD_MOVEMODEL_ACTIONCOMMANDBASE_H
#define MOMIJIS_FIELD_MOVEMODEL_ACTIONCOMMANDBASE_H

#include <nn/types.h>

// Field::MoveModel::ActionCommandBase (typeinfo 0x00626830, vtable 0x0064a300,
// no base). Command object of the field action queue; the two virtual getters
// give the command kind and its parameter count.
//   +0x00 ~ActionCommandBase (complete) 0x003adfd4  bare return
//   +0x04 ~ActionCommandBase (deleting) 0x003adfd0  b operator delete
//   +0x08 vfunc_2                       0x003adfc8  returns 0
//   +0x0c vfunc_3                       0x003adfc0  returns 3
namespace Field
{
    namespace MoveModel
    {
        class ActionCommandBase
        {
        public:
            virtual ~ActionCommandBase();
            virtual u32 vfunc_2();
            virtual u32 vfunc_3();
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_ACTIONCOMMANDBASE_H
