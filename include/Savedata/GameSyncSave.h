#ifndef MOMIJIS_SAVEDATA_GAMESYNCSAVE_H
#define MOMIJIS_SAVEDATA_GAMESYNCSAVE_H

#include <nn/types.h>

// Savedata::GameSyncSave (vtable 0x0064d0ac), a Savedata::SaveDataInterface.
// the 0x200-byte Game Sync payload at +0x4.
//   +0x00 ~GameSyncSave                  0x0044e5f4  complete destructor, empty
//   +0x04 ~GameSyncSave                  0x0044e5f0  deleting destructor
//   +0x08 vfunc_2                        0x0044e594  returns this + 4
//   +0x0c vfunc_3                        0x0044e230  returns 0x200
//   +0x10 vfunc_4                        0x0044e550  clears the payload
namespace Savedata
{
    class GameSyncSave
    {
    public:
        enum { kPayloadSize = 0x200 };

        virtual ~GameSyncSave();                  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();        // +0x08 payload pointer
        virtual s32   vfunc_3();        // +0x0c payload size
        virtual void  vfunc_4();        // +0x10 reset to defaults

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_GAMESYNCSAVE_H
