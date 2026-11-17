// App::Tool::PokeIconTexData::~PokeIconTexData (deleting variant) @ 0x002d4630
// (retail span 0x002d4630..0x002d46bc, 140 bytes), vtable slot 1.
// Stores the fixed vptr literal 0x00645a20, walks the two 0x20-byte icon slots at
// +0x20, releases each slot's texture and buffer, then passes the object to
// operator delete.
//
// Image symbol: _ZN3App4Tool15PokeIconTexDataD0Ev
//
// Lane: asm-dtor. The vptr is the literal 0x00645a20 in the span's pool (there is
// no `_ZTV` reference to store), the loop keeps retail's `mov r0,#0`/`nop`
// argument padding, and the C++ definition would add the class's D1/D2.
//
// C++ shape:
//   ~PokeIconTexData()
//   {
//       for (u32 i = 0; i < 2; i++) {
//           if (m_aSlots[i].bUnk20 == 1) Release(m_aSlots[i].dwUnk04);  // func_0029fa04
//           m_aSlots[i].bUnk20 = 0;
//           if (m_aSlots[i].pUnk18 != NULL) GflHeapFreeMemoryBlock(m_aSlots[i].pUnk18, NULL);
//       }
//   }
extern "C"
{
__asm void _ZN3App4Tool15PokeIconTexDataD0Ev()
{
    IMPORT func_0029fa04
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #120]
    mov r5, #0
    mov r6, r5
    str r0, [r4]
L_002d4648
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
    beq L_002d4698
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
L_002d4680
    add r5, r5, #1
    cmp r5, #2
    bcc L_002d4648
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZdlPv
L_002d4698
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    nop
    nop
    b L_002d4680
    DCD 0x00645a20
}
}
