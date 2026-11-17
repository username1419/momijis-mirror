// App::PokeList::Proc listener (at +4) slot 1: deleting destructor, written
// against the listener sub-object (`this - 4`).
//
// C++ equivalent (Ghidra decompilation of the retail body):
//   void App::PokeList::Proc::~Proc()              // deleting variant
//   {
//     this->vptr = &SomeMember_vtbl;               // literal 0x00649304
//     if (this->field_0x14) { GflHeapFreeMemoryBlock(this->field_0x14, NULL); this->field_0x14 = NULL; }
//     operator delete((char*)this - 4);
//   }
//
// Retail span 0x004ceca4..0x004cece0 (60 bytes, 4 of them the vptr literal).
extern "C"
{
__asm void _ZThn4_N3App8PokeList4Proc7vfunc_2Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    sub r5, r0, #4
    mov r4, r0
    ldr r1, =0x00649304
    ldr r0, [r0, #0x14]
    str r1, [r4]
    cmp r0, #0
    beq L_4cecd0
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, #0
    str r0, [r4, #0x14]
L_4cecd0
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZdlPv
}
}
