// pml::personal::PersonalDataCache::~PersonalDataCache @ 0x0031dc44 (96-byte
// retail span, 0x0031dc44..0x0031dca4).
//
// Complete-object destructor: installs the vptr 0x006472e8, deletes every
// non-null entry of the pointer array at +0x4 through its deleting destructor and
// frees the array with operator delete[]. Slot +0x0 of the vtable at 0x006472e0.
//
// Image symbol: _ZN3pml8personal17PersonalDataCache7vfunc_0Ev
//
// Lane: asm. Fixed vptr literal 0x006472e8, loaded from an `ltorg` pool word the
// span carries.

// C++ equivalent:
//   pml::personal::PersonalDataCache::~PersonalDataCache()
//   {
//       for (u32 i = 0; i < m_count08; i++)
//           delete m_ppEntries04[i];
//       delete[] m_ppEntries04;
//   }

extern "C"
{
__asm void _ZN3pml8personal17PersonalDataCache7vfunc_0Ev()
{
    IMPORT _ZdaPv
    push {r4, r5, r6, lr}
    mov r5, r0
    ldr r0, =0x006472e8
    mov r4, #0
    str r0, [r5]
    ldrb r0, [r5, #8]
    cmp r0, #0
    bls |done|
|loop|
    ldr r0, [r5, #4]
    ldr r0, [r0, r4, lsl #2]
    cmp r0, #0
    beq |skip|
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
|skip|
    ldrb r0, [r5, #8]
    add r4, r4, #1
    cmp r0, r4
    bhi |loop|
|done|
    ldr r0, [r5, #4]
    bl _ZdaPv
    mov r0, r5
    pop {r4, r5, r6, pc}
    ltorg
}
}
