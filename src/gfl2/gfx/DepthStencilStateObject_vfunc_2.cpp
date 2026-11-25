// gfl2::gfx::DepthStencilStateObject::Initialize @ 0x0034fd54 (88-byte retail
// span, 0x0034fd54..0x0034fdac). Resets the descriptor to the gfx defaults:
// depth test and depth write on, depth func never, stencil disabled, 0xff
// write/read masks, and both faces at func 6 with keep operations. The CTR back
// end calls it from its own Initialize and again whenever the device is reset.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject10InitializeEv
//
// Lane: asm. Two blockers. include/gfl2/gfx/DepthStencilStateObject.h names the
// slot Initialize, so a member definition would mangle `10InitializeEv` instead
// of the pin's `7vfunc_2Ev` (repin-needed). And written out in retail's store
// order the four literals land in other registers: retail materialises 1 in r3,
// 0 in r2 and 0xff in ip, then copies 0 to r1 when 6 takes r2, while armcc picks
// r2/r1/r3 for the same statements and the section comes out 4 bytes short.
//
// C++ equivalent:
//   void Initialize(void)
//   {
//       dwDepthTestEnable = 1;
//       dwDepthWriteEnable = 1;
//       bDepthFunc = 0;
//       dwStencilEnable = 0;
//       bStencilWriteMask = 0xff;
//       dwUnk1c = 0;
//       bStencilRef = 0;
//       bStencilReadMask = 0xff;
//       aStencilFunc[0] = 6;
//       aStencilFailOp[0] = 0;
//       aStencilZFailOp[0] = 0;
//       aStencilZPassOp[0] = 0;
//       aStencilFunc[1] = 6;
//       aStencilFailOp[1] = 0;
//       aStencilZFailOp[1] = 0;
//       aStencilZPassOp[1] = 0;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx23DepthStencilStateObject10InitializeEv()
{
    mov r3, #1
    mov r2, #0
    str r3, [r0, #12]
    str r3, [r0, #16]
    strb r2, [r0, #8]
    mov ip, #255
    str r2, [r0, #20]
    strb ip, [r0, #24]
    str r2, [r0, #28]
    strb r2, [r0, #32]
    mov r1, r2
    mov r2, #6
    strb ip, [r0, #33]
    strb r2, [r0, #34]
    strb r1, [r0, #36]
    strb r1, [r0, #38]
    strb r1, [r0, #40]
    strb r2, [r0, #35]
    strb r1, [r0, #37]
    strb r1, [r0, #39]
    strb r1, [r0, #41]
    bx lr
}
}
