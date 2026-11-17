// NetAppLib::UI::NetAppPokeparaUtility complete-object destructor @ 0x00475824
// (retail span 0x00475824..0x004758dc, 184 bytes).
// Republished the vptr, ran the base teardown through func_004755ac, destroyed
// the two counted arrays the class owns (4 entries of 0x6c at +0x4c, 2 entries
// of 0x0c at +0x34), released the blocks at +0x1c and +0x18 and cleared the list
// at +0x18..+0x28. Returns this in r0. Runs when the pokepara helper is freed.
//
// Image symbol: _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_0Ev
//
// Lane: asm, destructor pair. The shipped spelling is `vfunc_0`, but the body is
// a complete-object destructor: fixed vptr literal 0x0064df80, two
// __aeabi_vec_dtor array teardowns, no operator delete. A C++ destructor
// definition emits D0/D1 plus a relocatable _ZTV and cannot carry this symbol.
//
// C++ shape:
//   NetAppPokeparaUtility::~NetAppPokeparaUtility()   // vptr 0x0064df80
//   {
//       func_004755ac(this);
//       delete[] m_entries4c;
//       m_sub34.~Sub();        // 2 x 0x0c, element dtor 0x00475944
//       delete[] m_p1c; delete m_p18;
//   }
extern "C"
{
__asm void _ZN9NetAppLib2UI21NetAppPokeparaUtility7vfunc_0Ev()
{
    IMPORT func_004755ac
    IMPORT __aeabi_vec_dtor
    IMPORT _ZdaPv
    IMPORT _ZdlPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, =0x0064df80
    str r0, [r5]
    mov r0, r5
    bl func_004755ac
    cmp r0, #0
    bne |L475858|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L475858|
    ldr r1, =0x00474714
    mov r3, #4
    mov r2, #0x6c
    add r0, r5, #0x4c
    blx __aeabi_vec_dtor
    ldr r1, =0x0064dfb0
    mov r3, #2
    mov r2, #12
    str r1, [r5, #0x30]
    ldr r1, =0x00475944
    add r0, r5, #0x34
    blx __aeabi_vec_dtor
    ldr r0, [r5, #0x1c]
    mov r6, #0
    add r4, r5, #0x18
    cmp r0, #0
    beq |L4758a4|
    bl _ZdaPv
    str r6, [r4, #4]
|L4758a4|
    ldr r0, [r4]
    cmp r0, #0
    beq |L4758b8|
    bl _ZdlPv
    str r6, [r4]
|L4758b8|
    str r6, [r4, #8]
    str r6, [r4, #0xc]
    mov r0, r5
    str r6, [r4, #0x10]
    pop {r4, r5, r6, pc}
}
}
