// GetGSPGPUHandle @ 0x0027aa28 (12-byte retail span,
// 0x0027aa28..0x0027aa34; 8 bytes of code + one literal word).
// Address of the cached GSP session handle: nngx GSP context +0x14, i.e.
// 0x0069ca3c. InitializeGPUDevice opens gsp::Gpu into +0x10 and copies that
// handle here (src/nngx/InitializeGPUDevice.cpp), and it is this copy the nngx
// GSP helpers pass to every gsp::Gpu command (src/nngx/SubmitGxCommand.cpp).
//
// Image symbol: GetGSPGPUHandle
#include <nn/Handle.h>
#include <static_variables.h>

extern "C" nn::Handle* GetGSPGPUHandle(void)
{
    return (nn::Handle*)&var_0069ca3c;
}
