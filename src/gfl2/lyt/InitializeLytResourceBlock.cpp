// gfl2::lyt::InitializeLytResourceBlock @ 0x0029feec (44-byte retail span,
// 0x0029feec..0x0029ff18). Clears the resource container embedded in
// LytShaderResource at +0x0c: the leading word, both binary block descriptors
// through nw::ut::ClearBlock, then the three flag bytes at +0x28/+0x29/+0x2c.
// LytShaderResource::Initialize calls it once per loaded resource.
//
// Image symbol: _ZN4gfl23lyt26InitializeLytResourceBlockEPNS0_16LytResourceBlockE
//
// Lane: asm. Retail re-derives the container base from the second ClearBlock
// result (`sub r0,r0,#0x14`) and keeps only r4; armcc holds pBlock in a second
// callee-saved register across the two calls (push {r4,r5,r6,lr}) and stores
// through it, so the three trailing stores do not match. Ghidra labels this
// InitializeFontBase; its only caller is LytShaderResource::Initialize.
//
// C++ equivalent:
//   void InitializeLytResourceBlock(LytResourceBlock* pBlock)
//   {
//       pBlock->field_0x0 = 0;
//       nw::ut::BinaryBlock* pBlock0 = nw::ut::ClearBlock(&pBlock->block0);
//       nw::ut::ClearBlock(pBlock0 + 1);
//       pBlock->bFlag0x28 = 0;
//       pBlock->bFlag0x29 = 0;
//       pBlock->bFlag0x2c = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23lyt26InitializeLytResourceBlockEPNS0_16LytResourceBlockE()
{
    IMPORT _ZN2nw2ut10ClearBlockEPNS0_11BinaryBlockE

    push    {r4, lr}
    mov     r4, #0x0
    str     r4, [r0], #0x4
    bl      _ZN2nw2ut10ClearBlockEPNS0_11BinaryBlockE
    add     r0, r0, #0x10
    bl      _ZN2nw2ut10ClearBlockEPNS0_11BinaryBlockE
    sub     r0, r0, #0x14
    strb    r4, [r0, #0x28]
    strb    r4, [r0, #0x29]
    strb    r4, [r0, #0x2c]
    pop     {r4, pc}
}
}
