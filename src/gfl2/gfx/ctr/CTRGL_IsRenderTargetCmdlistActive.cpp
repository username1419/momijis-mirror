// gfl2::gfx::ctr::CTRGL::IsRenderTargetCmdlistActive @ 0x003523d8 (88-byte
// retail span, 0x003523d8..0x00352430: an ldr above the prologue, 80 bytes of
// body and the 4-byte 0x0066ed30 pointer it loads).
// True when either of the two command lists the renderer draws through is the
// one nngx is currently interpreting. var_0066ed30 is the CTRGL device; its
// m_unkE0 word selects the active index, and aCommandList[] sits 0x4c apart,
// each carrying its command-list word in the RenderTarget at +0x08.
// nngxIsCmdlistActive (0x00546b80) reports a word as active when it is the
// interpreter's current list and that list is running. Retail computes both
// candidates before it calls either, so both calls run even when the first is
// active.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGL26IsRenderTargetCmdlistActiveEv
//
// Lane: semantic. The address arithmetic, the two calls and the OR are retail's,
// but armcc pairs the register allocation the other way round (retail keeps both
// candidate addresses live in r1/r2 and the call results in r4/r5; this source
// gets r3/r4 and r5/r6). The schedule is not reachable from any statement order
// tried; this file is itself the proving TU.
#include <gfl2/gfx/ctr/CTRGL.h>
#include <static_variables.h>

extern "C" bool func_00546b80(void* pCmdlist); // nngxIsCmdlistActive

bool gfl2::gfx::ctr::CTRGL::IsRenderTargetCmdlistActive()
{
    CTRGL* pGL = var_0066ed30;
    u32 dwIndex = pGL->m_unkE0;

    CTRCommandList* pCurrent = &pGL->aCommandList[dwIndex];
    CTRCommandList* pOther = &pGL->aCommandList[dwIndex ^ 1];

    bool bCurrent = func_00546b80(&pCurrent->renderTarget) != 0;
    bool bOther = func_00546b80(&pOther->renderTarget) != 0;
    return bCurrent || bOther;
}
