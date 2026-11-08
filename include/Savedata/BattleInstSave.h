#ifndef MOMIJIS_SAVEDATA_BATTLEINSTSAVE_H
#define MOMIJIS_SAVEDATA_BATTLEINSTSAVE_H

#include <nn/types.h>

// Savedata::BattleInstSave (vtable 0x0064d164), a Savedata::SaveDataInterface.
// the 0x1fc-byte battle-institution payload at +0x4.
//   +0x00 ~BattleInstSave                0x00450b0c  complete destructor, empty
//   +0x04 ~BattleInstSave                0x00450b08  deleting destructor
//   +0x08 vfunc_2                        0x00450a78  returns this + 4
//   +0x0c vfunc_3                        0x00450734  returns 0x1fc
//   +0x10 vfunc_4                        0x00450a10  clears the payload
//   +0x14 vfunc_5                        0x00450a88  copies 0x1fc bytes in
namespace Savedata
{
    class BattleInstSave
    {
    public:
        enum { kPayloadSize = 0x1fc };

        virtual ~BattleInstSave();                  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();        // +0x08 payload pointer
        virtual s32   vfunc_3();        // +0x0c payload size
        virtual void  vfunc_4();        // +0x10 reset to defaults
        virtual void  vfunc_5(const void* pSrc);  // +0x14 copy payload in

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_BATTLEINSTSAVE_H
