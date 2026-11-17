// Savedata::JoinFestaDataSave::~JoinFestaDataSave @ 0x00455374 (72-byte retail
// span, 0x00455374..0x004553bc; the two pool words end the span).
// Complete-object destructor of the Festival Plaza shared data: stores the class
// vtable and then runs the element destructor at 0x00462260 (a body Ghidra never
// split out) over the hundred 0x58-byte records at +0x7f8, returning `this`.
//
// Image symbol: _ZN8Savedata17JoinFestaDataSaveD1Ev
//
// Lane: asm. The vptr store is retail's fixed literal 0x0064d258; C++ would
// reference `_ZTV<JoinFestaDataSave>`, which lives in the raw data tail with no
// scatter region, and a destructor definition also emits the deleting form that
// retail keeps at 0x00455328. The three address-restoring `sub` instructions are
// armcc's register dance for reaching +0x7f8, not source statements.
//
// C++ equivalent:
//   JoinFestaDataSave::~JoinFestaDataSave()
//   {
//       this->vptr = &vtbl;              // 0x0064d258
//       DestroyArray(this + 0x7f8, 100);  // 100 x 0x58 bytes, element dtor 0x00462260
//   }
extern "C"
{
__asm void _ZN8Savedata17JoinFestaDataSaveD1Ev()
{
    IMPORT __aeabi_vec_dtor
    ldr r1, [pc, #56]
    push {r4, lr}
    str r1, [r0], #8
    add r0, r0, #11264
    add r0, r0, #708
    mov r0, r0
    sub r4, r0, #11264
    sub r0, r0, #9216
    ldr r1, [pc, #28]
    sub r4, r4, #708
    mov r3, #100
    mov r2, #88
    sub r0, r0, #724
    blx __aeabi_vec_dtor
    sub r0, r4, #8
    pop {r4, pc}
    DCD 0x0064d258
    DCD 0x00462260
}
}
