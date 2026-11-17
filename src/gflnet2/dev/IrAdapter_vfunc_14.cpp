// gflnet2::dev::IrAdapter::vfunc_14 @ 0x004096c0 (24-byte retail span, 0x004096c0..0x004096d8)
// Slot 14 answers whether the IR driver currently reports driver state 2, the
// state a started session sits in. The state word is fetched by the out-of-line
// getter at 0x00170bfc, which reads a subsystem global and returns 0 for any
// state other than 2; the raw state byte it hands back is what is compared.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter8vfunc_14Ev
#include <gflnet2/dev/IrAdapter.h>

// Driver-state getter; the body reads a global driver block and returns either
// its state byte or 0.
extern "C" u8 func_00170bfc();

bool gflnet2::dev::IrAdapter::vfunc_14()
{
    return func_00170bfc() == 2;
}
