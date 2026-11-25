// gfl2::fs::File::vfunc_3 @ 0x0034a14c (32-byte retail span,
// 0x0034a14c..0x0034a16c).
//
// Forwards to func_0034b580, the progress/notify helper, copying the two float
// arguments the caller left on the stack into the outgoing argument slots.
//
// Image symbol: _ZN4gfl22fs4File4OpenEPvS2_Pci
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the two
// floats from the caller's stack; a C++ declaration that names them would pass
// them in s0/s1 and mangle differently.
//
// C++ shape: void File::vfunc_3(f32 a, f32 b) { func_0034b580(this, a, b); }

extern "C"
{
__asm void _ZN4gfl22fs4File4OpenEPvS2_Pci()
{
    IMPORT func_0034b580
    push {lr}
    sub sp, sp, #12
    add ip, sp, #16
    vldmia ip, {s0-s1}
    vstmia sp, {s0-s1}
    bl func_0034b580
    add sp, sp, #12
    pop {pc}
}
}
