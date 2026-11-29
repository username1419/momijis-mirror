// gfl2::fs::DeviceBase::BuildPath @ 0x004b2868 (retail span 0x004b2868..0x004b288c, 36 bytes; vtable
// slot 4).
// Default slot 4, the same body as slot 3: returns a default-constructed gfl2::fs::Result by value,
// the temporary built on the stack and copied to the sret pointer in r0.
//
// Image symbol: _ZN4gfl22fs10DeviceBase9BuildPathEv
//
// Embedded asm: the Result comes back through a hidden sret pointer and is copied with `ldrd`/
// `strd`, so the signature carries no parameters.

extern "C"
{
// C++: gfl2::fs::Result gfl2::fs::DeviceBase::BuildPath() { return gfl2::fs::Result(); }
__asm void _ZN4gfl22fs10DeviceBase9BuildPathEv()
{
    IMPORT _ZN4gfl22fs6ResultC1Ev
    push {r4, lr}
    sub sp, sp, #8
    mov r4, r0
    mov r0, sp
    bl _ZN4gfl22fs6ResultC1Ev
    ldrd r0, [sp]
    strd r0, [r4]
    add sp, sp, #8
    pop {r4, pc}
}
}
