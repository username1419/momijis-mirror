// GameSys::DeviceDate::~DeviceDate (deleting) @ 0x00400890 (32-byte retail span,
// 0x00400890..0x004008b0; the span ends in the vptr literal 0x0064bb34).
// Primary vtable slot 0x04: publishes the vptr 8 bytes into the vtable block,
// then tail-branches into the shared operator delete veneer. The pre-indexed
// store advances r0 by 8 and the `sub r0, r0, #8` restores `this`, which is how
// the body keeps the store and the tail call in one straight line.
//
// Image symbol: _ZN7GameSys10DeviceDateD0Ev
//
// Embedded asm: the vptr is the fixed literal 0x0064bb34. C++ can only store a
// _ZTV<DeviceDate> reference, and this destructor is the class's first declared
// virtual, so a C++ definition is also the key function that emits the vtable -
// neither the _ZTV nor the D0 body has a scatter region of its own here.
#include <GameSys/DeviceDate.h>

// C++ equivalent: ~DeviceDate() then operator delete(this).
extern "C"
{
__asm void _ZN7GameSys10DeviceDateD0Ev()
{
    IMPORT _ZdlPv
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #8
    mov r0, r0
    pop {r4, lr}
    sub r0, r0, #8
    b _ZdlPv
    DCD 0x0064bb34
}
}
