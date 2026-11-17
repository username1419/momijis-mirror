// ExtSavedata::ExtSaveLoadControlThread::~ExtSaveLoadControlThread @ 0x0015e9ac (60-byte retail
// span, 0x0015e9ac..0x0015e9e8), vtable slot 0.
//
// Complete-object destructor: install the vptr, release the gfl2::thread::Thread at +0x10 through
// its slot 1 (`ldr r1,[r0]; ldr r1,[r1,#4]; blx r1`) and NULL the member. `this` is not freed.
//
// Image symbol: _ZN11ExtSavedata24ExtSaveLoadControlThreadD1Ev
//
// C++ equivalent:
//   ExtSaveLoadControlThread::~ExtSaveLoadControlThread()
//   {
//       if (m_pThread != NULL)
//       {
//           m_pThread->Release();
//           m_pThread = NULL;
//       }
//   }
//
// Lane: asm. Destructor of the class key function (include/ExtSavedata/ExtSaveLoadControlThread.h
// declares no virtual before it): a C++ definition emits D0 as well as D1 and references
// _ZTVN11ExtSavedata24ExtSaveLoadControlThreadE, which retail keeps in the raw data tail, while
// the body stores the fixed vptr literal 0x0063da54 (vtable 0x0063da4c + 8).
#include <ExtSavedata/ExtSaveLoadControlThread.h>

extern "C"
{
__asm void _ZN11ExtSavedata24ExtSaveLoadControlThreadD1Ev()
{
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #16]
    ldr r1, [pc, #36]
    cmp r0, #0
    str r1, [r4]
    beq L_0015e9dc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    mov r0, #0
    str r0, [r4, #16]
L_0015e9dc
    mov r0, r4
    pop {r4, pc}
    DCD 0x0063da54
}
}
