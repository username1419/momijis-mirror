// gfl2::renderingengine::scenegraph::instance::TransformNode::TransformNode @
// 0x0032fcb8 (retail span 0x0032fcb8..0x0032fe38, 384 bytes, plus the 16-byte
// literal pool at 0x0032fe28).
//
// Constructor. It runs the InstanceNode base constructor, then publishes the
// class's own primary vptr (0x00647610) and the secondary vptr at +8
// (0x00647610 + 0x20), and fills the fixed part of the transform: the four
// floats at +0x20 hold (0,0,0,1), the two at +0x30 hold (1,1) and the four at
// +0x38 hold (0,0,0,1). The 3-element Vector4 array at +0x48 (element size
// 0x10) is default-constructed and zeroed through
// __aeabi_vec_ctor_nocookie_nodtor with the Vector4 constructor at 0x00361914,
// then the identity basis is built in a 0x30-byte stack temporary through the
// same helper and copied in word by word, and the element count 3 is stored at
// +0x78 last so nothing observes a half-built array as full.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeC1Ev
//
// Lane: asm. Constructor: two fixed vptr literals are stored (0x00647610 at +0
// and 0x00647630 at +8), which only a compiler-generated constructor emits, and
// the two array constructions go through the helper with the element size in r2
// and the count in r3 plus a 0x30-byte frame temporary that is then copied out
// twelve words at a time. Retail also carries a dead `mov r0,#0x1` immediately
// overwritten by `mov r0,#0x3`, which no source form produces.
//
// C++ equivalent:
//   TransformNode::TransformNode()
//       : InstanceNode()
//   {
//       m_unk20 = Vector4(0, 0, 0, 1);
//       m_unk30 = 1.0f;
//       m_unk34 = 1.0f;
//       m_unk38 = Vector4(0, 0, 0, 1);
//       Vector4 basis[3] = { Vector4(1, 0, 0, 0), Vector4(0, 1, 0, 0), Vector4(0, 0, 1, 0) };
//       m_aBasis = basis;                  // +0x48, 3 x 0x10 bytes
//       m_basisCount = 3;                  // +0x78
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8instance13TransformNodeC1Ev()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeC1Ev
    IMPORT __aeabi_vec_ctor_nocookie_nodtor
    stmdb sp!,{r4,r5,lr}
    vpush {d8}
    sub sp,sp,#0x34
    bl _ZN4gfl215renderingengine10scenegraph8instance12InstanceNodeC1Ev
    ldr r3,litVtable
    mov r1,r0
    vldr s16,litZero
    str r3,[r0],#0x8
    add r2,r3,#0x20
    str r2,[r0],#0x18
    vldr s17,litOne
    vstr s16,[r0]
    vstr s16,[r0,#0x4]
    add r3,r0,#0x8
    mov r2,#0x10
    vstmia r3,{s16,s17}
    mov r3,#0x3
    vstr s17,[r0,#0x10]
    vstr s17,[r0,#0x14]
    add r0,r0,#0x18
    vstr s16,[r0]
    vstr s16,[r0,#0x4]
    add r0,r0,#0x8
    vstmia r0,{s16,s17}
    add r0,r1,#0x48
    ldr r1,litVec4Ctor
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s16,[r0]
    vstr s16,[r0,#0x4]
    vstr s16,[r0,#0x8]
    vstr s16,[r0,#0xc]
    vstr s16,[r0,#0x10]
    vstr s16,[r0,#0x14]
    vstr s16,[r0,#0x18]
    vstr s16,[r0,#0x1c]
    vstr s16,[r0,#0x20]
    vstr s16,[r0,#0x24]
    vstr s16,[r0,#0x28]
    vstr s16,[r0,#0x2c]
    mov r1,#0x0
    sub r4,r0,#0x48
    str r1,[r0,#0x30]
    mov r0,#0x1
    mov r0,#0x3
    str r0,[r4,#0x78]
    ldr r1,litVec4Ctor
    add r5,r4,#0x48
    mov r0,sp
    mov r3,#0x3
    mov r2,#0x10
    blx __aeabi_vec_ctor_nocookie_nodtor
    vstr s17,[r0]
    vstr s16,[r0,#0x4]
    vstr s16,[r0,#0x8]
    vstr s16,[r0,#0xc]
    add r1,r0,#0x10
    vstmia r1,{s16,s17}
    vstr s16,[r0,#0x18]
    vstr s16,[r0,#0x1c]
    add r0,r0,#0x20
    add r1,r0,#0x4
    vstr s16,[r0]
    vstmia r1,{s16,s17}
    vstr s16,[r0,#0xc]
    ldr r0,[sp,#0x0]
    str r0,[r5,#0x0]
    ldr r0,[sp,#0x4]
    str r0,[r5,#0x4]
    ldr r0,[sp,#0x8]
    str r0,[r5,#0x8]
    ldr r0,[sp,#0xc]
    str r0,[r5,#0xc]
    ldr r1,[sp,#0x10]
    str r1,[r5,#0x10]
    ldr r1,[sp,#0x14]
    str r1,[r5,#0x14]
    ldr r1,[sp,#0x18]
    str r1,[r5,#0x18]
    ldr r1,[sp,#0x1c]
    str r1,[r5,#0x1c]
    ldr r0,[sp,#0x20]
    str r0,[r5,#0x20]
    ldr r0,[sp,#0x24]
    str r0,[r5,#0x24]
    ldr r0,[sp,#0x28]
    str r0,[r5,#0x28]
    ldr r0,[sp,#0x2c]
    str r0,[r5,#0x2c]
    add sp,sp,#0x34
    mov r0,r4
    vpop {d8}
    ldmia sp!,{r4,r5,pc}
litVtable   DCD 0x00647610
litZero     DCD 0x00000000
litOne      DCD 0x3f800000
litVec4Ctor DCD 0x00361914
}
}
