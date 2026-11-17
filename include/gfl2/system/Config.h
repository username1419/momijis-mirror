#ifndef MOMIJIS_GFL2_SYSTEM_CONFIG_H
#define MOMIJIS_GFL2_SYSTEM_CONFIG_H

#include <nn/types.h>

// gfl2::system::Config: the renderer's fixed 0x64-byte display configuration
// block. gfl2::system::InitializeConfig (0x00278c00) fills it, and
// gfl2::gfx::ctr::CTRGL keeps its own copy at +0x2c4.
namespace gfl2
{
namespace system
{
    struct Config
    {
        f32 afFront[6];   // +0x00
        u32 auMiddle[12]; // +0x18
        f32 fBrightness;  // +0x48
        f32 afTail[6];    // +0x4c
    };

    typedef char __size_check_Config[(sizeof(Config) == 0x64) ? 1 : -1];

    void InitializeConfig(Config* pConfig); // 0x00278c00
} // namespace system
} // namespace gfl2

#endif // MOMIJIS_GFL2_SYSTEM_CONFIG_H
