// NetAppLib::Util::NetAppEffectBG::GetResource @ 0x00476aa8 (48-byte retail span,
// 0x00476aa8..0x00476ad8).
//
// Table slot +0x4: returns the resource the effect's application work object
// carries at +0x8, asserting first that the work object at +0x4 exists. Slot
// +0x0 of the same class reads the layout work out of the same object.
//
// Image symbol: _ZN9NetAppLib4Util14NetAppEffectBG11GetResourceEv
//
// Lane: asm. The returned word is `[m_unk4 + 0x8]`, and the pointee type
// (NetAppLib::System::ApplicationWorkBase) has no layout header anywhere in the
// tree: four headers forward-declare the class and only its own destructor TU
// names it. Declaring the +0x8 member needs a second header next to the slot
// owner's, which this conversion is not allowed to add, so the body stays
// assembled.
//
// C++ equivalent:
//   void NetAppEffectBG::GetResource()
//   {
//       if (m_unk4 == NULL)                          // +0x4, the application work
//       {
//           gfl2::debug::GFLassertStop(NULL, 0, NULL);
//       }
//       return ((UNK_TYPE*)m_unk4)->pUnk8;
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util14NetAppEffectBG11GetResourceEv()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    cmp r0, #0
    bne |L476acc|
    mov r2, #0
    mov r1, r2
    mov r0, r2
    bl _ZN4gfl25debug13GFLassertStopEPKcjS2_
|L476acc|
    ldr r0, [r4, #4]
    ldr r0, [r0, #8]
    pop {r4, pc}
}
}
