// GameSys::DeviceDate::~DeviceDate @ 0x004008b0 (28-byte retail span,
// 0x004008b0..0x004008cc), vtable slot 0x0.
// Restores the class vptr and leaves the embedded gfl2::system::Date at +0x08
// alone, because that type needs no destructor; the body is therefore the vptr
// store and a return of `this`.
//
// Image symbol: _ZN7GameSys10DeviceDateD1Ev
//
// C++ equivalent: `DeviceDate::~DeviceDate() {}` over the m_date member.
//
// Lane: asm-dtor. The vptr literal 0x0064bb34 (table 0x0064bb2c + 8) is stored
// straight into the object where C++ emits a _ZTVN7GameSys10DeviceDateE
// reference that has no scatter region, and the store is addressed through the
// date subobject (`str r1,[r0],#8` rewound with `sub r0,r0,#8`, a `mov r0, r0`
// interworking pad between them): a source form writes `this->vptr` and leaves
// `this` in r0 for the return.
#include <GameSys/DeviceDate.h>

extern "C"
{
__asm void _ZN7GameSys10DeviceDateD1Ev()
{
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #8
    mov r0, r0
    sub r0, r0, #8
    pop {r4, pc}
    DCD 0x0064bb34
}
}
