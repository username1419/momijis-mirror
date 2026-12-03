// Non-deleting destructor (vtable slot 8). Embedded assembly: the C++ spelling
// emits the class vtable and the listener deregistration call pair.
// C++ equivalent:
//   ExtSavedata::RegulationExtSaveData::~RegulationExtSaveData()
//   {
//       operator delete[](m_pWork);
//       m_pWork = 0;
//       SystemEventManager::GetInstance()->RemoveSystemEventListener(this);
//   }
#include <ExtSavedata/RegulationExtSaveData.h>

extern "C"
{
__asm void _ZN11ExtSavedata21RegulationExtSaveDataD1Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    IMPORT _ZdaPv
    IMPORT func_003f803c
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #28]
    ldr r1, [pc, #48]
    cmp r0, #0
    str r1, [r4]
    beq L_0015cce4
    bl _ZdaPv
    mov r0, #0
    str r0, [r4, #28]
L_0015cce4
    nop
    bl _ZN4gfl24base17SingletonAccessorIN6System18SystemEventManagerEE11GetInstanceEv
    mov r1, r4
    nop
    bl func_003f803c
    mov r0, r4
    pop {r4, pc}
    DCD 0x0063d9f4
}
}
