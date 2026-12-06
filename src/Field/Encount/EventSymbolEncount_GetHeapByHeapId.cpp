// Field::Encount::EventSymbolEncount::vfunc_3 @ 0x003a6618 (retail span 0x003a6618..0x003a6640, 40 bytes).
//
// Vtable slot 0x0c. Stores heap id 11's allocator into m_pArcHeap (+0x24) and then keeps going: after the pop it
// falls through into the arc-file request routine at 0x003a6640 with the caller's r1 restored, so this entry
// point only performs the first half of that routine. 0x003a6640 is a second entry point of the same code, which
// other callers branch to directly.
//
// Image symbol: _ZN5Field7Encount18EventSymbolEncount5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. Three separate blockers. The pinned symbol is `...vfunc_3Ev`, no parameters, while the body saves
// r1 and hands it on, so a C++ declaration that takes that argument would rename the symbol. The body does not
// return: it pops its frame, executes the `mov r0, r0` barrier and falls through into the next function's first
// instruction, which only stays reachable while the two are laid out back to back. And the arc-file routine it
// enters has no separate TU to call.
//
// C++ equivalent:
//   void vfunc_3(void* pArg)   // the mangled symbol carries no parameter
//   {
//       m_pArcHeap = gfl2::heap::Manager::GetHeapByHeapId(11);
//       // falls through into the arc-file request at 0x003a6640 with pArg in r1
//   }

#include <Field/Encount/EventSymbolEncount.h>

extern "C"
{
__asm void _ZN5Field7Encount18EventSymbolEncount5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    str r0, [r4, #36]
    mov r1, r5
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
