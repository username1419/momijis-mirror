// NetLib::Wifi::WifiConnectRunner::vfunc_8 @ 0x003ec674 (16-byte retail span,
// 0x003ec674..0x003ec684).
//
// Records the error code at +0x1c and raises the error flag at +0x0d. Same shape as the
// +0x18 slot, which the header declares as (u32, s32).
//
// Image symbol: _ZN6NetLib4Wifi17WifiConnectRunner7vfunc_8Ev
//
// Lane: asm. The body stores r2, i.e. the second argument, while the pin spells no
// parameters; the mangled name cannot carry the argument list the body reads
// (notes/asm_to_cpp.md, "Arity pinned as Ev"). The first argument in r1 is unused by the body.
//
// C++ equivalent:
//   void NetLib::Wifi::WifiConnectRunner::vfunc_8(u32 nUnk, s32 nErrorCode)
//   {
//       m_nErrorCode = nErrorCode;
//       m_bError = true;
//   }
extern "C"
{
__asm void _ZN6NetLib4Wifi17WifiConnectRunner7vfunc_8Ev()
{
    mov     r1, #1
    str     r2, [r0, #0x1c]
    strb    r1, [r0, #0xd]
    bx      lr
}
}
