#ifndef MOMIJIS_SAVEDATA_BATTLEFESSAVE_H
#define MOMIJIS_SAVEDATA_BATTLEFESSAVE_H

#include <nn/types.h>

// Savedata::BattleFesSave (vtable group 0x0064d0e8, vptr 0x0064d0f0), a
// Savedata::SaveDataInterface. Its payload is the 0x39c-byte Battle Fes block at
// +0x04; +0xec of that block holds two 0x138-byte records that retail's
// destructor tears down through __aeabi_vec_dtor with element destructor
// 0x0044eb20, so the payload stays a byte block here.
//   +0x00 ~BattleFesSave                 0x0044fea4  complete destructor
//   +0x04 ~BattleFesSave                 0x0044fe60  deleting destructor
//   +0x08 vfunc_2                        0x0044fe00  returns this + 4
//   +0x0c GetSize                        0x0044eb04  returns 0x39c
//   +0x10 vfunc_4                        0x0044fc98  clears and rebuilds the parties
//   +0x14 CopyFrom                       0x0044fe08  copies 0x39c bytes in
namespace Savedata
{
    class BattleFesSave
    {
    public:
        enum { kPayloadSize = 0x39c };

        virtual ~BattleFesSave();                  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();        // +0x08 payload pointer
        virtual u32   GetSize();        // +0x0c payload size
        virtual void  vfunc_4();        // +0x10 reset to defaults
        virtual void  CopyFrom(const void* pSrc);  // +0x14 copy payload in

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_BATTLEFESSAVE_H
