// App::Tool::PokeIconTexData::~PokeIconTexData @ 0x002d46bc (retail span 0x002d46bc..0x002d4744, 136 bytes,
// plus the 4-byte literal pool at 0x002d4740).
//
// Complete-object destructor of the two-entry icon texture set. Each 0x20-byte entry releases its texture through
// func_0029fa04 when its flag byte at +0x20 is 1, then frees the buffer at +0x18 with
// gfl2::heap::GflHeapFreeMemoryBlock and clears the flag. The entry index is re-read from dwUnk44 on both halves
// of every iteration, while the buffer address uses the loop counter, so the two halves of an iteration can
// address different entries - that is retail's order, not a transcription slip. A NULL buffer takes the
// release-build assert path: four `mov rX, #0`, a `mov r0, r0` barrier, then a branch back to the loop increment.
//
// Image symbol: _ZN3App4Tool15PokeIconTexDataD1Ev
//
// Lane: asm. The class is its own key function and the body stores the fixed vptr literal 0x00645a20, so a C++
// definition would emit `_ZTV15PokeIconTexData` on top of the table retail keeps in its raw data tail. The
// removed GFL_ASSERT in the NULL-buffer arm is also visible as the `mov r0..r3, #0` block plus barrier, a shape
// no source form reproduces.
//
// C++ equivalent:
//   ~PokeIconTexData()
//   {
//       // Entry i is at this + 0x20 * i: texture at +0x04, buffer at +0x18, flag byte at +0x20.
//       for (u32 i = 0; i < 2; ++i)
//       {
//           if (m_aEntry[dwUnk44].bLoaded20 == 1) func_0029fa04(&m_aEntry[dwUnk44].tex04);
//           m_aEntry[dwUnk44].bLoaded20 = 0;
//           if (m_aEntry[i].pBuffer18 != NULL) gfl2::heap::GflHeapFreeMemoryBlock(m_aEntry[i].pBuffer18);
//       }
//   }

extern "C"
{
__asm void _ZN3App4Tool15PokeIconTexDataD1Ev()
{
    IMPORT func_0029fa04
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #116]
    mov r5, #0
    mov r6, r5
    str r0, [r4]
L_002d46d4
    ldr r0, [r4, #68]
    add r0, r4, r0, lsl #5
    ldrb r1, [r0, #32]
    cmp r1, #1
    addeq r0, r0, #4
    bleq func_0029fa04
    ldr r1, [r4, #68]
    add r0, r4, r1, lsl #5
    strb r6, [r0, #32]
    add r0, r4, r5, lsl #5
    ldr r0, [r0, #24]
    cmp r0, #0
    beq L_002d4720
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
L_002d470c
    add r5, r5, #1
    cmp r5, #2
    bcc L_002d46d4
    mov r0, r4
    pop {r4, r5, r6, pc}
L_002d4720
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_002d470c
    DCD 0x00645a20
}
}
