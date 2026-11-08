#ifndef MOMIJIS_SAVEDATA_LIVEMATCHDATA_H
#define MOMIJIS_SAVEDATA_LIVEMATCHDATA_H

#include <nn/types.h>

// Savedata::LiveMatchData (vtable 0x0064d108), a Savedata::SaveDataInterface.
// the 0x10528-byte live-match payload at +0x4.
//   +0x00 ~LiveMatchData                 0x0045006c  complete destructor, empty
//   +0x04 ~LiveMatchData                 0x00450068  deleting destructor
//   +0x08 vfunc_2                        0x00450000  returns this + 4
//   +0x0c vfunc_3                        0x0044fee4  returns 0x10528
//   +0x10 vfunc_4                        0x0044ffc0  clears the payload
namespace Savedata
{
    class LiveMatchData
    {
    public:
        enum { kPayloadSize = 0x10528 };

        virtual ~LiveMatchData();                  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();        // +0x08 payload pointer
        virtual int   vfunc_3();        // +0x0c payload size
        virtual void  vfunc_4();        // +0x10 reset to defaults

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_LIVEMATCHDATA_H
