#ifndef MOMIJIS_SAVEDATA_POKEFINDERSAVE_H
#define MOMIJIS_SAVEDATA_POKEFINDERSAVE_H

#include <nn/types.h>

// Savedata::PokeFinderSave (vtable 0x0064d1a0), a Savedata::SaveDataInterface.
// the 0xb60-byte Poke Finder payload at +0x4.
//   +0x00 ~PokeFinderSave                0x00450f10  complete destructor, empty
//   +0x04 ~PokeFinderSave                0x00450f0c  deleting destructor
//   +0x08 GetPayload                        0x00450f04  returns this + 4
//   +0x0c GetPayloadSize                        0x00450d90  returns 0xb60
//   +0x10 Reset                        0x00450e80  writes the default record state
namespace Savedata
{
    // The 0xb60 Poke Finder payload bytes, named where an accessor reaches them.
    struct PokeFinderSavePayload
    {
        u16 cameraVersion;    // 0x000, Get/SetCameraVersion, clamped to 4
        u16 gyroFlag;         // 0x002, Get/SetGyroFlag, 0 or 1
        u32 snapCount;        // 0x004, AddSnapCount
        u32 m_unk008;         // 0x008
        u32 totalValue;       // 0x00c, GetTotalValue
        u32 highValue;        // 0x010, GetHighValue
        u16 tutorialFlags;    // 0x014, GetTutorialFlags
        u8 m_unk016[0xb4a];   // 0x016
    };

    typedef char __size_check_PokeFinderSavePayload[(sizeof(PokeFinderSavePayload) == 0xb60) ? 1 : -1];

    class PokeFinderSave
    {
    public:
        enum { kPayloadSize = 0xb60 };

        virtual ~PokeFinderSave();                  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();        // +0x08 payload pointer
        virtual s32   GetPayloadSize();        // +0x0c payload size
        virtual void  Reset();        // +0x10 reset to defaults

        u32 GetGyroFlag();                  // 0x00450d98
        void SetGyroFlag(bool flag);        // 0x00450da8
        void AddSnapCount(u32 count);       // 0x00450db8
        u32 GetHighValue();                 // 0x00450dc8
        u32 GetTotalValue();                // 0x00450e40
        u16 GetCameraVersion();             // 0x00450e48
        u16 GetTutorialFlags();             // 0x00450e50
        void SetCameraVersion(u16 version); // 0x00450e58

        union
        {
            u8 m_payload04[kPayloadSize];  // +0x04
            PokeFinderSavePayload payload; // +0x04
        };
    };
}

#endif // MOMIJIS_SAVEDATA_POKEFINDERSAVE_H
