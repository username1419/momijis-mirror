#ifndef MOMIJIS_SAVEDATA_BATTLESPOTDATA_H
#define MOMIJIS_SAVEDATA_BATTLESPOTDATA_H

#include <nn/types.h>

// Savedata::BattleSpotData (vtable 0x0064d184), a Savedata::SaveDataInterface.
// the 0x204-byte Battle Spot payload at +0x4.
//   +0x00 ~BattleSpotData                0x00450bd4  complete destructor, empty
//   +0x04 ~BattleSpotData                0x00450bd0  deleting destructor
//   +0x08 vfunc_2                        0x00450b88  returns this + 4
//   +0x0c vfunc_3                        0x00450b10  returns 0x204
//   +0x10 vfunc_4                        0x00450b64  clears the payload
namespace Savedata
{
    class BattleSpotData
    {
    public:
        enum { kPayloadSize = 0x204 };

        virtual ~BattleSpotData();                  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();        // +0x08 payload pointer
        virtual s32   vfunc_3();        // +0x0c payload size
        virtual void  vfunc_4();        // +0x10 reset to defaults

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_BATTLESPOTDATA_H
