// NetEvent::P2PTrade::P2PTradeEvent::Start @ 0x0043cf60 (120-byte retail span,
// 0x0043cf60..0x0043cfd8).
//
// Prepares the trade session: it takes heap 11 (GameEventManager), allocates the 0x21d4-byte
// trade worker into +0x28 and two 0x10-byte pml::pokepara::PokemonParam objects into
// +0x2c/+0x30, then clears the state word at +0x08. The pre-indexed store of that clear is
// also how the compiler reaches +0x30 for the last pointer.
//
// Image symbol: _ZN8NetEvent8P2PTrade13P2PTradeEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Each allocation is `operator new(size, heap)` immediately followed by an
// out-of-line constructor call (func_0048027c for the worker, func_0031ff98 for the
// PokemonParam) with the heap repeated in r1; C++ reaches that shape only through
// `new (pHeap) T(pHeap)`, and neither the worker class nor its constructor is recovered, so
// the object types and the header's +0x08/+0x28/+0x2c/+0x30 layout would have to be invented.
//
// C++ equivalent:
//   void NetEvent::P2PTrade::P2PTradeEvent::Start()
//   {
//       gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(11);
//       m_pTradeWorker28 = new (pHeap) P2PTradeWorker(pHeap);
//       m_pPokemonParam2c = new (pHeap) pml::pokepara::PokemonParam();
//       m_pPokemonParam30 = new (pHeap) pml::pokepara::PokemonParam();
//       m_nState08 = 0;
//   }
extern "C"
{
__asm void _ZN8NetEvent8P2PTrade13P2PTradeEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_0031ff98
    IMPORT func_0048027c
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    mov r1, r0
    ldr r0, [pc, #84]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_0048027c
    str r0, [r4, #40]
    mov r1, r5
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_0031ff98
    str r0, [r4, #44]
    mov r1, r5
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne func_0031ff98
    mov r1, #0
    str r1, [r4, #8]!
    str r0, [r4, #40]
    pop {r4, r5, r6, pc}
    DCD 0x000021d4
}
}
