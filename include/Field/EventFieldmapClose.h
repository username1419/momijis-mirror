#ifndef MOMIJIS_FIELD_EVENTFIELDMAPCLOSE_H
#define MOMIJIS_FIELD_EVENTFIELDMAPCLOSE_H

#include <nn/types.h>

// Field::EventFieldmapClose (typeinfo 0x626890, vtable 0x00649fac) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFieldmapClose 0x0039cee0  complete destructor: tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFieldmapClose 0x0039ced0  deleting destructor: operator delete
//   +0x08     vfunc_2      0x0039cc9c  returns 1 (ready)
//   +0x0c     vfunc_3      0x0039ccb8  no-op
//   +0x10     vfunc_4      0x0039ccbc  fieldmap-close state machine: runs the optional callbacks at +0x18/+0x1c, then swaps the map
//   +0x14     vfunc_5      0x0039cca4  finishes the map transition through the field item manager
//   +0x1c     vfunc_7      0x0039cb88  stores the three arguments at +0x18
//   +0x20     vfunc_8      0x0039cc14  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x24     vfunc_9      0x0039cc78  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x28     vfunc_10     0x0039cc54  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x2c     vfunc_11     0x0039cc38  clears +0x1c and installs the panel vptr at +0x18
//   +0x30     vfunc_12     0x0039cb94  panel setup taking the arguments from the stack (colour, scale, position)
namespace Field
{
    class EventFieldmapClose
    {
    public:
        virtual ~EventFieldmapClose();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
        virtual void vfunc_7();
        virtual void vfunc_8();
        virtual void vfunc_9();
        virtual void vfunc_10();
        virtual void vfunc_11();
        virtual void vfunc_12();
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDMAPCLOSE_H
