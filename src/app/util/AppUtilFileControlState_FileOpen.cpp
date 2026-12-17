// app::util::AppUtilFileControlState::FileOpen @ 0x00314488 (72-byte retail span,
// 0x00314488..0x003144d0).
//
// Vtable slot 4: opens the file named by the id at +0x04 with
// util::FileAccessor::FileOpen(id, heap, absolute flag at +0x1a, priority tag at
// +0x18) and answers 1; an id of -1 takes the failure path and answers 0.
//
// Image symbol: _ZN3app4util23AppUtilFileControlState8FileOpenEv
//
// Lane: asm. The failure path carries the zeroed argument setup and `mov r0,r0`
// barrier of a `bl gfl2::debug::GFLassert` the armlink --inline link folded over
// the call word (notes/gfl_assert_inline.md; the folded shape is reproducible
// from C++), plus the `cmn ip,#1` spelling of the -1 test, and no source form
// reproduces that register spelling.
//
// C++ equivalent:
//   u32 AppUtilFileControlState::FileOpen()
//   {
//       if (m_fileId04 == 0xffffffff)          // +0x04
//       {
//           GFL_ASSERT(false);                 // compiled out in retail
//           return 0;
//       }
//       FileAccessor::FileOpen(m_fileId04, m_pHeap0c, m_bAbsolute1a, m_tag18); // func_0030e528
//       return 1;
//   }

extern "C"
{
__asm void _ZN3app4util23AppUtilFileControlState8FileOpenEv()
{
    IMPORT func_0030e528
    push {r4, lr}
    ldr ip, [r0, #4]
    cmn ip, #1
    beq L_003144b4
    ldrb r3, [r0, #24]
    ldrsb r2, [r0, #26]
    ldr r1, [r0, #12]
    mov r0, ip
    bl func_0030e528
    mov r0, #1
    pop {r4, pc}
L_003144b4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
    pop {r4, pc}
}
}
