// NetEvent::BattleSpot::BattleSpotEvent::vfunc_3 @ 0x00431c68 (retail span
// 0x00431c68..0x00431cc4, 92 bytes), vtable slot 0xc.
// Start slot: creates the entry list through func_003b9a68 (id 10), points the four
// sub-object slots at +0x38..+0x44 and the two pointers at +0x30/+0x34 into the event's
// own storage, initialises the block at +0x28 and records the result at +0x140, then
// resets the state word at +0x8.
//
// Image symbol: _ZN8NetEvent10BattleSpot15BattleSpotEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: assembly, register allocation. The four sub-object addresses are built as `add`
// immediates from the base and written with one `stm ip,{r0,r1,r2,r3}` block store, and
// the literal argument 0x00010097 is a pool word inside the span; armcc materialises such
// addresses one at a time, never emits the block store, and moves the constant to
// .constdata.
//
// C++ shape: vfunc_3()
//            {
//                m_pList28 = NewList(10, NULL);      // func_003b9a68
//                m_pEntry30 = &m_aStorage1a4;
//                m_pEntry34 = &m_aStorage15c;
//                m_apSubObjects38 = { &m_aStorage1c8, ... };
//                *(UNK_TYPE*)((u8*)this + 0x140) = InitBlock(&m_aBlock4c);
//                *(u32*)((u8*)this + 8) = 0;
//            }

extern "C"
{
__asm void _ZN8NetEvent10BattleSpot15BattleSpotEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_003b9a68
    IMPORT func_0040356c
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #72]
    mov r2, #0
    mov r1, #10
    bl func_003b9a68
    add r0, r4, #420
    add ip, r4, #56
    str r0, [r4, #48]
    add r0, r4, #456
    add r1, r4, #472
    add r2, r4, #488
    add r3, r4, #504
    stm ip, {r0, r1, r2, r3}
    add r0, r4, #348
    str r0, [r4, #52]
    add r0, r4, #40
    bl func_0040356c
    mov r1, #0
    str r1, [r4, #8]!
    str r0, [r4, #320]
    pop {r4, pc}
    DCD 0x00010097
}
}
