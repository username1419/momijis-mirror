// NetAppLib::System::ApplicationSystemBase::vfunc_17 @ 0x0047b41c (4-byte retail
// span, 0x0047b41c..0x0047b420).
//
// Vtable slot +0x44: the "set up the current process" step, with nothing to do
// in the base application.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase12SetupProcessEv
//
// Lane: asm. The header names this slot SetupProcess, so a C++ definition mangles
// _ZN9NetAppLib6System21ApplicationSystemBase12SetupProcessEv while the image
// pins vfunc_17; see the repin-needed line in .batches/batch_24.done.
//
// C++ equivalent:
//     void vfunc_17()                            // header: SetupProcess
//     {
//     }

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase12SetupProcessEv()
{
    bx lr
}
}
