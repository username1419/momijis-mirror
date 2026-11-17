// itemman::ITEM_MANAGER::~ITEM_MANAGER @ 0x0041f968 (retail span
// 0x0041f968..0x0041f9f8, 144 bytes).
//
// Complete-object destructor of the item manager: it republishes the vtable,
// releases the item-name table with __aeabi_vec_delete (0x00301ab4) over the
// ITEM_DATA element destructor, and, when the message archive was opened, closes
// it synchronously through gfl2::fs::AsyncFileManager::SyncArcFileClose
// (0x00347738) with a stack-built ArcFileCloseReq whose path is read from the
// static structure at 0x00690720 and whose manager is the static at 0x00690724.
//
// Image symbol: _ZN7itemman12ITEM_MANAGERD1Ev
//
// Lane: asm. The vptr store uses the fixed literal 0x0064c2b0 where C++ emits a
// `_ZTV` reference, and one `~ITEM_MANAGER()` definition makes armcc emit the D0,
// D1 and D2 destructors as a group while retail keeps each in its own scatter slot
// (notes/asm_to_cpp.md, "The key-function rule").
#include <itemman/ITEM_MANAGER.h>

extern "C"
{
__asm void _ZN7itemman12ITEM_MANAGERD1Ev()
{
    IMPORT func_00301ab4
    IMPORT func_00347738
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [pc, #112]
    sub	sp, sp, #32
    ldr	r1, [pc, #108]
    str	r0, [r4]
    ldr	r0, [r4, #4]
    blx func_00301ab4
    ldrb	r0, [r4, #12]
    cmp	r0, #0
    beq |L0041f9dc|
    mov	r0, #0
    mvn	r1, #0
    str	r1, [sp, #4]
    str	r0, [sp, #12]
    str	r0, [sp, #20]
    str	r0, [sp, #24]
    ldr	r0, [pc, #60]
    mov	r2, #16
    mov	r3, #1
    strb	r2, [sp, #8]
    strb	r3, [sp, #16]
    ldr	r0, [r0]
    mov	r1, sp
    ldr	r0, [r0, #60]
    str	r0, [sp]
    ldr	r0, [pc, #28]
    ldr	r0, [r0]
    bl func_00347738
|L0041f9dc|
    add	sp, sp, #32
    mov	r0, r4
    pop	{r4, pc}
    dcd 0x0064c2b0
    dcd 0x00376c34
    dcd 0x00690720
    dcd 0x00690724
}
}
