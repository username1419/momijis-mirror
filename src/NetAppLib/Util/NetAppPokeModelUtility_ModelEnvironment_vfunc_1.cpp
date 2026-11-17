// NetAppLib::Util::NetAppPokeModelUtility::ModelEnvironment::~ModelEnvironment
// (deleting) @ 0x00477b50 (64-byte retail span, 0x00477b50..0x00477b90).
//
// Deleting destructor of the model environment: republishes the fixed vptr
// 0x0064e07c, leaves through the compiled-out null check on the byte at +0x20,
// and frees the object with operator delete.
//
// Image symbol: _ZN9NetAppLib4Util22NetAppPokeModelUtility16ModelEnvironment7vfunc_1Ev
//
// Lane: asm. Three constructs are out of reach from C++: the destructor stores
// the fixed vptr literal 0x0064e07c (C++ would reference _ZTV, whose bytes live
// in the raw data tail), the null check leaves the `mov r3,#0` .. `mov r0,r0`
// argument setup of a compiled-out GFLassertStop with no call, and the body
// tail-calls `_ZdlPv` after restoring `{r4, lr}` (notes/asm_to_cpp.md).
//
// C++ equivalent:
//   NetAppPokeModelUtility::ModelEnvironment::~ModelEnvironment()
//   {
//       if (m_bUnk20 != 0)                          // +0x20
//       {
//           // compiled-out GFLassert
//       }
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN9NetAppLib4Util22NetAppPokeModelUtility16ModelEnvironment7vfunc_1Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldrb r1, [r0, #0x20]
    ldr r2, =0x0064e07c
    mov r4, r0
    cmp r1, #0
    str r2, [r0]
    beq |L477b80|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L477b80|
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
