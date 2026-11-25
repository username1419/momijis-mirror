// NetAppLib::System::NetAppFrameBase::vfunc_10 @ 0x00479fbc (8-byte retail span,
// 0x00479fbc..0x00479fc4).
//
// Vtable slot +0x28: reports that the frame's work has finished initialising,
// always true for the base frame.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase14IsInitCompleteEv
//
// Lane: asm. The header names this slot IsInitComplete, so a C++ definition
// mangles _ZN9NetAppLib6System15NetAppFrameBase14IsInitCompleteEv while the image
// pins vfunc_10; see the repin-needed line in .batches/batch_24.done.
//
// C++ equivalent:
//     u32 vfunc_10()                             // header: IsInitComplete
//     {
//         return 1;
//     }

extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBase14IsInitCompleteEv()
{
    mov r0, #1
    bx lr
}
}
