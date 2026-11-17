// Savedata::SaveData::~SaveData @ 0x0045a890 (retail span
// 0x0045a890..0x0045aacc, 572 bytes: 472 bytes of code, the 14-word literal pool
// at 0x0045aa68, then 44 bytes at 0x0045aaa0 that belong to the chunk following
// this one, which has no row in the csv and is reproduced verbatim to fill the
// span).
//
// Complete destructor of the top-level save container. It restores the vptr
// 0x0064d458, destroys the sub-object array at +0x6a184 through
// __aeabi_vec_dtor (element destructor 0x003f8a78, element size 16 in r2, r3 =
// 3), then destroys the chained sub-saves in file order: BattleFesSave,
// JoinFestaDataSave, both JoinFestaPersonalSave blocks, ResortSave, GtsData and
// finally MyStatus. Each call is given an address computed from the previous
// callee's return value and a pool constant rather than from `this`, so the
// offsets in the body are the compiler's chain, not member offsets.
//
// Image symbol: _ZN8Savedata8SaveDataD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064d458, and the ~30
// `mov r0, r0` instructions between the offset computations are interworking
// barriers the assembler emits, not source. The span also has to carry the 44
// bytes of the following chunk, which no C++ definition of this destructor
// produces.
//
// C++ equivalent:
//   Savedata::SaveData::~SaveData()
//   {
//       dwUnk00 = 0x0064d458;                         // vptr
//       __aeabi_vec_dtor(&unk6a184, 0x003f8a78, 16);  // element dtor, 16 bytes
//       BattleFesSave::~BattleFesSave(pBattleFesSave);
//       JoinFestaDataSave::~JoinFestaDataSave(pJoinFestaDataSave);
//       JoinFestaPersonalSave::~JoinFestaPersonalSave(pFirstPersonal);
//       JoinFestaPersonalSave::~JoinFestaPersonalSave(pSecondPersonal);
//       ResortSave::~ResortSave(pResortSave);
//       GtsData::~GtsData(pGtsData);
//       MyStatus::~MyStatus(pMyStatus);
//   }
extern "C"
{
__asm void _ZN8Savedata8SaveDataD1Ev()
{
    IMPORT __aeabi_vec_dtor
    IMPORT _ZN8Savedata13BattleFesSaveD1Ev
    IMPORT _ZN8Savedata10ResortSaveD1Ev
    IMPORT _ZN8Savedata17JoinFestaDataSaveD1Ev
    IMPORT _ZN8Savedata21JoinFestaPersonalSaveD1Ev
    IMPORT _ZN8Savedata7GtsDataD1Ev
    IMPORT _ZN8Savedata8MyStatusD1Ev
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #456]
    ldr r1, [pc, #456]
    mov r3, #3
    str r0, [r4]
    add r0, r4, #0x6a000
    add r0, r0, #0x184
    mov r2, #16
    str r1, [r0], #8
    ldr r1, [pc, #432]
    blx __aeabi_vec_dtor
    ldr r5, [pc, #428]
    sub r0, r4, r5
    bl _ZN8Savedata13BattleFesSaveD1Ev
    add r0, r0, r5
    add r0, r0, #0x69000
    add r0, r0, #0xbe0
    mov r0, r0
    sub r0, r0, #0x1d0
    mov r0, r0
    sub r0, r0, #0x330
    mov r0, r0
    ldr r1, [pc, #388]
    sub r0, r0, #0x69000
    sub r0, r0, #0x6e0
    add r0, r0, r1
    mov r0, r0
    ldr r1, [pc, #372]
    add r0, r0, r1
    add r0, r0, #0x68000
    add r0, r0, #0xdc0
    mov r0, r0
    ldr r1, [pc, #356]
    sub r0, r0, #0x68000
    sub r0, r0, #0xdc0
    add r0, r0, r1
    mov r0, r0
    ldr r2, [pc, #340]
    ldr r1, [pc, #340]
    add r0, r0, r2
    add r0, r0, r1
    mov r0, r0
    ldr r1, [pc, #328]
    add r0, r0, r1
    add r0, r0, #0x68000
    add r0, r0, #0x11c
    mov r0, r0
    sub r0, r0, #0x3c00
    sub r0, r0, #0x354
    mov r0, r0
    ldr r1, [pc, #300]
    sub r0, r0, #0x64000
    sub r0, r0, #0x1c8
    add r0, r0, r1
    mov r0, r0
    ldr r1, [pc, #284]
    add r0, r0, r1
    add r0, r0, #0x52000
    add r0, r0, #0xf30
    mov r0, r0
    sub r0, r0, #0x3c00
    bl _ZN8Savedata17JoinFestaDataSaveD1Ev
    sub r0, r0, #0x6000
    sub r0, r0, #0x410
    bl _ZN8Savedata21JoinFestaPersonalSaveD1Ev
    sub r0, r0, #0x6000
    sub r0, r0, #0x410
    bl _ZN8Savedata21JoinFestaPersonalSaveD1Ev
    sub r0, r0, #0x1800
    sub r0, r0, #0x20c
    mov r0, r0
    ldr r1, [pc, #228]
    ldr r2, [pc, #220]
    sub r0, r0, #0x41000
    sub r0, r0, #0x104
    str r2, [r1, r0]
    add r0, r0, #0x3fc00
    add r0, r0, #0x2d8
    mov r0, r0
    sub r0, r0, #0x5400
    sub r0, r0, #0x348
    bl _ZN8Savedata10ResortSaveD1Ev
    sub r0, r0, #0x36400
    sub r0, r0, #0x20c
    mov r0, r0
    sub r0, r0, #0x400
    sub r0, r0, #0x1ec
    mov r0, r0
    sub r0, r0, #0x60
    mov r0, r0
    sub r0, r0, #8
    mov r0, r0
    sub r0, r0, #0x50
    mov r0, r0
    sub r0, r0, #0x200
    mov r0, r0
    sub r0, r0, #0x310
    mov r0, r0
    sub r0, r0, #0x230
    bl _ZN8Savedata7GtsDataD1Ev
    sub r0, r0, #0xc00
    sub r0, r0, #0x3c4
    mov r0, r0
    sub r0, r0, #0x1400
    sub r0, r0, #0x24
    mov r0, r0
    sub r0, r0, #0xd0
    bl _ZN8Savedata8MyStatusD1Ev
    sub r0, r0, #24
    mov r0, r0
    sub r0, r0, #0x80
    mov r0, r0
    sub r0, r0, #0xc00
    sub r0, r0, #0x248
    mov r0, r0
    sub r0, r0, #8
    pop {r4, r5, r6, pc}
    DCD 0x0064d458
    DCD 0x0064d200
    DCD 0x003f8a78
    DCD 0xfff9621c
    DCD 0x000694dc
    DCD 0xfff96b24
    DCD 0x00068ba8
    DCD 0xfff97458
    DCD 0x0006847c
    DCD 0xfff97b84
    DCD 0x0006345c
    DCD 0xfff9cba4
    DCD 0x0064d2c8
    DCD 0x0003fee8
    push {r4, lr}
    ldr r0, [r1, #4]
    and r4, r0, #0xff
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    ldr r0, [r0, #0x24]
    mov r1, r4
    ldr r0, [r0, #4]
    pop {r4, lr}
    add r0, r0, #0x69000
    add r0, r0, #0x6e0
    mov r0, r0
}
}
