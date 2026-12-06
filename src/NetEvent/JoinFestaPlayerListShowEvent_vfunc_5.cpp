// NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent::vfunc_5 @
// 0x00439598 (retail span 0x00439598..0x00439658, 192 bytes).
// Finish slot: frees the two selection blocks the event built. The block at +0x2c
// releases its array at +0x4 with delete[], its object at +0x0 with delete and is
// freed; the block at +0x20 releases its array through the vector deleter, destroys
// and frees the player data at +0x0, and is freed. Both members are then cleared.
//
// Image symbol: _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly. The array at +0x20 is torn down by an indirect call to the vector
// deleter func_00301ab4 with the element destructor as a fixed literal word (0x0036462c),
// which no C++ expression reaches; the two frees are separated by retail's `mov r0,r0`
// interworking barrier and `nop` pads, and the player-data destructor is normalised with
// `sub r0,r0,#8` so the free sees the block head. A C++ `delete` emits none of those.
//
// C++ shape: vfunc_5()
//            {
//                delete m_pArchive2c;      // members at +0x4 and +0x0 first
//                delete m_pPlayerList20;   // vector delete, then the player data
//                m_pArchive2c = NULL;
//                m_pPlayerList20 = NULL;
//            }

extern "C"
{
__asm void _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZdlPv
    IMPORT func_00301ab4
    IMPORT _ZdaPv
    IMPORT _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r4, [r0, #44]
    mov r6, #0
    cmp r4, #0
    beq L_004395f0
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_004395c4
    bl _ZdaPv
    str r6, [r4, #4]
L_004395c4
    ldr r0, [r4]
    cmp r0, #0
    beq L_004395d8
    bl _ZdlPv
    str r6, [r4]
L_004395d8
    str r6, [r4, #8]
    str r6, [r4, #12]
    mov r0, r4
    str r6, [r4, #16]
    bl _ZdlPv
    str r6, [r5, #44]
L_004395f0
    ldr r4, [r5, #32]
    cmp r4, #0
    beq L_00439650
    ldr r0, [r4, #4]
    cmp r0, #0
    beq L_00439614
    ldr r1, [pc, #68]
    blx func_00301ab4
    str r6, [r4, #4]
L_00439614
    ldr r0, [r4]
    cmp r0, #0
    beq L_00439638
    add r0, r0, #8
    bl _ZN9NetAppLib11JoinFestaUI19JoinFestaPlayerDataD1Ev
    sub r0, r0, #8
    nop
    bl _ZdlPv
    str r6, [r4]
L_00439638
    str r6, [r4, #8]
    str r6, [r4, #12]
    mov r0, r4
    str r6, [r4, #16]
    bl _ZdlPv
    str r6, [r5, #32]
L_00439650
    pop {r4, r5, r6, pc}
    DCD 0x0036462c
}
}
