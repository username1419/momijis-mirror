// gflnet2::dev::IrAdapter::vfunc_16 @ 0x00409190 (8-byte retail span,
// 0x00409190..0x00409198)
// Slot 16 reports the signed running byte at +0x64, the same field slot 15
// returns, sign-extended into r0.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter8vfunc_16Ev
//
// Lane: cpp. The s8 member return compiles to retail's ldrsb and bx lr.
#include <gflnet2/dev/IrAdapter.h>

s32 gflnet2::dev::IrAdapter::vfunc_16()
{
    return m_nRunning64;
}
