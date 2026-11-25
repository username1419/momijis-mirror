// gfl2::renderingengine::scenegraph::resource::AnimationResourceNodeFactory
// deleting destructor, slot 1 @ 0x0033b974 (retail span 0x0033b974..0x0033b988,
// 20 bytes).
//
// Slot 1 (+0x4) of the factory vtable is the deleting destructor: it reads the
// allocator pointer at +4 of the factory, moves the factory itself into r1 and
// branches to slot 0x10 of that pointer's vtable, which is the delete dispatch.
// The branch is a tail call, so the factory never regains control; that is the
// D0 half of the destructor pair, and Ghidra names this address
// ~AnimationResourceNodeFactory.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactoryD0Ev
//
// Lane: asm. The body is a hand-rolled virtual dispatch (`ldr r0,[r0,#4]`,
// `ldr r2,[r0]`, `ldr r2,[r2,#16]`, `bx r2`): C++ reaches slot 0x10 only by
// casting the +4 pointer to a vtable, which notes/source_style.md §6 forbids,
// and the class header also leaves slot 1 undeclared.
//
// C++ equivalent:
//   AnimationResourceNodeFactory::~AnimationResourceNodeFactory()   // deleting form
//   {
//       m_pAllocator04->vfunc_4(this);    // +0x4, vtable slot 0x10, tail branch
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource28AnimationResourceNodeFactoryD0Ev()
{
    mov r1, r0
    ldr r0, [r0, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    bx r2
}
}
