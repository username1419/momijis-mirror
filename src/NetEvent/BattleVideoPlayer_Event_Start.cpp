// NetEvent::BattleVideoPlayer::Event::Start @ 0x004373c0 (retail span
// 0x004373c0..0x00437454, 148 bytes, plus the 4-byte literal pool word at
// 0x00437450 that carries the first allocation's size, 0x00119ec0).
//
// vtable slot +0xc: brings the player up. It clears +0x50, creates a 2 MB child
// heap under heap id 11 and records it at +0x68, then allocates two objects from
// that heap: the large one at +0x3c, whose size is the pool word and which is
// initialised with the +0x6c flag byte widened to 0/1, and the 12-byte
// BattleParty at +0x64. The first allocation is tested against NULL, the second
// is tested by predication, and the heap pointer is left in r0 when
// CreateHeap returns.
//
// Image symbol: _ZN8NetEvent17BattleVideoPlayer5Event5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The class has no header, so the +0x50/+0x68/+0x3c/+0x64 slots have
// no names to write against; on top of that the heap base argument arrives as
// 0xFFFFFFFE through `mvn r1, #1` with 0x200000 in r2 and two zero stack
// arguments, the object size comes from the literal pool rather than from an
// operand, and the second allocation is guarded by `cmp r0, #0` / `ldrne` /
// `blne` around the call.
//
// C++ equivalent:
//   void Event::Start()   // vtable slot +0xc
//   {
//       bool bFlag = m_bUnk6c != 0;
//       m_dwUnk50 = 0;
//       m_pUnk68 = GetHeapByHeapId(11)->CreateHeap(heap base 0xFFFFFFFE, 0x200000, 0, 0, NULL);
//       m_pUnk3c = func_00473008(0x00119ec0-byte object, m_pUnk68, bFlag);
//       m_pUnk64 = func_0043e94c(12-byte object, m_pUnk68);   // BattleParty
//   }
extern "C"
{
__asm void _ZN8NetEvent17BattleVideoPlayer5Event5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00473008
    IMPORT func_0043e94c // BattleParty
    push {r4, r5, r6, lr}
    mov r4, r0
    ldrb r0, [r0, #108]
    sub sp, sp, #8
    mov r5, #0
    cmp r0, #0
    mov r6, #0
    movne r5, #1
    mov r0, #11
    str r6, [r4, #80]
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r3, #0
    mov r2, #2097152
    mvn r1, #1
    str r6, [sp]
    str r6, [sp, #4]
    bl _ZN4gfl24heap7Manager10CreateHeapEPNS0_11CtrHeapBaseEiiibPKc
    mov r1, r0
    str r0, [r4, #104]
    ldr r0, [pc, #60]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_00437428
    ldr r1, [r4, #104]
    mov r2, r5
    bl func_00473008
L_00437428
    str r0, [r4, #60]
    ldr r1, [r4, #104]
    mov r0, #12
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #104]
    blne func_0043e94c
    str r0, [r4, #100]
    add sp, sp, #8
    pop {r4, r5, r6, pc}
    dcd 0x00119ec0
}
}
