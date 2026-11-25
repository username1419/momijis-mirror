// app::event::GameOverAppEvent vtable slot 2: returns 1.
//
// Kept as embedded asm: the base app::GameSys::GameEvent declares the slot
// `void vfunc_2()`, so a C++ override cannot return the 1 retail leaves in r0,
// and `mov r0, #1` has no void-body spelling.
extern "C"
{
__asm void _ZN3app5event16GameOverAppEvent7IsReadyEv()
{
    mov r0, #1
    bx lr
}
}
