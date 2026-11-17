// System::nijiAllocator::~nijiAllocator (deleting) @ 0x003f722c (16-byte retail
// span, 0x003f722c..0x003f723c).
// Deleting destructor (vtable slot 0x04). The complete destructor's body is empty,
// so the only work is handing `this` to operator delete; the class's own heap and
// free lists are owned by System::nijiAllocator's creator, not by this slot.
//
// Image symbol: _ZN6System13nijiAllocator7vfunc_1Ev
//
// Lane: asm. The destructor is the class's key function (its first declared
// virtual), so a C++ definition emits `_ZTV<Class>`, which the raw data tail owns
// and the link has no region for; the span also carries an interworking pad
// (`mov r0,r0`) between the frame push and pop that no source form produces, and
// `delete this` alone would be 12 bytes, three short of the span.
//
// C++ equivalent:
//   System::nijiAllocator::~nijiAllocator() { delete this; }
#include <System/nijiAllocator.h>

extern "C"
{
__asm void _ZN6System13nijiAllocator7vfunc_1Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
