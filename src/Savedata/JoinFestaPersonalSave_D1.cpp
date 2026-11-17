// Savedata::JoinFestaPersonalSave::~JoinFestaPersonalSave @ 0x00456a5c
// (68-byte retail span, 0x00456a5c..0x00456aa0; three pool words end the span).
// Complete-object destructor of the Festival Plaza player list: stores the class
// vtable, clears the 0x6408-byte player list at +0x8 and runs the element
// destructor at 0x00484c9c (a body Ghidra never split out) over its fifty
// 0x200-byte entries, returning `this`.
//
// Image symbol: _ZN8Savedata21JoinFestaPersonalSaveD1Ev
//
// Lane: asm. Retail stores the fixed vptr literal 0x0064d2e8; C++ would reference
// `_ZTV<JoinFestaPersonalSave>`, which has no scatter region in the raw data tail,
// and a destructor definition also emits the deleting form retail keeps at
// 0x00456a14. The clear and the array teardown are two separate runtime calls
// (`__aeabi_memclr4`, then `__aeabi_vec_dtor`) over the same base.
//
// C++ equivalent:
//   JoinFestaPersonalSave::~JoinFestaPersonalSave()
//   {
//       this->vptr = &vtbl;  // 0x0064d2e8
//       memset(m_payload08, 0, kPayloadSize);
//       DestroyArray(this + 8, 50);  // 50 x 0x200 bytes, element dtor 0x00484c9c
//   }
extern "C"
{
__asm void _ZN8Savedata21JoinFestaPersonalSaveD1Ev()
{
    IMPORT __aeabi_memclr4
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    ldr r1, [pc, #40]
    str r0, [r4]
    add r0, r4, #8
    bl __aeabi_memclr4
    ldr r1, [pc, #28]
    add r0, r4, #8
    mov r3, #50
    mov r2, #512
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064d2e8
    DCD 0x00006408
    DCD 0x00484c9c
}
}
