// poke_3d::renderer::BloomRenderPath::BloomRenderPathImpl::~BloomRenderPathImpl
// @ 0x0042d968 (retail span 0x0042d968..0x0042da1c, 180 bytes, plus the 4-byte
// literal pool at 0x0042da18).
//
// Complete destructor of the bloom path's implementation object: it stores the
// vptr at +0x0, runs the base teardown at 0x0042b728, releases the two ten-entry
// handle arrays at +0x48 and +0x70, frees the heap block at +0x40 and then
// returns the scalar fields of +0x4..+0x40 to their constructed values.
//
// Image symbol:
// _ZN7poke_3d8renderer15BloomRenderPath19BloomRenderPathImplD1Ev
//
// Lane: asm. The body opens with a fixed vptr literal, 0x0064c50c, held in the
// one-word pool inside the span, and the first of the four words it stores at
// +0x18..+0x24 is assembled from r5, a register this function never writes:
// `bic r0, r5, #255` and the two following mask steps fold a live-in caller
// value into it. No source form reads a register the function does not define,
// so these bytes cannot be reproduced from C++.
//
// C++ equivalent:
//   poke_3d::renderer::BloomRenderPath::BloomRenderPathImpl::~BloomRenderPathImpl()
//   {
//       Base::~Base();                       // 0x0042b728
//       for (s32 i = 0; i < 10; i++)
//       {
//           m_aUnk48[i] = NULL;              // +0x48
//           m_aUnk70[i] = NULL;              // +0x70
//       }
//       if (m_pUnk40 != NULL)                // +0x40
//       {
//           gfl2::heap::GflHeapFreeMemoryBlock(m_pUnk40);
//           m_pUnk40 = NULL;
//       }
//       m_unk18 = { ... };                   // +0x18, the word r5 leaks into
//       m_unk1C = 2;                         // +0x1c
//       m_unk20 = 1;                         // +0x20
//       m_unk24 = 0;                         // +0x24
//   }

extern "C"
{
__asm void _ZN7poke_3d8renderer15BloomRenderPath19BloomRenderPathImplD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT func_0042b728
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #160]
    str r0, [r4]
    mov r0, r4
    bl func_0042b728
    mov r0, #0
    mov r1, #10
    mov r6, r0
|L0042d98c|
    add r2, r4, r0, lsl #2
    subs r1, r1, #1
    str r6, [r2, #72]
    add r0, r0, #1
    str r6, [r2, #112]
    bne |L0042d98c|
    ldr r0, [r4, #64]
    cmp r0, #0
    beq |L0042d9b8|
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    str r6, [r4, #64]
|L0042d9b8|
    bic r0, r5, #255
    str r6, [r4, #68]
    lsl r2, r6, #8
    orr r0, r0, r6
    str r6, [r4, #4]
    and r3, r2, #65280
    bic r0, r0, #65280
    str r6, [r4, #8]
    orr r0, r0, r3
    str r6, [r4, #12]
    add r3, r4, #24
    str r6, [r4, #16]
    mov r1, #2
    mov r2, #1
    str r6, [r4, #20]
    stm r3, {r0, r1, r2, r6}
    mov r0, r4
    str r6, [r4, #40]
    str r6, [r4, #44]
    str r6, [r4, #48]
    str r6, [r4, #52]
    str r6, [r4, #56]
    strb r6, [r4, #60]
    pop {r4, r5, r6, pc}
    DCD 0x0064c50c
}
}
