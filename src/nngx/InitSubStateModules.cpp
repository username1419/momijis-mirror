// nngx::InitSubStateModules @ 0x0053b9b4 (64-byte retail span,
// 0x0053b9b4..0x0053b9f4; 60 bytes of code + one literal word).
// Publishes the caller's sub-state module block - four 4-byte slots - in the
// global at 0x0069c678, then initialises the slots in order: slot 0 through the
// raw stub, 1 and 2 through their own initialisers, 3 through the GPU register
// initialiser.
//
// Image symbol: _ZN4nngx19InitSubStateModulesEPv
#include <nn/types.h>
#include <static_variables.h>

namespace nngx
{
void InitSubState1(u32* pValue);    // 0x004d2314
void InitSubState2(u32* pValue);    // 0x0053b770
void InitGpuRegisters(u32* pFlags); // 0x004d5428
} // namespace nngx

// nngx::InitSubState0 - still a raw stub.
extern "C" void _ZN4nngx13InitSubState0EPj(void* pSubStates);

namespace nngx
{
s32 InitSubStateModules(void* pSubStates)
{
    var_0069c678 = (u32)pSubStates;
    _ZN4nngx13InitSubState0EPj(pSubStates);
    InitSubState1((u32*)var_0069c678 + 1);
    InitSubState2((u32*)var_0069c678 + 2);
    InitGpuRegisters((u32*)var_0069c678 + 3);
    return 0;
}
} // namespace nngx
