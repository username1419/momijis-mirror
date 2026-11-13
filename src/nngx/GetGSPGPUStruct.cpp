// GetGSPGPUStruct @ 0x0027aa18 (16-byte retail span,
// 0x0027aa18..0x0027aa28; 12 bytes of code + one literal word).
// The GSP/GX device state (GSPGPU_struct at 0x0066dc40) published in the nngx
// GPU context at 0x0069ca28, slot +0x1c.
//
// Image symbol: GetGSPGPUStruct
#include <static_variables.h>
#include <nngx/initgm37.h>

namespace nngx
{
extern "C" GSPGPU_struct* GetGSPGPUStruct(void)
{
    // The context lives in the retail data tail; &var_... keeps the base and
    // the field offset separate, as retail does.
    return (GSPGPU_struct*)((GpuContext*)&var_0069ca28)->pGspGpu;
}
} // namespace nngx
