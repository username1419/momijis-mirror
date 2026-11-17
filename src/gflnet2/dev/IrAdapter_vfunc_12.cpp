// gflnet2::dev::IrAdapter::vfunc_12 @ 0x00408ed4 (retail span 0x00408ed4..0x00408eec,
// 24 bytes).
//
// vtable slot 0x30. It puts the IR session down when the state byte at +0x65 has not
// gone past 1, then reports success.
//
// Image symbol: _ZN7gflnet23dev9IrAdapter8vfunc_12Ev
//
// Lane: asm. gflnet2::dev::IrAdapter has no header in this tree (there is no
// include/gflnet2/dev/), so the class, the byte at +0x65 and the callee
// func_0016fe40 (identity unproven) cannot be named in C++; the guard is also a signed
// `cmp r0,#1` / `bleq` pair, so the call fires for a state byte of 0 as well as 1.
//
// C++ equivalent:
//   bool IrAdapter::vfunc_12()
//   {
//       if (bUnk65 <= 1)                             // +0x65, u8
//       {
//           func_0016fe40();                         // session teardown, identity unproven
//       }
//       return true;
//   }
extern "C"
{
__asm void _ZN7gflnet23dev9IrAdapter8vfunc_12Ev()
{
    IMPORT func_0016fe40
    push {r4, lr}
    ldrb r0, [r0, #101]
    cmp r0, #1
    bleq func_0016fe40
    mov r0, #1
    pop {r4, pc}
}
}
