// Field::EventBattleReturn::vfunc_3 @ 0x0039b85c (retail span 0x0039b85c..0x0039b8a0, 68 bytes).
//
// Vtable slot 0x0c. Builds the post-battle result object: heap id 11's allocator is fetched, 12 bytes are
// allocated from it, and func_00397388 receives the new block plus the address of a stack word that holds the
// dword at m_pParam18 + 0x38. The result pointer lands at +0x78 and the dword at +0x6c is cleared.
//
// Image symbol: _ZN5Field17EventBattleReturn5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. The pinned symbol carries no parameters and the body reads none, so the shape would be reachable;
// what is not is the type. EventBattleReturn.h declares no members below the vtable, so nothing names the
// 12-byte object, the constructor func_00397388 or the +0x38 word, and the constructor receives the address of a
// stack copy of that word, an argument shape only an exact parameter type reproduces. The `strd r2, [sp]` before
// the call also pushes a second word, the zero held in r3.
//
// C++ equivalent:
//   void vfunc_3()                                          // vtable slot 0x0c
//   {
//       gfl2::heap::CtrHeapBase* pHeap = gfl2::heap::Manager::GetHeapByHeapId(11);
//       u32 dwParam38 = dwUnk38 of m_pParam18;              // copied to the stack first
//       m_pResult78 = func_00397388(operator new(12, pHeap), &dwParam38);
//       m_dwUnk6c = 0;
//   }

#include <Field/EventBattleReturn.h>

extern "C"
{
__asm void _ZN5Field17EventBattleReturn5StartEPN7GameSys14AppInit_UnkownE()
{
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00397388
    push	{r3, r4, r5, lr}
    mov	r4, r0
    mov	r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr	r2, [r4, #24]
    mov	r1, r0
    mov	r0, #12
    ldr	r2, [r2, #56]
    str	r2, [sp]
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp	r0, #0
    movne	r1, sp
    blne func_00397388
    str	r0, [r4, #120]
    mov	r0, #0
    str	r0, [r4, #108]
    pop	{r3, r4, r5, pc}
}
}
