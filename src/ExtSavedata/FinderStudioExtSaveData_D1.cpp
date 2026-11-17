// ExtSavedata::FinderStudioExtSaveData::~FinderStudioExtSaveData @ 0x0015e940
// (retail span 0x0015e940..0x0015e968, 40 bytes, ending in a literal pool), complete-object
// destructor slot of the vtable, which is the class key function.
// Stores the class vptr literal and deregisters the object from the system event manager: it fetches
// the SystemEventManager singleton (0x0035fd50) and calls RemoveSystemEventListener (0x003f803c) with
// `this`.
//
// Image symbol: _ZN11ExtSavedata23FinderStudioExtSaveDataD1Ev
//
// Embedded asm: the vptr store is a fixed literal-pool word (0x0063da24) with no relocatable `_ZTV`,
// so the C++ spelling would emit the class's own vtable instead.

#include <ExtSavedata/FinderStudioExtSaveData.h>

extern "C"
{
// C++ shape: SystemEventManager::GetInstance()->RemoveSystemEventListener(this);
__asm void _ZN11ExtSavedata23FinderStudioExtSaveDataD1Ev()
{
    IMPORT func_0035fd50
    IMPORT func_003f803c
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #20]
    str r0, [r4]
    bl func_0035fd50
    mov r1, r4
    bl func_003f803c
    mov r0, r4
    pop {r4, pc}
    DCD 0x0063da24
}
}
