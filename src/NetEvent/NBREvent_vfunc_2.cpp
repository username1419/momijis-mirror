// virtual slot +0x8 (vfunc_2).
//
// NetEvent::NBR::NBREvent
//
// Retail span 0x0043b8e4..0x0043b8ec (8 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// undefined4 NetEvent::NBR::NBREvent::vfunc_2(void)
//
// {
//   return 1;
// }
extern "C"
{
__asm void _ZN8NetEvent3NBR8NBREvent7IsReadyEv()
{
    mov r0, #1
    bx lr
}
}
