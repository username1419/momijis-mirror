// NetAppLib::System::NetAppFrameBase::vfunc_13 @ 0x00479d78 (4-byte retail span,
// 0x00479d78..0x00479d7c).
//
// Vtable slot +0x34: the end notification, with nothing to do in the base frame.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBase8vfunc_13Ev
//
// Lane: asm. The header names this slot OnEnd, so a C++ definition mangles
// _ZN9NetAppLib6System15NetAppFrameBase5OnEndEv while the image pins vfunc_13;
// see the repin-needed line in .batches/batch_24.done.
//
// C++ equivalent:
//     void vfunc_13()                            // header: OnEnd
//     {
//     }

extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBase8vfunc_13Ev()
{
    bx lr
}
}
