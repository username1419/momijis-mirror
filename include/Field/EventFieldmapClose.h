#ifndef MOMIJIS_FIELD_EVENTFIELDMAPCLOSE_H
#define MOMIJIS_FIELD_EVENTFIELDMAPCLOSE_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventFieldmapClose (typeinfo 0x626890, vtable 0x00649fac) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFieldmapClose 0x0039cee0  complete destructor: tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFieldmapClose 0x0039ced0  deleting destructor: operator delete
//   +0x08     IsReady      0x0039cc9c  returns 1 (ready)
//   +0x0c     Start      0x0039ccb8  no-op
//   +0x10     Update      0x0039ccbc  fieldmap-close state machine: runs the optional callbacks at +0x18/+0x1c, then swaps the map
//   +0x14     Finish      0x0039cca4  finishes the map transition through the field item manager
//   +0x1c     SetFadeOutCallbacks      0x0039cb88  stores the three arguments at +0x18
//   +0x20     SetFadeOutDisplay4      0x0039cc14  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x24     SetFadeOutDisplay0      0x0039cc78  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x28     SetFadeOutDisplay1     0x0039cc54  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x2c     SetFadeOutDisplay4NoWait     0x0039cc38  clears +0x1c and installs the panel vptr at +0x18
//   +0x30     SetFadeOut     0x0039cb94  panel setup taking the arguments from the stack (colour, scale, position)
namespace Field
{
    class EventFieldmapClose
    {
    public:
        virtual ~EventFieldmapClose();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
        virtual void SetFadeOutCallbacks();
        virtual void SetFadeOutDisplay4();
        virtual void SetFadeOutDisplay0();
        virtual void SetFadeOutDisplay1();
        virtual void SetFadeOutDisplay4NoWait();
        virtual void SetFadeOut();
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDMAPCLOSE_H
