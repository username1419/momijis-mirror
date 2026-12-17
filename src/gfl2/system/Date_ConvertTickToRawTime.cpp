// gfl2::system::Date::ConvertTickToRawTime @ 0x0025a7ac (retail span
// 0x0025a7ac..0x0025a9a4, 504 bytes in build_tools/code_bin_functions.csv; the
// function itself runs on to 0x0025aa68, 668 bytes of code plus the 32-byte
// literal pool at 0x0025aa48).
//
// Produces the raw date-time the rest of the game keeps: the boot-time base
// g_Date_RawTimeBase (0x0069ca00) is scaled to the epoch of 2000-01-01, the
// kernel's tick reference supplies the elapsed time since it was captured, and
// the whole result is normalised against the length of a century. The tick
// reference is a double-buffered record on the shared page at 0x1ff81000 whose
// index word selects one of two 0x20-byte slots at 0x1ff81020; a data-synchronisation
// barrier separates reading that record from using the tick.
//
// Image symbol: _ZN4gfl26system4Date20ConvertTickToRawTimeEv
//
// Lane: semantic. data/semantic_functions.txt records this TU as functional and
// verification agrees: the compiled section is 504 bytes, the size of the span,
// but its words differ from retail's. Retail keeps an always-false `cmp r3, r3`
// / `bne` pair around the record read and derives the tick scaling from a shared
// 64-bit helper call plus `umull` / `smull` chains; a C++ expression of the same
// arithmetic asks for neither, and code_bin_functions.csv also ends the span at
// 0x0025a9a4 while the function itself runs to 0x0025aa68.
//
// C++ equivalent:
//   s64 Date::ConvertTickToRawTime(void)
//   {
//       u64 epoch2000;
//       GetTimeFromDate(&epoch2000, 2000, 1, 1, 0, 0, 0, 0);
//       s64 sinceBase = (s64)(epoch2000 - g_Date_RawTimeBase.GetRawTime()) * 1000000;
//       s64 epoch = DivideInt64ByReciprocal(&sinceBase, 0, 0xd7b634db, 0x431bde82, 18);
//       u64 epoch2100;
//       GetTimeFromDate(&epoch2100, 2100, 1, 1, 0, 0, 0, 0);
//       GetTimeFromDate(&epoch2000, 2000, 1, 1, 0, 0, 0, 0);
//       s64 span = (s64)(epoch2100 - epoch2000) * 1000000;
//       s64 century = DivideInt64ByReciprocal(&span, 0, 0xd7b634db, 0x431bde82, 18);
//       const TickReference* pRef = &ticks[index & 1];   // 0x1ff81020 + index * 0x20
//       u64 delta = svcGetSystemTick() - pRef->captured;
//       s64 now = (s64)(delta * (1000 / pRef->hz)) + (s64)pRef->base;
//       s64 remain = 3600000 - now;
//       now += (s64)(pRef->offset * (u64)(remain > 0 ? remain / 3600000 : 0));
//       return epoch + (now - epoch) / century;
//   }
#include <gfl2/system/Date.h>
#include <static_variables.h>

namespace
{
    // 1e6 reciprocal: 0x431bde82d7b634db >> 18.
    const u32 kReciprocalLo = 0xd7b634db;
    const u32 kReciprocalHi = 0x431bde82;

    // One slot of the kernel's double-buffered tick reference; the index word's
    // bit 0 selects which of the two is current.
    struct TickReference
    {
        u64 base;     // +0x00
        u64 captured; // +0x08
        u32 hz;       // +0x10
        u32 pad;      // +0x14
        u64 offset;   // +0x18
    };

    const u32 kTickIndex = 0x1ff81000;
    const u32 kTickRecords = 0x1ff81020;
} // namespace

extern "C" s64 __svc(0x28) svcGetSystemTick(void);

namespace gfl2
{
namespace system
{
s64 Date::ConvertTickToRawTime(void)
{
    s64 epoch;
    {
        u64 time2000;
        GetTimeFromDate(&time2000, 2000, 1, 1, 0, 0, 0, 0);
        s64 sinceBase = (s64)(time2000 - g_Date_RawTimeBase.GetRawTime()) * 1000000;
        epoch = DivideInt64ByReciprocal(&sinceBase, 0, kReciprocalLo, kReciprocalHi, 18);
    }

    s64 century;
    {
        u64 time2100;
        u64 time2000;
        GetTimeFromDate(&time2100, 2100, 1, 1, 0, 0, 0, 0);
        GetTimeFromDate(&time2000, 2000, 1, 1, 0, 0, 0, 0);
        s64 span = (s64)(time2100 - time2000) * 1000000;
        century = DivideInt64ByReciprocal(&span, 0, kReciprocalLo, kReciprocalHi, 18);
    }

    u64 tick = (u64)svcGetSystemTick();

    const TickReference* pRef = (const TickReference*)(kTickRecords + (*(u32*)kTickIndex & 1) * 0x20);
    u64 captured = pRef->captured;
    s32 hz = (s32)pRef->hz;
    u64 offset = pRef->offset;
    u64 base = pRef->base;

    // The record is published by the kernel: make sure the fields above are the
    // ones the snapshot describes before using the tick.
    u32 zero = 0;
    __asm { MCR p15, 0, zero, c7, c10, 5 }

    s64 delta = (s64)(tick - captured);
    s64 scale = 1000 / (s64)hz;
    s64 now = (s64)((u64)delta * (u64)scale) + (s64)base;

    // Fold the part of the current hour that the reference has not covered.
    s64 remain = 3600000 - now;
    if (remain < 0)
    {
        remain = 0;
    }
    now += (s64)(offset * (u64)(remain / 3600000));

    return epoch + (now - epoch) / century;
}
} // namespace system
} // namespace gfl2
