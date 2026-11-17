// virtual slot +0x8 (vfunc_2).
//
// NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent
//
// Retail span 0x00439590..0x00439598 (8 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// undefined4 NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent::vfunc_2(void)
//
// {
//   return 1;
// }
extern "C"
{
__asm void _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEvent7vfunc_2Ev()
{
    mov r0, #1
    bx lr
}
}
