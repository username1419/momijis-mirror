// gflnet2::dev::IrAdapter::vfunc_7 @ 0x00409198 (16-byte retail span, 0x00409198..0x004091a8)
//
// Slot 7 marks the adapter as running (+0x64 = 1) and reports success.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter7vfunc_7Ev
//
// Lane: asm. include/gflnet2/dev/IrAdapter.h carries the object layout only as a
// comment block and declares no data members, so the running byte at +0x64
// cannot be named from C++ without a cast.
//
// C++ equivalent:
//   bool IrAdapter::vfunc_7()
//   {
//       m_bRunning64 = true;
//       return true;
//   }
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter7vfunc_7Ev()
{
    mov r1, #1
    strb r1, [r0, #100]
    mov r0, r1
    bx lr
}
}
