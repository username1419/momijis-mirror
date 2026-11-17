// System::PmlUse::NijiEvolveManager::~NijiEvolveManager @ 0x003fcc64 (retail span
// 0x003fcc64..0x003fcc74, 16 bytes).
// Deleting destructor of the evolution manager: the class tears nothing down, so
// the body is a `mov r0, r0` interworking barrier and a tail call to operator
// delete. Only the pml glue deletes this manager, at shutdown.
//
// Image symbol: _ZN6System6PmlUse17NijiEvolveManagerD0Ev
//
// C++ equivalent: operator delete(this);  // empty destructor body
//
// Lane: asm. Deleting-destructor pin plus the barrier: a C++ ~NijiEvolveManager()
// emits D0/D1/D2 together (D1 is pinned separately at 0x00320228) and emits no
// `mov r0, r0`. notes/asm_to_cpp.md lists both under its blocker list.
#include <System/PmlUse/NijiEvolveManager.h>

extern "C"
{
__asm void _ZN6System6PmlUse17NijiEvolveManagerD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
