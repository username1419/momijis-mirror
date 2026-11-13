// ARM C library __aeabi_errno_addr (armlib) @ 0x002fea84 (12-byte retail span,
// 0x002fea84..0x002fea90: `ldr r0,=0x006d3e20; bx lr` plus its literal-pool
// word). Returns &errno; the word itself lives in BSS past the image.
//
// Image symbol: __aeabi_errno_addr
#include <nn/types.h>
#include <static_variables.h>

extern "C" s32* __aeabi_errno_addr(void)
{
    return &var_006d3e20;
}
