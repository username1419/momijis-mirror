// app::util::AppUtilFileControlState::FileClose (FileClose) @ 0x003144d0 (retail
// span 0x003144d0..0x00314510, 64 bytes).
// Closes the open file: when the file id at +0x4 is valid it forwards (id, heap at
// +0xc) to the file accessor and reports success, otherwise it takes the assert arm
// and returns 0. It runs for the state machine's close step.
//
// Image symbol: _ZN3app4util23AppUtilFileControlState9FileCloseEv
//
// Lane: asm-regalloc. The invalid-id arm carries the folded GFL_ASSERT shape
// (`mov r3,#0` / `mov r2,r3` / `mov r1,r3` / `mov r0,r3` / `mov r0,r0`) - a
// `bl gfl2::debug::GFLassert` the armlink --inline link patched in place
// (notes/gfl_assert_inline.md), so the shape itself is reproducible from C++.
// What differs is allocation: the prologue keeps an unused r4.
//
// C++ equivalent:
//   if (fileId != -1) { FileAccessor::FileClose(fileId, pHeap); return 1; }
//   GFL_ASSERT(0); return 0;

extern "C"
{
__asm void _ZN3app4util23AppUtilFileControlState9FileCloseEv()
{
    IMPORT func_0030e5e0
    push {r4, lr}
    ldr r2, [r0, #4]
    cmn r2, #1
    beq L_003144f4
    ldr r1, [r0, #12]
    mov r0, r2
    bl func_0030e5e0
    mov r0, #1
    pop {r4, pc}
L_003144f4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    mov r0, #0
    pop {r4, pc}
}
}
