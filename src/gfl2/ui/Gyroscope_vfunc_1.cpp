// gfl2::ui::Gyroscope::~Gyroscope @ 0x0034fb74 (4-byte retail span,
// 0x0034fb74..0x0034fb78; the image pins the slot as vfunc_1).
//
// Non-deleting destructor slot 0x04. Gyroscope adds no member work and its base
// chain is Device alone, so destruction is Device's complete-object destructor
// and the whole body is the tail branch into it.
//
// Image symbol: _ZN4gfl22ui9Gyroscope7vfunc_1Ev
//
// Lane: asm. Retail's body is one `b _ZN4gfl22ui6DeviceD1Ev`. A C++ destructor
// definition would spell the same code under the D1 name instead of the pinned
// vfunc_1, put the deleting variant D0 in the same compiled section, and, because
// ~Gyroscope is the first virtual declared in gfl2/ui/Gyroscope.h, emit
// _ZTV<Gyroscope>, which has no scatter region. Respelling the pin to D1 would
// not remove the last two.
//
// C++ equivalent:
//   Gyroscope::~Gyroscope() {}   // the base destructor call is the whole body
extern "C"
{
__asm void _ZN4gfl22ui9Gyroscope7vfunc_1Ev()
{
    IMPORT _ZN4gfl22ui6DeviceD1Ev
    b _ZN4gfl22ui6DeviceD1Ev
}
}
