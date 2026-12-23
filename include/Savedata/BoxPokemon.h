#ifndef MOMIJIS_SAVEDATA_BOXPOKEMON_H
#define MOMIJIS_SAVEDATA_BOXPOKEMON_H

#include <nn/types.h>

// Savedata::BoxPokemon (typeinfo 0x00627ac4, vtable 0x0064cff4), a
// Savedata::SaveDataInterface for the 32x30 box storage (0x36600 bytes of
// 0x1b3-byte Pokemon records starting at +0x4).
//   +0x00 ~BoxPokemon complete  0x0044ba48  empty
//   +0x04 ~BoxPokemon deleting  0x0044ba44
//   +0x08 GetPayload               0x0044ba1c  returns this + 4
//   +0x0c GetPayloadSize               0x0044ad60  returns 0x36600
//   +0x10 Reset               0x0044b968  serialise all boxes
//   +0x14 CopyPayload               0x0044ba24  copy 0x36600 bytes in
namespace Savedata
{
    class BOX;

    class BoxPokemon
    {
    public:
        enum { kPayloadSize = 0x36600 };

        void SetBoxData(BOX* pBox);   // 0x0044b320

        virtual ~BoxPokemon();     // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();   // +0x08
        virtual s32 GetPayloadSize();     // +0x0c
        virtual void Reset(void* pHeap);  // +0x10
        virtual void CopyPayload(void* pSrc);   // +0x14

        u8 m_payload04[kPayloadSize];  // +0x04
        BOX* m_pBox;                   // +0x36604, the container's box block
    };
}

#endif // MOMIJIS_SAVEDATA_BOXPOKEMON_H
