// gfl2::renderingengine::scenegraph::resource::GfBinaryTexData::GetOwnTag @
// 0x0033549c (64-byte retail span, 0x0033549c..0x003354dc; the last 8 bytes are
// the "gfbtex" literal the copy loop walks).
//
// Vtable slot 6 (+0x18), the container's own data tag. It builds "gfbtex" in
// place over the eight bytes the caller handed it: the tag is zeroed twice (the
// class constructor's own 8-byte clear, then the named local's), then copied
// byte by byte from the class literal until its NUL or the eighth byte. The
// scene graph uses the tag to tell which parser produced the blob.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7GetOwnTagEv
//
// Lane: asm. The pinned spelling declares `GetOwnTag` with a length prefix of 7
// (the `vfunc_6` placeholder it replaced was 7 characters long), so no C++
// declaration of this member mangles to it; the __asm definition takes the raw
// image symbol. Everything else about the body is the plain
// `new (this) ExtendedDataTag("gfbtex")` shape the sibling tag TUs use, and the
// tag literal sits inside this span rather than in .constdata, which is why the
// loop is written out here.
//
// C++ equivalent:
//   void GfBinaryTexData::GetOwnTag()
//   {
//       new (this) ExtendedDataTag("gfbtex");
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexData7GetOwnTagEv()
{
    mov r1,#0
    mov r3,r1
    stmia r0,{r1,r3}
    add r2,pc,#36 // the "gfbtex" literal at 0x003354d4
    str r1,[r0,#0]
    str r1,[r0,#4]
L_003354b4
    ldrsb r3,[r2,r1]
    cmp r3,#0
    beq L_003354d0
    strb r3,[r0,r1]
    add r1,r1,#1
    cmp r1,#8
    bcc L_003354b4
L_003354d0
    bx lr
    DCB "gfbtex",0,0
}
}
