// Savedata::JoinFestaPersonalSave::~JoinFestaPersonalSave @ 0x00456a14 (72-byte
// retail span, 0x00456a14..0x00456a5c).
// The deleting destructor: restores the vptr at +0x00, clears the 0x6408-byte
// payload and destroys its 50 JoinFestaPersonal entries, then releases the block.
// It runs when a Festival Plaza player block is discarded.
//
// Image symbol: _ZN8Savedata21JoinFestaPersonalSaveD0Ev
//
// Lane: asm, destructor pair with a fixed vptr literal. Retail stores the pool
// word 0x0064d2e8 and reaches the array destructor through
// `blx __aeabi_vec_dtor`, neither of which a C++ destructor emits: the definition
// would produce D0 and D1 together here and a relocatable `_ZTV` reference.
//
// C++ equivalent:
//   JoinFestaPersonalSave::~JoinFestaPersonalSave()
//   {
//       memset(m_payload08, 0, kPayloadSize);
//       // 50 x 0x200-byte entries, destroyed as an array
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN8Savedata21JoinFestaPersonalSaveD0Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_vec_dtor
    IMPORT _ZdlPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #44]
    ldr r1, [pc, #44]
    str r0, [r4]
    add r0, r4, #8
    bl __aeabi_memclr4
    ldr r1, [pc, #32]
    add r0, r4, #8
    mov r3, #50
    mov r2, #512
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064d2e8
    DCD 0x00006408
    DCD 0x00484c9c
}
}
