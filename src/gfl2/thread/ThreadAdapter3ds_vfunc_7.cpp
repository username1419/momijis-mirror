// gfl2::thread::ThreadAdapter3ds slot 7: yield the current thread.
//
// C++ equivalent:
//   void gfl2::thread::ThreadAdapter3ds::vfunc_7() { nn::svc::SleepThread(0); }
//
// Retail span 0x003675b8..0x003675c4 (12 bytes).
extern "C"
{
__asm void _ZN4gfl26thread16ThreadAdapter3ds7vfunc_7Ev()
{
    IMPORT func_001082c8
    mov r0, #0
    mov r1, r0
    b func_001082c8
}
}
