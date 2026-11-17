// App::Event::BoxEventNoNet::~BoxEventNoNet @ 0x002daf40 (retail span
// 0x002daf40..0x002daf6c, 44 bytes).
// Deleting destructor. It republishes the class vptr and then destroys the two
// PokeList::IntermediateData blocks the event keeps (at +0x174 and +0x108)
// before handing the storage to operator delete. Only the compiler's
// vtable-teardown path calls it.
//
// Image symbol: _ZN3App5Event13BoxEventNoNetD0Ev
//
// Lane: asm, deleting destructor. C++ puts the two member destructors and the
// operator delete into a single `~BoxEventNoNet()` body, and armcc then emits
// that body three times (D0/D1/D2). Retail has each variant as its own pinned
// symbol in its own scatter region, so no single definition can fill this span;
// notes/asm_to_cpp.md lists destructors as the key-function exception.
extern "C"
{
__asm void _ZN3App5Event13BoxEventNoNetD0Ev()
{
    IMPORT func_002e7c40
    IMPORT _ZdlPv
    ldr r1, [pc, #32]
    push {r4, lr}
    str r1, [r0], #364
    bl func_002e7c40
    sub r0, r0, #316
    bl func_002e7c40
    sub r0, r0, #48
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00645c94
}
}
