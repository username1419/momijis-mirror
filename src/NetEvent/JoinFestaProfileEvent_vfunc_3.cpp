// NetEvent::JoinFestaProfile::JoinFestaProfileEvent::vfunc_3 @ 0x00436a44 (retail span
// 0x00436a44..0x00436a48, 4 bytes), vtable slot 0xc.
// The slot holds a single `mov r0, r0` barrier and control continues into the routine
// that follows at 0x00436a48, so the override has no work of its own.
//
// Image symbol: _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEvent7vfunc_3Ev
//
// Embedded asm: the four bytes are a barrier the vtable word addresses directly, and no
// C++ body can fall through into the function that follows it.
//
// C++ shape: void JoinFestaProfileEvent::vfunc_3() { }

extern "C"
{
__asm void _ZN8NetEvent16JoinFestaProfile21JoinFestaProfileEvent7vfunc_3Ev()
{
    mov r0, r0
}
}
