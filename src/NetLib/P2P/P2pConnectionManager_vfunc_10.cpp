// NetLib::P2P::P2pConnectionManager::vfunc_10 @ 0x003e952c (16-byte retail span,
// 0x003e952c..0x003e953c).
// Deleting destructor, primary vtable slot 0x28: it runs the destructor body
// (vfunc_9, which clears the managed-singleton pointer) and tail-calls operator
// delete on the object.
//
// Image symbol: _ZN6NetLib3P2P20P2pConnectionManager8vfunc_10Ev
//
// Lane: asm. This is the D0 body of the class, pinned under the vtable's own
// `vfunc_10` spelling: C++ writes it as `~P2pConnectionManager()` and emits it as
// `_ZN...D0Ev`, and the destructor definition would also emit the D1 variant and
// the class vtable. `_ZdlPv` stays an IMPORT here because it is retail's call,
// not a hand-spelled C++ one (notes/source_style.md section 6).
//
// C++ equivalent:
//   P2pConnectionManager::~P2pConnectionManager() { vfunc_9(); operator delete(this); }
#include <NetLib/P2P/P2pConnectionManager.h>

extern "C"
{
__asm void _ZN6NetLib3P2P20P2pConnectionManager8vfunc_10Ev()
{
    IMPORT _ZN6NetLib3P2P20P2pConnectionManager7vfunc_9Ev
    IMPORT _ZdlPv
    push    {r4, lr}
    bl      _ZN6NetLib3P2P20P2pConnectionManager7vfunc_9Ev
    pop     {r4, lr}
    b       _ZdlPv
}
}
