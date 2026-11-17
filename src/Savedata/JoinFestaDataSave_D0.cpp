// C++ equivalent (deleting destructor):
//   JoinFestaDataSave::~JoinFestaDataSave()
//   {
//       this->vptr = &vtbl;                       // 0x0064d258
//       JoinFestaMember::DestroyArray(this + 0x7f8, 100);
//       operator delete(this);
//   }
//
// Retail span 0x00455328 (76 bytes).
extern "C"
{
__asm void _ZN8Savedata17JoinFestaDataSaveD0Ev()
{
    IMPORT __aeabi_vec_dtor
    IMPORT _ZdlPv
    ldr r1, [pc, #60]
    push {r4, lr}
    str r1, [r0], #8
    add r0, r0, #11264
    add r0, r0, #708
    mov r0, r0
    sub r4, r0, #11264
    sub r0, r0, #9216
    ldr r1, [pc, #32]
    sub r4, r4, #708
    mov r3, #100
    mov r2, #88
    sub r0, r0, #724
    blx __aeabi_vec_dtor
    sub r0, r4, #8
    pop {r4, lr}
    b _ZdlPv
    DCD 0x0064d258
    DCD 0x00462260
}
}
