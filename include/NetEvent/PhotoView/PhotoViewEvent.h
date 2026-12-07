#ifndef MOMIJIS_NETEVENT_PHOTOVIEW_PHOTOVIEWEVENT_H
#define MOMIJIS_NETEVENT_PHOTOVIEW_PHOTOVIEWEVENT_H

namespace GameSys
{
    class AppInit_Unkown;
}


// NetEvent::PhotoView::PhotoViewEvent (typeinfo 0x00627a40, vtable 0x0064ce2c).
//
// Single base: GameSys::GameEvent (no secondary vtable). The event only starts
// the field-side photo view helper at +0x18 and polls it.
//   +0x00 ~PhotoViewEvent complete  0x0043db98  GameSys::GameEvent::D1
//   +0x04 ~PhotoViewEvent deleting  0x0043db88
//   +0x08 IsReady                   0x0043db08  true
//   +0x0c Start                   0x0043db14  start
//   +0x10 Update                   0x0043db34  poll
//   +0x14 Finish                   0x0043db10  empty
//   +0x18 VFunc6 (inherited)       0x00407024  GameSys::GameEvent, true
namespace NetEvent
{
    namespace PhotoView
    {
        class PhotoViewEvent
        {
        public:
            virtual ~PhotoViewEvent();             // +0x00 complete, +0x04 deleting
            virtual bool IsReady(GameSys::AppInit_Unkown* pAppInit);                // +0x08
            virtual void Start(GameSys::AppInit_Unkown* pAppInit);                // +0x0c
            virtual bool Update(GameSys::AppInit_Unkown* pAppInit);      // +0x10
            virtual void Finish(GameSys::AppInit_Unkown* pAppInit);                // +0x14
            virtual bool VFunc6();                // +0x18 (GameSys::GameEvent)
        };
    }
}

#endif // MOMIJIS_NETEVENT_PHOTOVIEW_PHOTOVIEWEVENT_H
