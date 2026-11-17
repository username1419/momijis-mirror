// gfl2::ui::CTR_Accelerometer::~CTR_Accelerometer @ 0x0034e9f8 (retail span
// 0x0034e9f8..0x0034ea08, 16 bytes): the deleting destructor. The implementer
// owns nothing of its own, so the body is the shrink-wrapped frame armcc puts
// around the tail call to operator delete.
//
// Image symbol: _ZN4gfl22ui17CTR_AccelerometerD0Ev
//
// Lane: deleting destructor with the `mov r0, r0` interworking barrier inside the
// frame; `~CTR_Accelerometer() {}` emits the D0/D1/D2 group instead of this one
// slot, and no source form produces the barrier (notes/asm_to_cpp.md).
extern "C"
{
__asm void _ZN4gfl22ui17CTR_AccelerometerD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
