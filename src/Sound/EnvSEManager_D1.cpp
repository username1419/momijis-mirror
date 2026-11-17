// Sound::EnvSEManager::~EnvSEManager @ 0x003b9bcc (68-byte retail span,
// 0x003b9bcc..0x003b9c10; vtable slot 0x00, complete-object variant).
// Complete-object teardown: restores the class vptr, rewinds the two 8-byte slot
// records at +0xc to {id = -1, volume = 1.0f} and zeroes the words at +0x4 and
// +0x8, so a reused manager starts from the same silenced state it is built in.
//
// Image symbol: _ZN5Sound12EnvSEManagerD1Ev
//
// C++ equivalent:
//   this->vptr = &EnvSEManager_vtbl;
//   for (s32 i = 0; i < 2; i++)
//       m_slots[i].id = -1, m_slots[i].volume = 1.0f;
//   m_unk04 = m_unk08 = 0;
//
// Lane: asm. The vptr is the literal 0x0064ab90 out of the raw data tail instead
// of a _ZTVN5Sound12EnvSEManagerE reference, and this destructor is the first
// virtual in include/Sound/EnvSEManager.h, so a C++ definition would also emit
// the key function's deleting sibling 0x003b9b88 into this TU.
#include <Sound/EnvSEManager.h>

extern "C"
{
__asm void _ZN5Sound12EnvSEManagerD1Ev()
{
    ldr r1, [pc, #52]
    vldr s0, [pc, #52]
    mvn r3, #0
    str r1, [r0]
    mov r1, #0
l_003b9be0
    add r2, r0, r1, lsl #3
    add r1, r1, #1
    str r3, [r2, #12]
    cmp r1, #2
    vstr s0, [r2, #16]
    bcc l_003b9be0
    mov r1, #0
    str r1, [r0, #4]
    str r1, [r0, #8]
    bx lr
    DCD 0x0064ab90
    DCD 0x3f800000
}
}
