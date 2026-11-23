// Savedata::BattleFesSave::~BattleFesSave @ 0x0044fea4 (64-byte retail span,
// 0x0044fea4..0x0044fee4: 56 bytes of code and the two pool words at the end).
//
// Complete-object destructor of the Battle Fes save block. It stores the class
// vptr (0x0064d0f0, the +0x08 slot of the vtable group at 0x0064d0e8), wipes the
// 0x39c-byte payload at +0x04 and then destroys the member array at +0xec (two
// elements of 0x138 bytes) through __aeabi_vec_dtor. The wipe comes first because
// it is the destructor body while the array teardown is the compiler's member
// pass; the deleting form at 0x0044fe60 repeats both and then frees the object.
//
// Image symbol: _ZN8Savedata13BattleFesSaveD1Ev
//
// Lane: asm. The vptr store is a pool literal rather than a _ZTV reference, and
// that shape alone is surmountable, since the vtable group can be exported from
// the raw data tail. Two others pin the body. The array element destructor is the
// bare address 0x0044eb20, an unnamed `this + 0x114` adjustor thunk whose body is
// a lone `mov r0,r0`, so no member array can name it. And a C++ destructor
// definition emits the deleting half beside the complete one (verified: it does
// so even when a virtual is declared ahead of the destructor, where only _ZTV is
// suppressed), while retail's deleting form is its own asm TU,
// src/Savedata/BattleFesSave_D0.cpp, defining that same symbol. One scatter
// region per symbol, so the halves only convert together, as a single TU
// (notes/asm_to_cpp.md, "Destructor pairs").
//
// C++ equivalent: a destructor whose body clears the payload, with the member
// array supplying the teardown.
//   BattleFesSave::~BattleFesSave()
//   {
//       memset(m_payload04, 0, kPayloadSize);
//   }
extern "C"
{
__asm void _ZN8Savedata13BattleFesSaveD1Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    mov r1, #0x39c
    str r0, [r4]
    add r0, r4, #4
    bl __aeabi_memclr4
    ldr r1, [pc, #24]
    mov r3, #2
    mov r2, #0x138
    add r0, r4, #0xec
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064d0f0
    DCD 0x0044eb20
}
}
