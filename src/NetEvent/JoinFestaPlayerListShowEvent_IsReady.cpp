// virtual slot +0x8 (IsReady).
//
// NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent
//
// Retail span 0x00439590..0x00439598 (8 bytes).
//
// Ghidra decompilation of the retail body (the C++ shape this asm
// reproduces):
// undefined4 NetEvent::JoinFestaPlayerListShow::JoinFestaPlayerListShowEvent::IsReady(void)
//
// {
//   return 1;
// }
extern "C"
{
__asm void _ZN8NetEvent23JoinFestaPlayerListShow28JoinFestaPlayerListShowEvent7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    mov r0, #1
    bx lr
}
}
