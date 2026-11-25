// gfl2::gfx::DepthStencilStateObject::SetStencilOp @ 0x0034fcfc (52-byte retail
// span, 0x0034fcfc..0x0034fd30). Writes one operation triple into the per-face
// tables: the face index in r1 selects the byte of aStencilFailOp (+0x24),
// aStencilZFailOp (+0x26) and aStencilZPassOp (+0x28) that receives r2, r3 and
// the stack argument. No bounds check, so the caller owns the face value.
//
// Image symbol: _ZN4gfl23gfx23DepthStencilStateObject12SetStencilOpEjhhh
//
// Lane: asm. Four arguments arrive in r1/r2/r3 and on the stack while the pin
// spells none; include/gfl2/gfx/DepthStencilStateObject.h names the slot
// SetStencilOp(u32, u8, u8, u8), which would mangle `8vfunc_12Ejhhh` and stop
// binding the :gdef: pin (repin-needed). The three biased base pointers are
// retail's own address schedule.
//
// C++ equivalent:
//   void SetStencilOp(u32 face, u8 failOp, u8 zFailOp, u8 zPassOp)
//   {
//       aStencilFailOp[face] = failOp;
//       aStencilZFailOp[face] = zFailOp;
//       aStencilZPassOp[face] = zPassOp;
//   }
extern "C"
{
__asm void _ZN4gfl23gfx23DepthStencilStateObject12SetStencilOpEjhhh()
{
    push {r4, r5, r6}
    add r6, r0, #36
    add r4, r0, #38
    add r5, r0, #40
    and r0, r1, #255
    add r1, r0, r6
    ldr ip, [sp, #12]
    add r4, r4, r0
    strb r2, [r1]
    strb r3, [r4]
    strb ip, [r0, r5]
    pop {r4, r5, r6}
    bx lr
}
}
