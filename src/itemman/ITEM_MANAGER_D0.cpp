// itemman::ITEM_MANAGER::~ITEM_MANAGER @ 0x0041f8d4 (retail span
// 0x0041f8d4..0x0041f968, 148 bytes, ends in a four-word literal pool). Deleting
// destructor, vtable slot 1.
// It stores the ITEM_MANAGER vtable, hands the file object at +0x4 to
// func_00301ab4 with the literal at 0x00376c34, and frees the object through
// _ZdlPv. When the open flag at +0xc is set it also passes func_00347738 a
// 0x20-byte record built on the stack from the archive at 0x00690720 and the word
// at 0x00690724.
//
// Image symbol: _ZN7itemman12ITEM_MANAGERD0Ev
//
// Embedded asm: the 0x20-byte close record is built by stores interleaved with
// the literal loads, and the four pool words are fixed addresses no source form
// emits.
//
// C++ shape: store the vptr, close the archive file at +0x4 (func_00301ab4), and
// while m_bOpen build the close record and hand it to func_00347738.
extern "C"
{
__asm void _ZN7itemman12ITEM_MANAGERD0Ev()
{
    IMPORT _ZdlPv
    IMPORT func_00301ab4
    IMPORT func_00347738
    ldr	r1, [pc, #124]
    push	{r4, lr}
    sub	sp, sp, #32
    str	r1, [r0]
    mov	r4, r0
    ldr	r0, [r0, #4]
    ldr	r1, [pc, #104]
    blx func_00301ab4
    ldrb	r0, [r4, #12]
    cmp	r0, #0
    beq |L0041f948|
    mov	r0, #0
    mvn	r1, #0
    str	r1, [sp, #4]
    str	r0, [sp, #12]
    str	r0, [sp, #20]
    str	r0, [sp, #24]
    ldr	r0, [pc, #64]
    mov	r2, #16
    mov	r3, #1
    strb	r2, [sp, #8]
    strb	r3, [sp, #16]
    ldr	r0, [r0]
    mov	r1, sp
    ldr	r0, [r0, #60]
    str	r0, [sp]
    ldr	r0, [pc, #32]
    ldr	r0, [r0]
    bl func_00347738
|L0041f948|
    add	sp, sp, #32
    mov	r0, r4
    pop	{r4, lr}
    b _ZdlPv
    dcd 0x0064c2b0
    dcd 0x00376c34
    dcd 0x00690720
    dcd 0x00690724
}
}
