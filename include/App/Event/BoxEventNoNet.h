#ifndef MOMIJIS_APP_EVENT_BOXEVENTNONET_H
#define MOMIJIS_APP_EVENT_BOXEVENTNONET_H

// App::Event::BoxEventNoNet (typeinfo 0x00624b34, vtable 0x00645c8c).
//
// Base class is GameSys::GameEvent (typeinfo 0x0062735c, vtable
// 0x0064bbd4): 7 slots - complete/deleting destructor, four pure
// virtuals and one that returns 1.  An event class overrides slots
// 0..5 and inherits slot 6 (0x00407024).
namespace App
{
    namespace Event
    {
        class BoxEventNoNet
        {
        public:
            virtual ~BoxEventNoNet();// +0x0 complete, +0x4 deleting
            virtual bool vfunc_2();                      // +0x8
            virtual void vfunc_3(void* pArg);            // +0xc
            virtual bool vfunc_4(void* pArg);          // +0x10
            virtual void vfunc_5();                      // +0x14
        };
    }
}

#endif // MOMIJIS_APP_EVENT_BOXEVENTNONET_H
