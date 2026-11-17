// NetApp::GTS::ApplicationSystem::GTSWork::~GTSWork @ 0x003e0564 (428-byte
// retail span, 0x003e0564..0x003e0710; the last two words are the pool).
// Complete-object destructor of the GTS work object. It republishes the GTSWork
// vptr, releases the four exchange blocks (each a vector delete of the block plus
// a free of its owner), destroys the string buffer and the pokepara members in
// reverse declaration order, and finally chains to
// ApplicationWorkBase::~ApplicationWorkBase at -0x48. Member order is what makes
// the teardown order readable here, so it is retail's.
//
// Image symbol: _ZN6NetApp3GTS17ApplicationSystem7GTSWorkD1Ev
//
// Embedded asm: the vptr store is the fixed literal 0x0064b32c, and the body ends
// in a tail call to the base destructor reached through the `sub r0, r0, #72`
// chain; C++ would reference _ZTVN6NetApp3GTS17ApplicationSystem7GTSWorkE, which
// has no scatter region.
//
// C++ shape: vptr = &GTSWork_vtbl; release block1..block4; ~StrBuf; ~PokemonParam;
// ~CoreParam x3; ApplicationWorkBase::~ApplicationWorkBase().

#include <NetApp/GTS/ApplicationSystem/GTSWork.h>

extern "C"
{
__asm void _ZN6NetApp3GTS17ApplicationSystem7GTSWorkD1Ev()
{
    IMPORT _ZN3pml8pokepara12PokemonParamD1Ev
    IMPORT _ZN3pml8pokepara9CoreParamD1Ev
    IMPORT _ZN4gfl23str6StrBufD1Ev
    IMPORT _ZdlPv
    IMPORT func_00301ab4
    IMPORT func_0047ab28
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #404]
    mov r5, #0
    str r0, [r4]
    ldr r0, [r4, #224]
    cmp r0, #0
    beq L_003e0590
    ldr r1, [pc, #384]
    blx func_00301ab4
    str r5, [r4, #224]
L_003e0590
    ldr r0, [r4, #220]
    cmp r0, #0
    beq L_003e05b4
    add r0, r0, #108
    mov r0, r0
    sub r0, r0, #108
    nop
    bl _ZdlPv
    str r5, [r4, #220]
L_003e05b4
    str r5, [r4, #228]
    str r5, [r4, #232]
    str r5, [r4, #236]
    ldr r0, [r4, #204]
    cmp r0, #0
    beq L_003e05d8
    ldr r1, [pc, #312]
    blx func_00301ab4
    str r5, [r4, #204]
L_003e05d8
    ldr r0, [r4, #200]
    cmp r0, #0
    beq L_003e05fc
    add r0, r0, #108
    mov r0, r0
    sub r0, r0, #108
    nop
    bl _ZdlPv
    str r5, [r4, #200]
L_003e05fc
    str r5, [r4, #208]
    add r0, r4, #1024
    str r5, [r4, #212]
    add r0, r0, #24
    str r5, [r4, #216]
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #396
    nop
    mov r0, r0
    sub r0, r0, #240
    nop
    mov r0, r0
    sub r0, r0, #120
    nop
    bl _ZN4gfl23str6StrBufD1Ev
    sub r0, r0, #16
    nop
    bl _ZN3pml8pokepara12PokemonParamD1Ev
    sub r0, r0, #16
    nop
    bl _ZN3pml8pokepara9CoreParamD1Ev
    sub r0, r0, #16
    nop
    bl _ZN3pml8pokepara9CoreParamD1Ev
    sub r4, r0, #24
    ldr r0, [r0, #-20]
    cmp r0, #0
    beq L_003e0678
    ldr r1, [pc, #152]
    blx func_00301ab4
    str r5, [r4, #4]
L_003e0678
    ldr r0, [r4]
    cmp r0, #0
    beq L_003e069c
    add r0, r0, #108
    mov r0, r0
    sub r0, r0, #108
    nop
    bl _ZdlPv
    str r5, [r4]
L_003e069c
    str r5, [r4, #8]
    str r5, [r4, #12]
    str r5, [r4, #16]
    sub r4, r4, #20
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_003e06c4
    ldr r1, [pc, #76]
    blx func_00301ab4
    str r5, [r4, #4]
L_003e06c4
    ldr r0, [r4]
    cmp r0, #0
    beq L_003e06e8
    add r0, r0, #108
    mov r0, r0
    sub r0, r0, #108
    nop
    bl _ZdlPv
    str r5, [r4]
L_003e06e8
    str r5, [r4, #8]
    str r5, [r4, #12]
    sub r0, r4, #128
    str r5, [r4, #16]
    bl _ZN3pml8pokepara9CoreParamD1Ev
    pop {r4, r5, r6, lr}
    sub r0, r0, #72
    b func_0047ab28
    DCD 0x0064b32c
    DCD 0x00364618
}
}
