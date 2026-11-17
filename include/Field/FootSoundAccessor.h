#ifndef MOMIJIS_FIELD_FOOTSOUNDACCESSOR_H
#define MOMIJIS_FIELD_FOOTSOUNDACCESSOR_H

#include <nn/types.h>

// Field::FootSoundAccessor (typeinfo 0x626888, vtable 0x00649f9c) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~FootSoundAccessor 0x0039cb84  complete destructor: bare return (class has no members)
//   +0x04     ~FootSoundAccessor 0x0039cb80  deleting destructor: operator delete
namespace Field
{
    class FootSoundAccessor
    {
    public:
        virtual ~FootSoundAccessor();
    };
}

#endif // MOMIJIS_FIELD_FOOTSOUNDACCESSOR_H
