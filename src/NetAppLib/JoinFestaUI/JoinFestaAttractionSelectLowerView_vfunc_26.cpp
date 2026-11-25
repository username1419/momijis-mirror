// NetAppLib::JoinFestaUI::JoinFestaAttractionSelectLowerView::vfunc_26 @
// 0x0046c2d8 (retail span 0x0046c2d8..0x0046c430, 344 bytes; the span ends with the
// literal pool word 0x005c8944).
// Fills attraction row `index`: it sets the row's text box to the attraction name
// that MessageUtility::GetString formats from the record's label id with tag 0x2b,
// then starts the row animation with the id pair the table at 0x005c8944 holds for
// the row, chosen by the record's own flag at +0x249.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView18CallBack_ListWriteEPvPKvjj
//
// Embedded asm: the animation table base 0x005c8944 is a fixed literal in the
// span's pool, and the two id words at its +0 and +4 are indexed by the row number.
//
// C++ shape: label = GetString(0x2b, record.labelId); setRowText(index, label);
// startAnime(table[index][record.bSelected ? 1 : 0]).
extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI34JoinFestaAttractionSelectLowerView18CallBack_ListWriteEPvPKvjj()
{
    IMPORT func_0046c5a8
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    IMPORT func_00462074
    IMPORT func_0048d30c
    IMPORT func_0047c770
    IMPORT func_003188d0
    IMPORT func_00316ec8
    IMPORT func_0030a2e8
    IMPORT func_0030b824
    IMPORT func_0030a0b4
    push {r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x3c
    mov r5, r0
    mov r4, r3
    ldr r6, [sp, #88]
    ldr r0, [r0, #0x60]
    mov r9, r0
    mov r1, r6
    mov r0, r5
    bl func_0046c5a8
    ldr r1, [r5, #0xa0]
    movs r6, r0
    ldr r7, [r1, #0x30]
    beq |L46c3c8|
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta26JoinFestaAttractionManagerEE11GetInstanceEv
    mov r8, r0
    mov r0, r6
    bl func_00462074
    mov r2, r0
    mov r1, r8
    add r0, sp, #8
    bl func_0048d30c
    ldrh r2, [sp, #10]
    mov r1, #0x2b
    mov r0, r7
    bl func_0047c770
    ldr r1, [r5, #0xf4]
    mov r3, #4
    add r3, r3, r4, lsl #5
    mov r2, r0
    ldr r1, [r1, r3]
    mov r0, r9
    bl func_003188d0
    ldr r0, =0x005c8944
    ldrb r1, [r6, #0x249]
    mov r7, #1
    add r6, r0, r4, lsl #3
    ldr r0, [r5, #0xf0]
    cmp r1, #0
    beq |L46c3d0|
    cmp r0, #0
    beq |L46c3c8|
    ldr r0, [r0, #0x88]
    movs r8, r0
    beq |L46c3c8|
    mov r0, r5
    ldr r0, [r0, #0x60]
    str r7, [sp]
    ldr r2, [r6, #4]
    mov r3, #1
    mov r1, #0
    bl func_00316ec8
    mov r2, #0
    mov r1, r4
    mov r0, r8
    bl func_0030a2e8
    mov r2, #0
    mov r1, r4
    mov r0, r8
    bl func_0030b824
|L46c3c8|
    add sp, sp, #0x3c
    pop {r4, r5, r6, r7, r8, r9, pc}
|L46c3d0|
    cmp r0, #0
    beq |L46c3c8|
    ldr r0, [r0, #0x88]
    movs r8, r0
    nop
    beq |L46c3c8|
    mov r0, r5
    ldr r0, [r0, #0x60]
    str r7, [sp]
    ldr r2, [r6]
    mov r3, #1
    mov r1, #0
    bl func_00316ec8
    mov r2, #0
    mov r1, r4
    mov r0, r8
    bl func_0030a0b4
    mov r2, #1
    mov r1, r4
    mov r0, r8
    bl func_0030b824
    add sp, sp, #0x3c
    pop {r4, r5, r6, r7, r8, r9, pc}
}
}
