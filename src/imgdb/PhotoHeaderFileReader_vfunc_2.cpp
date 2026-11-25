// imgdb::PhotoHeaderFileReader vfunc_2: tail-calls imgdb::FileReader::vfunc_3
// with a zeroed (offset, size) range.
//
// Retail span 0x003c6470..0x003c6494 (36 bytes).
#include <imgdb/PhotoHeaderFileReader.h>

extern "C"
{
__asm void _ZN5imgdb21PhotoHeaderFileReader7ReadAllEiPKw()
{
    IMPORT _ZN5imgdb10FileReader4ReadEiPKwxj
    mov      ip, #0
    push     {r4, lr}
    sub      sp, sp, #16
    mov      r3, ip
    mov      r4, ip
    stm      sp, {r3, r4, ip}
    bl       _ZN5imgdb10FileReader4ReadEiPKwxj
    add      sp, sp, #16
    pop      {r4, pc}
}
}
