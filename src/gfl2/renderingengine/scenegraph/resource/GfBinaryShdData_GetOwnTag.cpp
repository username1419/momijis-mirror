// gfl2::renderingengine::scenegraph::resource::GfBinaryShdData::GetOwnTag @ 0x003352c8
// (retail span 0x003352c8..0x00335308, 64 bytes, plus the 8-byte literal pool at 0x00335300).
//
// Vtable slot 6 writes the shader node's eight-byte inline tag at +0. The tag is
// "gfbtex", the same six characters GfBinaryTexData writes, and the copy stops at
// the NUL or after eight bytes; the tag is cleared before the copy.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData9GetOwnTagEv
//
// Lane: asm. No header in the tree declares GfBinaryShdData, and the body clears the
// tag three times over (`stm r0, {r1, r3}` followed by a second `str r1, [r0]` and
// `str r1, [r0, #4]`) before the bounded `ldrsb`/`strb` copy, a duplicate clear that no
// single source assignment emits.
//
// C++ equivalent:
//   void GfBinaryShdData::GetOwnTag() const
//   {
//       for (u32 i = 0; i < 8; i++)
//       {
//           this->m_unk0[i] = "gfbtex"[i];   // 8-byte inline tag at +0, "gfbtex" in the pool
//           if (this->m_unk0[i] == 0)
//               break;
//       }
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdData9GetOwnTagEv()
{
    mov r1, #0
    mov r3, r1
    stm r0, {r1, r3}
    add r2, pc, #36
    str r1, [r0]
    str r1, [r0, #4]
L_003352e0
    ldrsb r3, [r2, r1]
    cmp r3, #0
    beq L_003352fc
    strb r3, [r0, r1]
    add r1, r1, #1
    cmp r1, #8
    bcc L_003352e0
L_003352fc
    bx lr
    DCD 0x74626667
    DCD 0x00007865
}
}
