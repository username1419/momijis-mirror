// NetAppLib::System::ApplicationSystemBase::vfunc_21 @ 0x0047b40c
// (retail span 0x0047b40c..0x0047b414, 8 bytes).
//
// Vtable slot +0x54: a query that always answers 1, so the slot is the
// application's unconditional "this base is what you asked for" reply.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase8vfunc_21Ev
//
// Lane: asm. include/ carries no ApplicationSystemBase header, so there is no
// declaration to attach the body to; the return value also has to be read out of
// r0 (`mov r0, #1`) because the pinned symbol carries no return type, and only a
// header could place it.
//
// C++ equivalent:
//   s32 vfunc_21() { return 1; }   // vtable slot +0x54
extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase8vfunc_21Ev()
{
    mov r0, #1
    bx lr
}
}
