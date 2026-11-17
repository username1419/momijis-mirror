// System::nijiAllocator::vfunc_7 @ 0x003f6f90 (retail span
// 0x003f6f90..0x003f6fdc, 76 bytes, no literal pool).
//
// Release slot (vtable slot 0x1c) of the game's GL allocator. It decides which of
// the two VRAM sub-heaps owns the block in r1 by testing the block against the
// {start, size} pairs at +0x08/+0x10 and +0x0c/+0x14, then tail-branches into the
// shared free path at 0x003f6c88 with this + 8 and the heap index in r2. A block
// that belongs to neither heap falls through to
// gfl2::debug::GFLassertStop(NULL, 0, NULL).
//
// Image symbol: _ZN6System13nijiAllocator7vfunc_7Ev
//
// Lane: asm. Both frees are `b 0x003f6c88`, a target in the middle of another
// function rather than a symbol, so they are kept as the raw branch words
// `DCD 0xeaffff35` and `DCD 0xeaffff2d`; and the image pins the symbol as
// `vfunc_7Ev`, so the block the body reads from r1 has no parameter to name (see
// the note in include/System/nijiAllocator.h).
//
// C++ equivalent:
//   void System::nijiAllocator::vfunc_7()
//   {
//       // r1 is the block; the pin has no parameter for it.
//       if ((u32)(pBlock - dwHeap0Start08) < dwHeap0Size10)
//           return func_003f6c88(&m_memHeap, pBlock, 1);   // shared free path
//       if ((u32)(pBlock - dwHeap1Start0c) < dwHeap1Size14)
//           return func_003f6c88(&m_memHeap, pBlock, 0);
//       gfl2::debug::GFLassertStop(NULL, 0, NULL);
//   }
#include <System/nijiAllocator.h>

extern "C"
{
__asm void _ZN6System13nijiAllocator7vfunc_7Ev()
{
    IMPORT _ZN4gfl25debug13GFLassertStopEPKcjS2_
    ldr r3, [r0, #8]
    ldr r2, [r0, #16]
    sub r3, r1, r3
    cmp r3, r2
    bcs L_003f6fb0
    mov r2, #1
    add r0, r0, #8
    DCD 0xeaffff35
L_003f6fb0
    ldr r3, [r0, #12]
    ldr r2, [r0, #20]
    sub r3, r1, r3
    cmp r3, r2
    mov r2, #0
    bcs L_003f6fd0
    add r0, r0, #8
    DCD 0xeaffff2d
L_003f6fd0
    mov r1, #0
    mov r0, r1
    b _ZN4gfl25debug13GFLassertStopEPKcjS2_
}
}
