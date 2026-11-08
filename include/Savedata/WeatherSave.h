#ifndef MOMIJIS_SAVEDATA_WEATHERSAVE_H
#define MOMIJIS_SAVEDATA_WEATHERSAVE_H

#include <nn/types.h>

// Savedata::WeatherSave (vtable 0x0064d090), a Savedata::SaveDataInterface.
// 0x120 bytes of per-weather records at +0x4.
//   +0x00 ~WeatherSave                   0x0044e22c  complete destructor, empty
//   +0x04 ~WeatherSave                   0x0044e228  deleting destructor
//   +0x08 vfunc_2                        0x0044e220  returns this + 4
//   +0x0c vfunc_3                        0x0044e19c  returns 0x120
//   +0x10 vfunc_4                        0x0044e1d0  clears the payload
namespace Savedata
{
    class WeatherSave
    {
    public:
        enum { kPayloadSize = 0x120 };

        virtual ~WeatherSave();                  // +0x00 complete, +0x04 deleting
        virtual void* vfunc_2();        // +0x08 payload pointer
        virtual s32   vfunc_3();        // +0x0c payload size
        virtual void  vfunc_4();        // +0x10 reset to defaults

        u8 m_payload04[kPayloadSize];  // +0x04
    };
}

#endif // MOMIJIS_SAVEDATA_WEATHERSAVE_H
