// gfl2::imagedb::MyAllocator::vfunc_1 @ 0x00175ff0 (retail span
// 0x00175ff0..0x00175ff8, 8 bytes).
//
// Free slot: biases `this` onto the heap sub-object at +0x4 and continues into the
// free routine that starts at 0x00175ff8, the very next function in retail.
//
// Image symbol: _ZN4gfl27imagedb11MyAllocator7vfunc_1EPv
//
// Lane: asm. The tail branch to 0x00175ff8 was relaxed by armlink into the NOP
// encoding 0xe1a00000 (`mov r0, r0`), so the two words are the whole body and the
// function falls through into its own callee; a C++ form would emit the branch and
// move the second word off 0x00175ff4.
//
// C++ equivalent:
//   void MyAllocator::vfunc_1(void* pBlock)
//   {
//       func_00175ff8(this + 0x4, pBlock);   // 0x00175ff8, the heap sub-object at +0x4
//   }
extern "C"
{
__asm void _ZN4gfl27imagedb11MyAllocator7vfunc_1EPv()
{
    add r0, r0, #4
    mov r0, r0
}
}
