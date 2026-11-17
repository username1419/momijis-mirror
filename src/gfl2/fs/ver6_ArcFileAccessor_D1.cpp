// gfl2::fs::ver6::ArcFileAccessor::~ArcFileAccessor @ 0x0034a3dc (56-byte
// retail span, 0x0034a3dc..0x0034a414; the 4-byte vptr literal ends the span).
// Complete-object destructor: publishes the ArcFileAccessor vptr and destroys
// the four gfl2::fs::CtrRomFileBase-derived members at +0x10, +0xc, +0x8 and
// +0x4 in that order, then chains to the IArcFileAccessor base destructor.
//
// Image symbol: _ZN4gfl22fs4ver615ArcFileAccessorD1Ev
//
// Lane: asm. The vptr store names the fixed address 0x00648764 where C++ would
// store _ZTV<ArcFileAccessor>, and one `~ArcFileAccessor()` also emits the D0/D2
// variants that have no scatter record (notes/asm_to_cpp.md, "What blocks the
// rest").
extern "C"
{
// C++ shape: publish the vptr, destroy the four member file cores from the last
// to the first, then IArcFileAccessor::~IArcFileAccessor().
__asm void _ZN4gfl22fs4ver615ArcFileAccessorD1Ev()
{
    IMPORT func_0034a310
    IMPORT func_0034a434
    IMPORT func_0034a448
    IMPORT func_0034a418
    IMPORT _ZN4gfl22fs16IArcFileAccessorD1Ev
    ldr r1, [pc, #44]
    push {r4, lr}
    str r1, [r0], #16
    bl func_0034a310
    sub r0, r0, #4
    bl func_0034a434
    sub r0, r0, #4
    bl func_0034a448
    sub r0, r0, #4
    bl func_0034a418
    pop {r4, lr}
    sub r0, r0, #4
    b _ZN4gfl22fs16IArcFileAccessorD1Ev
    DCD 0x00648764
}
}
