// gfl2::gfx::DepthStencilStateObject::GetDepthFunc @ 0x004b525c (8-byte retail
// span, 0x004b525c..0x004b5264). Returns the word at +0x08, the slot
// SetDepthFunc writes its byte into; the CTR back end feeds it straight back to
// nngx when it revalidates the depth state.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject12GetDepthFuncEv
//
// Lane: asm. Retail reads the full word at +0x08 (`ldr r0,[r0,#8]`) while
// include/gfl2/gfx/DepthStencilStateObject.h declares that offset as a `u8`
// plus three unknown bytes, so the return is an untagged word read that no
// member expression (and no cast-free spelling) produces; retyping the member
// is not additive.
//
// C++ equivalent (only spellable with a pointer cast the header does not allow):
//   u32 GetDepthFunc(void)
//   {
//       return *(u32*)&bDepthFunc; // +0x08, read as the word the header splits
//   }
extern "C"
{
__asm void _ZN4gfl23gfx23DepthStencilStateObject12GetDepthFuncEv()
{
    ldr r0, [r0, #8]
    bx lr
}
}
