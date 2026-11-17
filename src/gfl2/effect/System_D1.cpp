// gfl2::Effect::System complete-object destructor: reset the vptr, destroy the
// object at +0x4 through its first virtual and the object at +0x8 through
// virtual slot 3 (the +0xc argument is forwarded as the second parameter).
//
// C++ equivalent:
//   gfl2::Effect::System::~System()
//   {
//     this->pFont->vfunc_0();
//     this->pRenderer->vfunc_3(this->field_0xc);
//   }
//
// Retail span 0x00366b50..0x00366b8c (60 bytes).
extern "C"
{
__asm void _ZN4gfl26Effect6SystemD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #40]
    str r0, [r4]
    ldr r0, [r4, #4]
    ldr r1, [r0]
    ldr r1, [r1]
    blx r1
    ldrd r0, [r4, #8]
    ldr r2, [r0]
    ldr r2, [r2, #12]
    blx r2
    mov r0, r4
    pop {r4, pc}
    DCD 0x00649514
}
}
