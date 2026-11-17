// app::tool::RotomToneGenerator::~RotomToneGenerator @ 0x003019e0 (64-byte
// retail span, 0x003019e0..0x00301a20; the last word is the vptr literal).
//
// Deleting destructor. It republishes the vptr and frees the object at +0x04
// through _ZdlPv; the zeroed argument block before the free is the residue of an
// assertion on that pointer, whose call armcc compiled out in retail.
//
// Image symbol: _ZN3app4tool18RotomToneGeneratorD0Ev
//
// Lane: asm. The vptr is the fixed literal 0x00646dfc where C++ would store
// _ZTV<RotomToneGenerator> + 8, and the compiled-out assert leaves a four-zeroed
// argument setup plus a `mov r0,r0` barrier that no source form emits.
//
// C++ equivalent:
//   RotomToneGenerator::~RotomToneGenerator()   // deleting form
//   {
//       GFL_ASSERT(m_pUnk04 == NULL);           // compiled out in retail
//   }

extern "C"
{
__asm void _ZN3app4tool18RotomToneGeneratorD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    ldr r2, =0x00646dfc
    ldr r1, [r0, #4]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq L_00301a10
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00301a10
    mov r0, r4
    pop {r4, lr}
    b _ZdlPv
}
}
