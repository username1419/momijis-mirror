// gfl2::gfx::ctr::CTRDepthStencilStateObject::SetDepthTestEnable @ 0x00351efc (retail span
// 0x00351efc..0x00351f0c, 16 bytes).
// Stores the depth-compare word at +0xc and clears the dependent word at +0x54.
//
// Image symbol: _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject18SetDepthTestEnableEj
//
// Embedded asm: the pre-indexed writeback store `str r1,[r0,#12]!` leaves r0 at
// +0xc, so the following zero store lands at +0x54 rather than +0x48.
//
// C++: void CTRDepthStencilStateObject::SetDepthTestEnable(u32 func)
// { dwUnk0c = func; dwUnk54 = 0; }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr26CTRDepthStencilStateObject18SetDepthTestEnableEj()
{
    str r1, [r0, #12]!
    mov r2, #0
    str r2, [r0, #72]
    bx lr
}
}
