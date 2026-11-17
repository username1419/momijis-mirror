// App::Resort::ResortDataManager::~ResortDataManager @ 0x002df340 (retail span
// 0x002df340..0x002df37c, 60 bytes, plus the two 4-byte literal-pool words at
// 0x002df374 and 0x002df378).
//
// Complete-object destructor, vtable slot 0x0. It republishes the class vptr
// (0x00645f60, the address point of the table at 0x00645f58), runs Destroy()
// and destroys the 4-byte-element array at +0x28 through __aeabi_vec_dtor with
// the element destructor at 0x003496ac.
//
// Image symbol: _ZN3App6Resort17ResortDataManagerD1Ev
//
// Lane: asm. It is a destructor and stores the fixed vptr literal 0x00645f60;
// the array teardown is an emitted compiler-runtime helper call whose element
// destructor travels in the literal pool, which no source form addresses
// directly.
//
// C++ equivalent:
//   ResortDataManager::~ResortDataManager()
//   {
//       vptr = 0x00645f60;      // +0x00
//       Destroy();              // 0x002df168
//       // +0x28: array of 4-byte elements, element destructor 0x003496ac
//   }
#include <App/Resort/ResortDataManager.h>

extern "C"
{
__asm void _ZN3App6Resort17ResortDataManagerD1Ev()
{
    IMPORT func_002df168 // Destroy
    IMPORT __aeabi_vec_dtor
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #36]
    str r0, [r4]
    mov r0, r4
    bl func_002df168
    mov r3, #4
    ldr r1, [pc, #20]
    mov r2, r3
    add r0, r4, #40
    blx __aeabi_vec_dtor
    mov r0, r4
    pop {r4, pc}
    DCD 0x00645f60
    DCD 0x003496ac
}
}
