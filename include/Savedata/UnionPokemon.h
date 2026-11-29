#ifndef MOMIJIS_SAVEDATA_UNIONPOKEMON_H
#define MOMIJIS_SAVEDATA_UNIONPOKEMON_H

#include <nn/types.h>

// Savedata::UnionPokemon (vtable 0x0064d0c8), a Savedata::SaveDataInterface.
// the 0x30c-byte union-Pokemon payload at +0x4.
//   +0x00 ~UnionPokemon                  0x0044e8f8  complete destructor, empty
//   +0x04 ~UnionPokemon                  0x0044e8f4  deleting destructor
//   +0x08 GetPayload                        0x0044e8d0  returns this + 4
//   +0x0c GetPayloadSize                        0x0044e7ac  returns 0x30c
//   +0x10 Reset                        0x0044e840  rebuilt from the union records
//   +0x14 CopyPayload                        0x0044e8d8  copies 0x30c bytes in
namespace Savedata
{
    class UnionPokemon
    {
    public:
        enum { kPayloadSize = 0x30c };

        virtual ~UnionPokemon();                  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();        // +0x08 payload pointer
        virtual s32   GetPayloadSize();        // +0x0c payload size
        virtual void  Reset(void* pHeap); // +0x10 reset to defaults
        virtual void  CopyPayload(const void* pSrc);  // +0x14 copy payload in

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_UNIONPOKEMON_H
