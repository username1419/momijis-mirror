// gfl2::renderingengine::scenegraph::resource::CollisionMeshResourceNode::GetInheritance_Thunk @
// 0x004d11ec (retail span 0x004d11ec..0x004d11f8, 12 bytes, plus the 4-byte
// literal pool at 0x004d11f4 placed by the `ltorg`).
//
// Secondary-vtable copy of the class's slot 3: it returns the descriptor pointer
// 0x006a3944, the same value the primary slot at 0x005ad8c0 returns, so the two
// vtables agree and this body needs no this adjustment. Ghidra names this address
// GetInheritance_Thunk, its disambiguator for the second emission of the slot; the
// same address is also pinned as the _ZThn8_ adjustor form in
// CollisionMeshResourceNode_Thunk_vfunc_2.cpp.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNode20GetInheritance_ThunkEv
//
// Lane: asm. The descriptor is a fixed data-tail address loaded from the literal
// pool via `ldr r0, =0x006a3944`; the only source spelling is an
// integer-to-pointer cast and the class has no header here to declare the slot
// in. The explicit `ltorg` also pins the pool to the round-4 boundary right
// after `bx lr`.
//
// C++ equivalent:
//   void* CollisionMeshResourceNode::GetInheritance() { return m_pStaticTypeDescriptor; }
//   // descriptor at 0x006a3944, shared with the primary slot at 0x005ad8c0; the
//   // symbol keeps Ghidra's _Thunk suffix so it stays distinct from that slot
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource25CollisionMeshResourceNode20GetInheritance_ThunkEv()
{
    ldr r0, =0x006a3944
    bx lr
    ltorg
}
}
