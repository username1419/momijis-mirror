#ifndef MOMIJIS_FIELD_EVENTFIELDMAPOPEN_H
#define MOMIJIS_FIELD_EVENTFIELDMAPOPEN_H

namespace GameSys
{
    class AppInit_Unkown;
}


#include <nn/types.h>

// Field::EventFieldmapOpen (typeinfo 0x62685c, vtable 0x00649f30) : GameSys::GameEvent.
//   +0x18 vfunc_6 inherited from GameSys::GameEvent (returns 1) 0x00407024
//   +0x00     ~EventFieldmapOpen 0x0039c5f8  complete destructor: stores its vptr then tail-calls the GameSys::GameEvent destructor
//   +0x04     ~EventFieldmapOpen 0x0039c5dc  deleting destructor: stores its vptr then operator delete
//   +0x08     IsReady      0x0039c350  returns 1 (ready)
//   +0x0c     Start      0x00445274  generic event helper: clears +0x2c of its owner and requests a map load
//   +0x10     Update      0x0039c364  fieldmap-open state machine: builds a Location from +0x80 and waits for the map load
//   +0x14     Finish      0x0039c358  clears the busy byte at +0x46 of its owner
//   +0x1c     SetFadeOutCallbacks      0x0039c270  stores the three arguments at +0x18
//   +0x20     SetFadeInDisplay4      0x0039c308  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x24     SetFadeOutDisplay0      0x0039c32c  resets +0x20 and installs the panel vptr + id at +0x18
//   +0x28     SetFadeIn     0x0039c27c  initialises the panel at +0x18 (vptr, colour animation, scale)
//   +0x2c     SetWaitAsyncProcess     0x0039c2e4  resets +0x20 and installs the panel vptr + id at +0x18
namespace Field
{
    class EventFieldmapOpen
    {
    public:
        virtual ~EventFieldmapOpen();
        virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);
        virtual void Start(GameSys::AppInit_Unkown* pAppInit);
        virtual void Update(GameSys::AppInit_Unkown* pAppInit);
        virtual void Finish(GameSys::AppInit_Unkown* pAppInit);
        virtual void SetFadeOutCallbacks(void* pfnRequestFadeOut, void* pfnIsFadeOutDone, void* pFadeOutParam);
        virtual void SetFadeInDisplay4();
        virtual void SetFadeOutDisplay0();
        virtual void SetFadeIn();
        virtual void SetWaitAsyncProcess();
    };
}

#endif // MOMIJIS_FIELD_EVENTFIELDMAPOPEN_H
