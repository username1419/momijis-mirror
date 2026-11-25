// secondary vtable slot 0x100: App::Event::TownMapEventListener slot 0: stores the listener argument at +0x8
// C++ equivalent: void Field::EventRizaadonRide::vfunc_0_1(u32 arg)

#include <Field/EventRizaadonRide.h>

extern "C"
{
__asm void _ZN5Field17EventRizaadonRide9vfunc_0_1EPv()
{
    str	r1, [r0, #8]
    bx	lr
}
}
