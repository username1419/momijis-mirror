// GameSys::DllReadThread::~DllReadThread @ 0x004021f0 (52-byte retail span,
// 0x004021f0..0x00402224), vtable slot 0x0.
// Restores the class vptr, releases the module manager at +0x58 through its
// vtable slot 0x04 when it is still present, and returns `this`; the
// gfl2::thread::ThreadInterface base needs no code beyond the vptr store.
//
// Image symbol: _ZN7GameSys13DllReadThreadD1Ev
//
// C++ equivalent: `DllReadThread::~DllReadThread() { delete m_pModuleManager58;
// m_pModuleManager58 = NULL; }`.
//
// Lane: asm-dtor. The vptr literal 0x0064bb5c (table 0x0064bb54 + 8) is stored
// straight into the object where C++ emits a _ZTVN7GameSys13DllReadThreadE
// reference that has no scatter region, the release is a hand-spelled slot-0x04
// dispatch (`ldr r1,[r0]; ldr r1,[r1,#4]; blx r1`) on the header's void* member,
// and the destructor is the class's first declared virtual, so a C++ definition
// would also place the deleting sibling 0x004021b4 in this TU.
#include <GameSys/DllReadThread.h>

extern "C"
{
__asm void _ZN7GameSys13DllReadThreadD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #88]
    ldr r1, [pc, #28]
    cmp r0, #0
    str r1, [r4]
    beq L_00402218
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
L_00402218
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064bb5c
}
}
