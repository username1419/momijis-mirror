#ifndef MOMIJIS_FIELD_EVENTFIELDMAPOPEN_H
#define MOMIJIS_FIELD_EVENTFIELDMAPOPEN_H

#include <nn/types.h>

// Field::EventFieldmapOpen (typeinfo 0x62685c, vtable 0x00649f30) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFieldmapOpen 0x0039c5f8  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFieldmapOpen 0x0039c5dc  deleting destructor: stores its vptr then operator delete
//   +0x08     vfunc_2      0x0039c350  returns 1 (ready)
//   +0x0c     vfunc_3      0x00445274  generic event helper: clears +0x2c of its owner and requests a map load
//   +0x10     vfunc_4      0x0039c364  fieldmap-open state machine: builds a Location from +0x80 and waits for the map load
//   +0x14     vfunc_5      0x0039c358  clears the busy byte at +0x46 of its owner
//   +0x1c     vfunc_7      0x0039c270  stores the three arguments at +0x18
//   +0x20     vfunc_8      0x0039c308  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x24     vfunc_9      0x0039c32c  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x28     vfunc_10     0x0039c27c  initialises the panel at +0x18 (vptr, colour animation, scale)
//   +0x2c     vfunc_11     0x0039c2e4  resets +0x20 and installs the panel vptr + id at +0x18
namespace Field
{
    class EventFieldmapOpen
    {
    public:
        virtual ~EventFieldmapOpen();
        virtual bool vfunc_2();
        virtual void vfunc_3();
        virtual void vfunc_4();
        virtual void vfunc_5();
        virtual void vfunc_7(void* pfnRequestFadeOut, void* pfnIsFadeOutDone, void* pFadeOutParam);
        virtual void vfunc_8();
        virtual void vfunc_9();
        virtual void vfunc_10();
        virtual void vfunc_11();
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDMAPOPEN_H
