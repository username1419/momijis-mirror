// App::PokeList::PokeListWazaSodateyaFrame::CreateDraws @ 0x002ec2c0 (100-byte
// retail span, 0x002ec2c0..0x002ec324).
//
// Frame slot 0x20: builds the 0xf8-byte worker at +0x68, initialises it, points
// it back at the frame, and hands it to the base frame's CreateDraws.
//
// Image symbol: _ZN3App8PokeList25PokeListWazaSodateyaFrame11CreateDrawsEv
//
// Lane: asm. The class header declares no layout past slot 0x1c, and the
// allocation goes through `operator new(size, heap)` with five constructor
// arguments, two of them loaded as a pair from +0x24.
//
// C++ equivalent:
//   void PokeListWazaSodateyaFrame::CreateDraws()
//   {
//       Worker* pWorker = new (m_pFrameHeap->pHeap) Worker(m_pFrameHeap, m_pAppParam);  // 0xf8 bytes
//       m_pWorker = pWorker;
//       func_002e84f4(pWorker, m_pUnk2c, m_pUnk5c, m_pUnk40, m_pUnk44);
//       pWorker->m_pUnk88 = &m_unk18;
//       PokeListBaseFrame::CreateDraws(pWorker);
//   }

extern "C"
{
__asm void _ZN3App8PokeList25PokeListWazaSodateyaFrame11CreateDrawsEv()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_002ec1d8
    IMPORT func_002e84f4
    IMPORT func_002e94dc
    push {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r0, #0x24]
    ldr r1, [r0, #8]
    mov r0, #0xf8
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_2ec2ec
    add r1, r4, #0x24
    ldm r1, {r1, r2}
    bl func_002ec1d8
L_2ec2ec
    ldr r1, [r4, #0x44]
    str r0, [r4, #0x68]
    str r1, [sp]
    ldr r1, [r4, #0x2c]
    ldr r2, [r4, #0x5c]
    ldr r3, [r4, #0x40]
    bl func_002e84f4
    ldr r0, [r4, #0x68]
    add r1, r4, #0x18
    str r1, [r0, #0x88]
    ldr r1, [r4, #0x68]
    mov r0, r4
    pop {r3, r4, r5, lr}
    b func_002e94dc
}
}
