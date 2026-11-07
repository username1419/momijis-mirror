#ifndef MOMIJIS_NETEVENT_PHOTOVIEW_PHOTOVIEWEVENT_H
#define MOMIJIS_NETEVENT_PHOTOVIEW_PHOTOVIEWEVENT_H

// NetEvent::PhotoView::PhotoViewEvent (typeinfo 0x00627a40, vtable 0x0064ce2c).
//
// Single base: GameSys::GameEvent (no secondary vtable). The event only starts
// the field-side photo view helper at +0x18 and polls it.
//   +0x00 ~PhotoViewEvent complete  0x0043db98  GameSys::GameEvent::D1
//   +0x04 ~PhotoViewEvent deleting  0x0043db88
//   +0x08 vfunc_2                   0x0043db08  true
//   +0x0c vfunc_3                   0x0043db14  start
//   +0x10 vfunc_4                   0x0043db34  poll
//   +0x14 vfunc_5                   0x0043db10  empty
//   +0x18 vfunc_6 (inherited)       0x00407024  GameSys::GameEvent, true
namespace NetEvent
{
    namespace PhotoView
    {
        class PhotoViewEvent
        {
        public:
            virtual ~PhotoViewEvent();             // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                // +0x08
            virtual void vfunc_3();                // +0x0c
            virtual bool vfunc_4(void* pArg);      // +0x10
            virtual void vfunc_5();                // +0x14
            virtual bool vfunc_6();                // +0x18 (GameSys::GameEvent)
        };
    }
}

#endif // MOMIJIS_NETEVENT_PHOTOVIEW_PHOTOVIEWEVENT_H
