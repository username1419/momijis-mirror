// NetAppLib::Util::NetAppPokeModelUtility::~NetAppPokeModelUtility @
// 0x004782e4 (60-byte retail span, 0x004782e4..0x00478320).
//
// Complete destructor of the poke-model utility: republishes the fixed vptr
// 0x0064e08c, leaves the null check on the byte at +0x14 to a compiled-out
// GFLassertStop, and returns `this`.
//
// Image symbol: _ZN9NetAppLib4Util22NetAppPokeModelUtility7vfunc_0Ev
//
// Lane: asm. The destructor stores the fixed vptr literal 0x0064e08c, which
// C++ can only spell as a _ZTV reference, and the null check keeps the
// `mov r3,#0` .. `mov r0,r0` argument setup of a GFLassertStop whose call is
// compiled out. The deleting sibling at +0x4 is the same shape with `_ZdlPv`.
//
// C++ equivalent:
//   NetAppPokeModelUtility::~NetAppPokeModelUtility()
//   {
//       if (m_bUnk14 != 0)                          // +0x14, state byte
//       {
//           // compiled-out GFLassert
//       }
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util22NetAppPokeModelUtility7vfunc_0Ev()
{
    push {r4, lr}
    ldrb r1, [r0, #0x14]
    mov r4, r0
    ldr r0, =0x0064e08c
    cmp r1, #0
    str r0, [r4]
    beq |L478314|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L478314|
    mov r0, r4
    pop {r4, pc}
}
}
