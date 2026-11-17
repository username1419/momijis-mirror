// pml::pokepara::CoreParam vtable slot 0: copies a raw 0xe8-byte core block
// into the parameter storage and re-packs it.
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void pml::pokepara::CoreParam::vfunc_0(void *pData)
//   {
//     CoreData *core = *(CoreData **)(this + 0xc);
//     if (pData != 0) {
//       if (core->pData == 0) { GFLassertStop(0, 0, 0); return; }
//       __aeabi_memcpy(core->pData, pData, 0xe8);
//     }
//     core->fastMode = 0;
//     core->dirty = 1;
//     FUN_0032258c(core);
//     FUN_00322514(core);
//   }
//
// Retail span 0x00322228..0x00322290 (104 bytes).
#include <pml/pokepara/CoreParam.h>

extern "C"
{
__asm void _ZN3pml8pokepara9CoreParam7vfunc_0EPv()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    IMPORT __aeabi_memcpy
    IMPORT func_0032258c
    IMPORT func_00322514
    ldr r0, [r0, #12]
    mov r0, r0
    push {r4, r5, r6, lr}
    movs r5, r1
    mov r4, r0
    beq L_0032226c
    ldr r0, [r4, #8]
    cmp r0, #0
    bne L_0032225c
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
L_0032225c
    ldr r0, [r4, #8]
    mov r2, #232
    mov r1, r5
    bl __aeabi_memcpy
L_0032226c
    mov r1, #0
    mov r0, #1
    strb r1, [r4, #13]
    strb r0, [r4, #12]
    mov r0, r4
    bl func_0032258c
    mov r0, r4
    pop {r4, r5, r6, lr}
    b func_00322514
}
}
