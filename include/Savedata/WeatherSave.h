#ifndef MOMIJIS_SAVEDATA_WEATHERSAVE_H
#define MOMIJIS_SAVEDATA_WEATHERSAVE_H

#include <nn/types.h>

// Savedata::WeatherSave (vtable 0x0064d090), a Savedata::SaveDataInterface.
// 0x120 bytes of per-weather records at +0x4.
//   +0x00 ~WeatherSave                   0x0044e22c  complete destructor, empty
//   +0x04 ~WeatherSave                   0x0044e228  deleting destructor
//   +0x08 GetPayload                        0x0044e220  returns this + 4
//   +0x0c GetPayloadSize                        0x0044e19c  returns 0x120
//   +0x10 Reset                        0x0044e1d0  clears the payload
namespace Savedata
{
    class WeatherSave
    {
    public:
        enum { kPayloadSize = 0x120 };

        // Field view of the bytes GetPayload publishes as an opaque payload.
        // Reset resets the eight words at its head to -1 and clears the record
        // block behind them. No caller names either region, so the Reset
        // stores and the payload size are the only evidence for the split.
        struct Payload
        {
            u32 m_adwUnk04[8];  // +0x04 payload head, reset to -1
            u8 m_unk024[0x100]; // +0x24 record block, cleared
        };

        virtual ~WeatherSave();                  // +0x00 complete, +0x04 deleting
        virtual void* GetPayload();        // +0x08 payload pointer
        virtual s32   GetPayloadSize();        // +0x0c payload size
        virtual void  Reset();        // +0x10 reset to defaults

        union
        {
            u8 m_payload04[kPayloadSize]; // +0x04 the block GetPayload returns
            Payload m_defaults;           // the same bytes, field view
        };
    };

    typedef char __size_check_WeatherSavePayload[
        (sizeof(WeatherSave::Payload) == WeatherSave::kPayloadSize) ? 1 : -1];
}

#endif // MOMIJIS_SAVEDATA_WEATHERSAVE_H
