#ifndef MOMIJIS_NETEVENT_QRREADER_QRREADEREVENT_H
#define MOMIJIS_NETEVENT_QRREADER_QRREADEREVENT_H

#include <nn/types.h>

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
        // The reader state block at +0xac: byte 0 is the mode the reader
        // reports, +0x04/+0x08 are its two result words and +0x0c the command
        // byte the event writes back.
        struct ReaderState
        {
            u8 bMode0;        // 0x00
            u8 m_unk01[3];    // 0x01
            u32 dwResult04;   // 0x04
            u32 dwResult08;   // 0x08
            u8 bCommand0c;    // 0x0c
        };

        class QRReaderEvent
        {
        public:
            virtual ~QRReaderEvent();              // +0x00 complete, +0x04 deleting
            virtual bool vfunc_2();                // +0x08
            virtual void vfunc_3();                // +0x0c
            virtual bool vfunc_4(void* pArg);      // +0x10
            virtual void vfunc_5();                // +0x14
            virtual bool vfunc_6();                // +0x18 (GameSys::GameEvent)

        private:
            u8 m_unk04[0x04];      // 0x04
            u32 m_dwTimer8;        // 0x08
            u8 m_unk0c[0x0c];      // 0x0c
            u8 m_field18[0x94];    // 0x18, block handed to the restart helper
            ReaderState* m_pStateAc; // 0xac
            u8 m_fieldB0[0x408];   // 0xb0, block polled by func_00402a94
            u8 m_bStatus4b8;       // 0x4b8
            u8 m_unk4b9[0x03];     // 0x4b9
            u32 m_dwResult4bc;     // 0x4bc
            u32 m_dwResult4c0;     // 0x4c0
            u32 m_dwUnk4c4;        // 0x4c4
            u32 m_dwHandle4c8;     // 0x4c8
        };
    }
}

#endif // MOMIJIS_NETEVENT_QRREADER_QRREADEREVENT_H
