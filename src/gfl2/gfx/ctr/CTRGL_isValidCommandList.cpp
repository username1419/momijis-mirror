// gfl2::gfx::ctr::CTRGL command-list activity query @ 0x003523d8 (88-byte
// retail span, 0x003523d8..0x00352430: an ldr above the prologue, 80 bytes of
// body and the 4-byte 0x0066ed30 pointer it loads).
// Asks whether either of the two command lists the renderer draws through is
// the one nngx is currently interpreting. `m_unkE0` selects the active index;
// aCommandList[] sits 0x4c apart and each carries its command-list word in the
// RenderTarget at +0x08. func_00546b80 reports a word as active when it is the
// interpreter's current list and that list is running. Retail computes both
// candidates before it calls either, so both calls run even when the first is
// active.
//
// Image symbol: func_003523d8
//
// Lane: semantic. The address arithmetic, the two calls and the OR are retail's,
// but armcc pairs the register allocation the other way round (retail keeps both
// candidate addresses live in r1/r2 and the call results in r4/r5; this source
// gets r3/r4 and r5/r6). The schedule is not reachable from any statement order
// tried; src/gfl2/gfx/ctr/CTRGL_isValidCommandList.cpp is itself the proving TU.
#include <gfl2/gfx/ctr/CTRGL.h>
#include <static_variables.h>

extern "C" bool func_00546b80(void* pCmdlist);

extern "C" bool func_003523d8(void)
{
    gfl2::gfx::ctr::CTRGL* pCtrGl = var_0066ed30;
    u32 dwIndex = pCtrGl->m_unkE0;

    gfl2::gfx::ctr::CTRCommandList* pCurrent = &pCtrGl->aCommandList[dwIndex];
    gfl2::gfx::ctr::CTRCommandList* pOther = &pCtrGl->aCommandList[dwIndex ^ 1];

    bool bCurrent = func_00546b80(&pCurrent->renderTarget) != 0;
    bool bOther = func_00546b80(&pOther->renderTarget) != 0;
    return bCurrent || bOther;
}
