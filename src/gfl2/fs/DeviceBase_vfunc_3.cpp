// gfl2::fs::DeviceBase slot 3: returns a default-constructed
// gfl2::fs::Result sent by value (hidden sret pointer in r0).
//
// C++ equivalent:
//   gfl2::fs::Result gfl2::fs::DeviceBase::vfunc_3()
//   {
//     return gfl2::fs::Result();
//   }
//
// Retail span 0x00342324..0x00342348 (36 bytes).
extern "C"
{
__asm void _ZN4gfl22fs10DeviceBase7vfunc_3Ev()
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
