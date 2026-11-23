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
    struct DateParameters
    {
        u32 value[8];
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

    private:
        u32 low;     // 0x0
        u32 high;    // 0x4
        s32 m_unk8;  // 0x8
        u32 m_unkc;  // 0xc
        s32 m_unk10; // 0x10
        s32 m_unk14; // 0x14
        s32 m_unk18; // 0x18
        s32 m_unk1c; // 0x1c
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
