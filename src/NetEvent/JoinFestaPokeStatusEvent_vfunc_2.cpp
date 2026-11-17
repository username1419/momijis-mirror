// NetEvent::JoinFestaPokeStatus::JoinFestaPokeStatusEvent::vfunc_2 @ 0x004386c8 (retail
// span 0x004386c8..0x004386d0, 8 bytes), vtable slot 0x8.
// Constant override: loads 1 into r0 and returns.
//
// Image symbol: _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent7vfunc_2Ev
//
// Embedded asm: the 8-byte span holds exactly the constant load and the return, the
// whole body, with no frame around it.
//
// C++ shape: bool JoinFestaPokeStatusEvent::vfunc_2() { return true; }

extern "C"
{
__asm void _ZN8NetEvent19JoinFestaPokeStatus24JoinFestaPokeStatusEvent7vfunc_2Ev()
{
    mov r0, #1
    bx lr
}
}
