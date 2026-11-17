// Field::EventFieldReport::vfunc_3 @ 0x0039a32c (20-byte retail span,
// 0x0039a32c..0x0039a340).
//
// Clears the report state at +0x2c and hands the owner argument at +0x24 to
// func_0010f1ec, which sets the wait state to 6. The call is the last statement,
// so retail reaches it with a tail branch.
//
// Image symbol: _ZN5Field16EventFieldReport7vfunc_3Ev
//
// The base class is not part of include/Field/EventFieldReport.h, so its
// members sit 0x10 bytes lower there than in retail; the body reaches +0x24 and
// +0x2c through a TU-local view instead (the same shape as
// src/Field/EventFieldRotopon_vfunc_3.cpp).
#include <Field/EventFieldReport.h>

namespace
{
// Field::EventFieldReport up to the state word this slot clears.
struct EventFieldReportView
{
    u32 m_vptr;        // 0x00
    u8 m_unk04[0x20];  // 0x04
    void* m_pArg24;    // 0x24
    u32 m_unk28;       // 0x28, the header folds this gap into m_unk30
    u32 m_state2c;     // 0x2c
};
} // namespace

// Unnamed stub at 0x0010f1ec; the same wait-state setter the other field events call.
extern "C" void func_0010f1ec(void* pActor, s32 waitState);

extern "C" void _ZN5Field16EventFieldReport7vfunc_3Ev(void* pThis)
{
    EventFieldReportView* pEvent = (EventFieldReportView*)pThis;

    pEvent->m_state2c = 0;
    func_0010f1ec(pEvent->m_pArg24, 6);
}
