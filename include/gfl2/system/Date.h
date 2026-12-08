#ifndef MOMIJIS_GFL2_SYSTEM_DATE_H
#define MOMIJIS_GFL2_SYSTEM_DATE_H

#include <nn/types.h>

// gfl2::system::Date (Ghidra struct /gfl2/system/Date), 0x20 bytes, not polymorphic.
namespace gfl2
{
namespace system
{
    // The 0x20-byte block Date::GetParameters fills. Retail returns it by value:
    // the hidden return pointer arrives in r0 and `this` in r1, and the caller
    // copies the 8 words out with vldmia/vstmia (see
    // src/Savedata/JoinFestaDataSave_vfunc_4.cpp). The image carries no C++ symbol
    // for that function, so callers reach it through its label 0x004b7d50.
    //
    // Layout taken from the disassembly of GetParameters (0x004b7d50): its callee
    // 0x00494440 reads the Date's 64-bit stamp, splits it into a year word (sp+0)
    // and two byte-packed words (date at sp+4, time at sp+8), and GetParameters
    // scatters those bytes one field per word into the return block:
    //   year(ldr at sp+0) | month(sp+4) | day(sp+5) | weekday(sp+6) | year-2000(sp+7)
    //   | minute(sp+8) | second(sp+9) | millisecond(ldrsh sp+0xa).
    // Callers read the words individually: FUN_00484cb0 packs year/month/day/… into
    // the save record and copies the raw block verbatim in FUN_00454e48 /
    // FUN_0045463c. Note FUN_00484cb0 reads the year-2000 word (+0x10) and skips
    // weekday (+0x0c); the field order here is what the bytes hold, not what the
    // save slot names suggest.
    struct DateParameters
    {
        s32 year;      // 0x00 full year (e.g. 2024)
        s32 month;     // 0x04 1..12
        s32 day;       // 0x08 1..31
        s32 weekday;   // 0x0c 0..6
        s32 year2000;  // 0x10 year - 2000
        s32 minute;    // 0x14 0..59
        s32 second;    // 0x18 0..59
        s32 milliSecond; // 0x1c 0..999
    };

    class Date
    {
    public:
        Date();                                // 0x003673e8
        void SetDateTimeToSecond(s64 param_2); // 0x00367150
        static void GetNow(Date* date);        // 0x003671d0
        void SetDay(s32 param_1);              // 0x003671ec
        void SetHour(s32 param_1);             // 0x0036728c
        void SetYear(s32 param_1);             // 0x003672b8
        void SetMonth(s32 param_1);            // 0x003672e4
        void SetMinute(s32 param_1);           // 0x00367310
        u32 GetMilliSecond(void);              // 0x004946b8
        u32 GetDay(void);                      // 0x004947bc
        u32 GetHour(void);                     // 0x00494818
        void GetWeek(void);                    // 0x00494884
        u32 GetYear(void);                     // 0x00494918
        u32 GetMonth(void);                    // 0x00494974
        u16 GetMinute(void);                   // 0x004949d0
        u32 GetSecond(void);                   // 0x00494a40
        DateParameters GetParameters(void);    // 0x004b7d50, see DateParameters

        // Calendar <-> raw-time helpers (all re-entrant, none of them touches `this`).
        static s32 CalcDaysFromDate(s32 year, s32 month, s32 day);                      // 0x00176db0
        static void CalcTimeFromDate(u64* pOut, s32 year, s32 month, s32 day, s32 hour, // 0x001771c0
                                     s32 minute, s32 second, s32 millisecond);
        static void GetTimeFromDate(u64* pOut, s32 year, s32 month, s32 day, s32 hour, // 0x001772f8
                                    s32 minute, s32 second, s32 millisecond);
        static void AddScaledTickDelta(s64* pTime, s64* pDeltaUs); // 0x00177330
        static void GetNowRaw(u64* pOut);                          // 0x00177298
        static s64 ConvertTickToRawTime(void);                     // 0x0025a7ac

        // The 64-bit value the object opens with (low:high at +0x00): the raw
        // clock stamp GetNow/GetNowRaw publish. Inlined; retail reads it as one
        // word pair (ConvertSystemTickToMicroseconds).
        u64 GetRawTime(void) const { return ((u64)high << 32) | (u64)low; }
        void SetRawTime(u64 time) volatile
        {
            low = (u32)time;
            high = (u32)(time >> 32);
        }

    private:
        u32 low;   // 0x0
        u32 high;  // 0x4

        // Never read or written by any Date method: the disassembly of every
        // accessor (GetHour/GetDay/GetYear/..., SetDateTimeToSecond, GetNow) and
        // of GetParameters' callee 0x00494440 (ldrd r0,r1,[this,#0]) touches only
        // the 8-byte stamp at +0x00. The words pad Date to 0x20 so the embedded
        // Date in GameSys::DeviceDate lands the class at its RTTI size of 0x28;
        // they are undefined space there, not fields.
        u32 m_padding[6]; // 0x08..0x1f
    };

    typedef char __size_check_Date[(sizeof(Date) == 0x20) ? 1 : -1];

    // gfl2::system::ConvertSystemTickToMicroseconds @ 0x004b7e54: negates the
    // stamp (the kernel tick counts down) and scales it to microseconds. Free
    // function in gfl2::system, not a Date member (see the TU).
    s64 ConvertSystemTickToMicroseconds(const Date* pDate);
} // namespace system
} // namespace gfl2

// Signed 64-bit division by a power-of-two-scaled reciprocal constant:
// (value * (mulHi:mulLo)) >> (64 + shift), rounded towards zero (0x00494ab0).
extern "C" s64 DivideInt64ByReciprocal(s64* pValue, u32 unused, u32 mulLo, u32 mulHi, s32 shift);

#endif // MOMIJIS_GFL2_SYSTEM_DATE_H
