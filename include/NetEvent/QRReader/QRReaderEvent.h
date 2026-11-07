#ifndef MOMIJIS_NETEVENT_QRREADER_QRREADEREVENT_H
#define MOMIJIS_NETEVENT_QRREADER_QRREADEREVENT_H

// NetEvent::QRReader::QRReaderEvent (typeinfo 0x00627a00, vtable 0x0064cdc4).
//
// Bases: GameSys::GameEvent @0x00 and
// NetAppLib::Util::NetAppClearSettingUtility @0x18 (destructor only, secondary
// vtable 0x0064cdec).
//   +0x00 ~QRReaderEvent complete  0x0043d4dc
//   +0x04 ~QRReaderEvent deleting  0x0043d4c0
//   +0x08 vfunc_2                  0x0043d348  true
//   +0x0c vfunc_3                  0x0043d350  start the QR read
//   +0x10 vfunc_4                  0x0043d408  poll it
//   +0x14 vfunc_5                  0x0047925c  unused, falls through
//   +0x18 vfunc_6 (inherited)      0x00407024  GameSys::GameEvent, true
namespace NetEvent
{
    namespace QRReader
    {
        class QRReaderEvent
        {
        public:
            virtual ~QRReaderEvent();              // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                // +0x08
            virtual void vfunc_3();                // +0x0c
            virtual bool vfunc_4(void* pArg);      // +0x10
            virtual void vfunc_5();                // +0x14
            virtual bool vfunc_6();                // +0x18 (GameSys::GameEvent)
        };
    }
}

#endif // MOMIJIS_NETEVENT_QRREADER_QRREADEREVENT_H
