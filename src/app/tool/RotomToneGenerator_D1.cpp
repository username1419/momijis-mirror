// app::tool::RotomToneGenerator::~RotomToneGenerator (complete-object
// destructor, vtable slot 0).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   app::tool::RotomToneGenerator::~RotomToneGenerator()
//   {
//       this->vptr = &RotomToneGenerator_vtbl;   // 0x00646dfc = vtable+8
//       if (this->field_4 != 0)
//           ;    // retail leaves the call site empty here (compiler-scheduled
//                // argument setup of a call that was optimised away)
//   }
//
// Retail span 0x00301a34..0x00301a70 (60 bytes, 1 pool word at 0x00301a6c).
extern "C"
{
__asm void _ZN3app4tool18RotomToneGeneratorD1Ev()
{
    push {r4, lr}
    ldr r1, [r0, #4]
    mov r4, r0
    ldr r0, =0x00646dfc
    cmp r1, #0
    str r0, [r4]
    beq L_00301a64
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00301a64
    mov r0, r4
    pop {r4, pc}
}
}
