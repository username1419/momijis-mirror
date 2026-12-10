// GameSys::AppInit_BeginFrame @ 0x00400ef4 (retail span 0x00400ef4..0x00400fa4,
// 176 bytes; the compiled section is zero-padded to fit).
//
// Last step of one application frame, run from Main::CommonApplication::Update
// after GameSys::AppInit_Update has drawn (AppInit_Draw ends its per-display loop
// with CTRGL::Present_). It opens the next frame: in the normal mode's first pass
// it clears the render target the CTRGL singleton will draw through and bumps
// the frame counter +0x50; a mode change or a repeat visit resets the counter
// instead. It then runs the CTRGL frame-begin reset (func_00353cc0: nngx::SetDefault
// + SetupMatrix + ReadAndClearStatusWord, flipping the active render-target
// index) and publishes the nngx command-list word count into +0x0c.
//
// Image symbol: _ZN7GameSys18AppInit_BeginFrameEPNS_14AppInit_UnkownE
//
// The name follows the AppInit_ family (AppInit_Initialize, AppInit_Update,
// AppInit_Draw, AppInit_DrawDisplay); the image carries no name for this step.
//
// Lane: semantic. The compiled body fits the span, but retail pads two call
// sites with armcc interworking placeholders (`nop` + `mov r0,r0`) around the
// nngxGetCmdlistWordCount call at 0x00400f3c and the func_00353cc0 call at
// 0x00400f7c that no source form reproduces (notes/asm_to_cpp.md, the general
// rule for an armcc-folded call setup).
#include <gfl2/gfx/RenderTarget.h>
#include <gfl2/gfx/ctr/CTRGL.h>
#include <GameSys/AppInit.h>
#include <static_variables.h>

// Still on its raw stub label; identity read off its body (it reads the GPU
// command-list counter word). The image exports no name for it.
extern "C" s32 func_00545e04(s32 nCounter); // nngx::nngxGetCmdlistWordCount

// Still on its raw stub label; resets the CTRGL per-frame state and re-begins
// the frame (nngx::SetDefault + SetupMatrix). Called also from
// gfl2::renderingengine::renderer::RenderingPipeLine::PresentPath::Execute.
extern "C" void func_00353cc0(gfl2::gfx::ctr::CTRGL* pCtrGl);

// Not in the anonymous namespace: the mode id the normal path tests for.
enum
{
    APPINIT_MODE_NORMAL = 2,

    // The word count handed to nngxGetCmdlistWordCount before a frame's GPU
    // commands have been appended (retail keeps it in a callee-saved register
    // across the frame work).
    APPINIT_CMDLIST_WORD_BASE = 0x402
};

namespace GameSys
{
// Clears the next frame's render target and re-begins the CTRGL frame, unless
// the passed mode is a non-normal one whose first pass already ran.
void AppInit_BeginFrame(AppInit_Unkown* pAppInit)
{
    if (pAppInit->field_0x44 == APPINIT_MODE_NORMAL)
    {
        if (pAppInit->field_0x45 == 0)
        {
            pAppInit->field44_0x50 = pAppInit->field44_0x50 + 1;
            pAppInit->m_unk0c = (u32)func_00545e04(APPINIT_CMDLIST_WORD_BASE);
            return;
        }
        pAppInit->field44_0x50 = 0;
    }
    else if (pAppInit->field_0x45 == 0)
    {
        gfl2::gfx::ctr::CTRGL* pCtrGl = var_0066ed30;
        gfl2::gfx::RenderTarget_Clear(&pCtrGl->aCommandList[pCtrGl->m_unkE0].renderTarget);
        pAppInit->field44_0x50 = pAppInit->field44_0x50 + 1;
    }
    else
    {
        pAppInit->field44_0x50 = 0;
    }

    func_00353cc0(var_0066ed30);
    pAppInit->m_unk0c = (u32)func_00545e04(APPINIT_CMDLIST_WORD_BASE);
    pAppInit->field_0x45 = 0;
}
} // namespace GameSys
