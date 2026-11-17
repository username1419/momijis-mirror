// gfl2::renderingengine::scenegraph::resource::AnimationResourceNodeFactory::vfunc_1 @
// 0x0033b974 (retail span 0x0033b974..0x0033b988, 20 bytes).
//
// Slot 1 (+0x4) of the factory vtable: it reads the pointer at +4 of the
// factory, moves the factory itself into r1 and branches to slot 0x10 of that
// pointer's vtable. The branch is a tail call, so whatever the callee returns is
// this slot's return value and the factory never regains control.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory7vfunc_1Ev
//
// Lane: asm. The body is a hand-rolled virtual dispatch (`ldr r0,[r0,#4]`,
// `ldr r2,[r0]`, `ldr r2,[r2,#16]`, `bx r2`): C++ reaches slot 0x10 only by
// casting the +4 pointer to a vtable, which notes/source_style.md §6 forbids,
// and the class header also leaves slot 1 undeclared.
//
// C++ equivalent:
//   void AnimationResourceNodeFactory::vfunc_1()
//   {
//       m_unk04->vfunc_4(this);    // +0x4, vtable slot 0x10, tail branch
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactory7vfunc_1Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
