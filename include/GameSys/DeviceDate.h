#ifndef MOMIJIS_GAMESYS_DEVICEDATE_H
#define MOMIJIS_GAMESYS_DEVICEDATE_H

#include <nn/types.h>
#include <gfl2/system/Date.h>

// GameSys::DeviceDate (RTTI index 1840, typeinfo 0x00627320, vtable 0x0064bb2c),
// 0x28 bytes. RTTI base chain: GameSys::INijiDate, which has no recovered
// structure of its own, so the interface is not modelled here and the eight
// slots are declared in retail order.
//   +0x00 ~DeviceDate complete    0x004008b0
//   +0x04 ~DeviceDate deleting    0x00400890
//   +0x08 GetHour                 0x004bf500  forwards to gfl2::system::Date::GetHour
//   +0x0c GetMinute               0x004bf508
//   +0x10 GetSecond               0x004bf510
//   +0x14 GetMilliSecond          0x004bf4f8
//   +0x18 GetNow                  0x00400888  forwards to gfl2::system::Date::GetNow
//   +0x1c GetDate                 0x004bf4f0  returns &m_date
//
// Members: +0x04 the once-per-frame counter Update bumps, +0x08 the
// embedded gfl2::system::Date (0x20), volatile so Update's re-seed keeps
// retail's store order. On g_DeviceDate (0x0066f028) the object is never
// constructed and the counter doubles as the "initialized" flag Initialize
// (0x003670f0) sets and Update tests.
namespace GameSys
{
    class DeviceDate  // : public INijiDate
    {
    public:
        virtual ~DeviceDate();          // +0x00 complete, +0x04 deleting
        virtual u8 GetHour() const;     // +0x08
        virtual u16 GetMinute() const;  // +0x0c
        virtual u8 GetSecond() const;   // +0x10
        virtual u16 GetMilliSecond() const;  // +0x14
        virtual u64 GetNow() const;     // +0x18
        virtual void* GetDate();        // +0x1c

        // Seeds the global DeviceDate (0x0066f028) from the system clock.
        static void Initialize();       // 0x003670f0

        // Once-per-frame tick of the global DeviceDate: bumps the counter and
        // re-seeds the clock on the tenth frame or when bForceNow is set.
        static void Update(bool bForceNow);  // 0x00367218

        // 0x04 in g_DeviceDate: the "initialized" flag Initialize sets and Update
        // tests.
        u32 m_nUpdateCounter;

    private:
        volatile gfl2::system::Date m_date; // 0x08, 0x20
    };

    typedef char __size_check_DeviceDate[(sizeof(DeviceDate) == 0x28) ? 1 : -1];
}

#endif // MOMIJIS_GAMESYS_DEVICEDATE_H
