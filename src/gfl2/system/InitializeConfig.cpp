// gfl2::system::InitializeConfig @ 0x00278c00 (204-byte retail span,
// 0x00278c00..0x00278ccc).
// Fills the renderer's fixed 0x64-byte config block: everything is zero except
// one float copied from the cfg:u "blk2" block (word 4), which is read once per
// boot and cached. cfg:u is initialised on the first call only.
//
// Image symbol: _ZN4gfl26system16InitializeConfigEPNS0_6ConfigE
//
// Lane: semantic. Retail reads the blk2 block through the literal word at
// 0x00278ccc, which lies outside this function's span (the following function's
// pool shares it), so the port has to build 0x006b66c4 from its own pool and
// copies word 4 with ldr/str where retail uses vldr/vstr.
#include <ctr/cfgu.h>
#include <nn/cfg/cfg.h>
#include <nn/types.h>
#include <gfl2/system/Config.h>
#include <static_variables.h>

// SDK Debug: release-mode panic (unresolved import).
extern "C" void nndbgPanic();
// nn::cfg::ReleaseCFGUService, still recorded under its stub name so the 13
// ports that branch to 0x001752b8 keep working
// (libs/3ds_sdk/src/nn/cfg/ReleaseCFGUService.cpp).
extern "C" void ReleaseCFGUService();

// 0x0069cac0 (raw data tail, declared only).
extern "C" u8 g_cfgInitialized;
// 0x006b66c4 is the cfg:u blk2 buffer, past the end of the image file (.bss;
// var_006b66c4). Only word 4 is interpreted, as the renderer brightness.

namespace gfl2
{
namespace system
{
    void InitializeConfig(Config* pConfig)
    {
        if (g_cfgInitialized == 0)
        {
            nn::cfg::CTR::Initialize();
            if (ctr::cfgu::GetConfigInfoBlk2(var_006b66c4, 0x20, 0x00050005).Failed())
            {
                nndbgPanic();
            }
            ReleaseCFGUService();
            g_cfgInitialized = 1;
        }

        // Retail writes the block out of order: the brightness first, then the tail
        // floats, then the front floats, then the twelve middle words.
        pConfig->fBrightness = var_006b66c4[4];
        pConfig->afTail[0] = 0.0f;
        pConfig->afTail[1] = 0.0f;
        pConfig->afTail[2] = 0.0f;
        pConfig->afTail[3] = 0.0f;
        pConfig->afTail[4] = 0.0f;
        pConfig->afTail[5] = 0.0f;
        pConfig->afFront[0] = 0.0f;
        pConfig->afFront[1] = 0.0f;
        pConfig->afFront[2] = 0.0f;
        pConfig->afFront[3] = 0.0f;
        pConfig->afFront[4] = 0.0f;
        pConfig->afFront[5] = 0.0f;
        for (u32 i = 0; i < 12; i++)
        {
            pConfig->auMiddle[i] = 0;
        }
    }
} // namespace system
} // namespace gfl2
