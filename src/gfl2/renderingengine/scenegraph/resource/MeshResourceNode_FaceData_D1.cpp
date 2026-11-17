// gfl2::renderingengine::scenegraph::resource::MeshResourceNode::FaceData
// (complete-object destructor) @ 0x00336850 (retail span
// 0x00336850..0x00336854, 4 bytes).
// A face entry is a plain {index, material} record inside the node's mesh array,
// so its complete-object destructor is a bare return.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNode8FaceDataD1Ev
//
// Lane: asm. One C++ destructor definition emits the D0/D1 pair as a group plus
// _ZTV for a polymorphic class, and the destructor is the nested class' first
// declared virtual; retail's D1 stores no vptr at all. MeshResourceNode has no
// header, so nothing declares FaceData either.
//
// C++ equivalent:
//   MeshResourceNode::FaceData::~FaceData() {}   // empty; retail is bx lr
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource16MeshResourceNode8FaceDataD1Ev()
{
    bx lr
}
}
