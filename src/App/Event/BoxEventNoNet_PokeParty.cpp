// App::Event::BoxEventNoNet::vfunc_3 @ 0x002daa88 (retail span 0x002daa88..0x002daae8, 96 bytes),
// vtable slot 0xc.
// Allocates the event's working objects from heap 5: a pml::PokeParty at +0x194 and a
// gfl2::str::StrBuf of 100 bytes at +0x1c, and sets the ready flag at +0x18.
//
// Image symbol: _ZN3App5Event13BoxEventNoNet5StartEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: both allocations test the `new` result with a conditional call in the same frame,
// and the StrBuf pointer is stored through the flag word's write-back (`str r1, [r4, #24]!`).
//
// C++ shape: m_pParty194 = new (pHeap) pml::PokeParty(pHeap);
// m_pStrBuf1c = new (pHeap) gfl2::str::StrBuf(100, pHeap); dwReady18 = 1;

#include <App/Event/BoxEventNoNet.h>

extern "C"
{
__asm void _ZN3App5Event13BoxEventNoNet5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    IMPORT func_0035ccd4
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r0, #5
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    mov r1, r0
    mov r0, #28
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne _ZN3pml9PokePartyC1EPN4gfl24heap11CtrHeapBaseE
    str r0, [r4, #404]
    mov r1, r5
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_002daad8
    mov r2, r5
    mov r1, #100
    bl func_0035ccd4
L_002daad8
    mov r1, #1
    str r1, [r4, #24]!
    str r0, [r4, #4]
    pop {r4, r5, r6, pc}
}
}
