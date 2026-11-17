// gfl2::gfx::GetResourceDictEntryData @ 0x0013a6c4 (retail span
// 0x0013a6c4..0x0013a76c, 168 bytes).
// Dictionary lookup that also hands back the entry's variable-length data: the
// entry's word count goes out through pCount, that many words are copied from the
// table-relative blob to pOut, and the address the header and entry offsets resolve
// to is returned. A null argument or an index past the entry count at table +0x6
// returns 0.
//
// Image symbol: _ZN4gfl23gfx24GetResourceDictEntryDataEPjPvPKvj
//
// Embedded asm: armcc range-propagates the byte word count through the `*pCount`
// store and rewrites the `n != 0` loop test as `(n << 1) > 0`, three instructions
// longer than retail, and picks r3 instead of retail's r5 for the blob offset.
//
// C++ shape: reject a null argument or an index past the u16 entry count at +0x6,
// then copy the entry's word count (byte at +0x14) from the blob at +0x18 words and
// return table +0x8 + entry +0x8 + table base.
extern "C"
{
__asm void _ZN4gfl23gfx24GetResourceDictEntryDataEPjPvPKvj()
{
    cmp r0, #0
    cmpne r1, #0
    cmpne r2, #0
    push {r4, r5}
    beq return_zero
    cmp r3, #0
    ldrhge r12, [r2, #6]         ; entry count
    cmpge r12, r3
    ble return_zero
    add r3, r2, r3, lsl #5
    adds r12, r3, #0x20          ; pEntry
    beq return_zero
    ldr r5, [r12, #0x18]         ; dwBlobOffset
    ldrb r3, [r12, #0x14]        ; word count
    cmp r3, #0
    add r4, r2, r5, lsl #2       ; blob
    str r3, [r0]
    ble done
    tst r3, #0x1
    sub r3, r4, #0x4
    sub r1, r1, #0x4
    beq copy_pairs
    ldr r4, [r3, #0x4]!          ; odd word count: copy the first word
    str r4, [r1, #0x4]!
copy_pairs
    ldr r0, [r0]
    movs r0, r0, asr #1
    beq done
copy_loop
    ldr r4, [r3, #0x4]
    subs r0, r0, #1
    str r4, [r1, #0x4]
    ldr r4, [r3, #0x8]!
    str r4, [r1, #0x8]!
    bne copy_loop
done
    ldr r0, [r2, #0x8]
    ldr r1, [r12, #0x8]
    ldmia sp!, {r4, r5}
    add r0, r0, r1
    add r0, r0, r2
    bx lr
return_zero
    ldmia sp!, {r4, r5}
    mov r0, #0
    bx lr
}
}
