// Field::EventFieldQuickMatch::~EventFieldQuickMatch @ 0x003a1374 (16-byte retail
// span, 0x003a1374..0x003a1384; the pool word holds the vptr).
// Vtable slot 0: stores the class's vptr, then tail-calls the
// GameSys::GameEvent complete destructor. Retail's vptr literal is 0x0064a070 (the
// data-tail vtable group of Field::EventFieldQuickMatch).
//
// Image symbol: _ZN5Field20EventFieldQuickMatchD1Ev
//
// Lane: asm. The vptr store is a fixed literal; C++ would reference
// `_ZTVN5Field20EventFieldQuickMatchE`, which has no scatter region, and the
// complete destructor is the class's first declared virtual.
#include <Field/EventFieldQuickMatch.h>

extern "C"
{
__asm void _ZN5Field20EventFieldQuickMatchD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    ldr	r1, [pc, #4]
    str	r1, [r0]
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064a070
}
}
