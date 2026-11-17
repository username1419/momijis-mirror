// virtual slot +0x8 (vfunc_2).
//
// NetEvent::JoinFestaEventLinkEvent
//
// Retail span 0x00438e40..0x00438e48 (8 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// undefined4 NetEvent::JoinFestaEventLinkEvent::vfunc_2(void)
//
// {
//   return 1;
// }
extern "C"
{
__asm void _ZN8NetEvent23JoinFestaEventLinkEvent7vfunc_2Ev()
{
    mov r0, #1
    bx lr
}
}
