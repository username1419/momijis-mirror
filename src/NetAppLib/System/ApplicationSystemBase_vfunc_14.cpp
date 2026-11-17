// NetAppLib::System::ApplicationSystemBase::vfunc_14 @ 0x0047b440 (retail span
// 0x0047b440..0x0047b448, 8 bytes), vtable slot 0x38.
// Constant override: loads 1 into r0 and returns.
//
// Image symbol: _ZN9NetAppLib6System21ApplicationSystemBase8vfunc_14Ev
//
// Embedded asm: the 8-byte span holds exactly the constant load and the return, the
// whole body, with no frame around it.
//
// C++ shape: bool NetAppLib::System::ApplicationSystemBase::vfunc_14() { return true; }

extern "C"
{
__asm void _ZN9NetAppLib6System21ApplicationSystemBase8vfunc_14Ev()
{
    mov r0, #1
    bx lr
}
}
