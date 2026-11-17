// NetEvent::JoinFestaAttractionResult::JoinFestaAttractionResultEvent::~JoinFestaAttractionResultEvent
// (complete) @ 0x00439ce8 (retail span 0x00439ce8..0x00439d08, 32 bytes).
// Puts its own vptr back, destroys the JoinFestaAttractionData sub-object at +0x18 and
// then runs the GameSys::GameEvent destructor on the primary object.
//
// Image symbol: _ZN8NetEvent25JoinFestaAttractionResult30JoinFestaAttractionResultEventD1Ev
//
// Lane: assembly. Two constructs no source form reaches. The body stores the class's
// fixed vptr literal (0x0064cafc) as an immediate; C++ always stores
// `_ZTV<Class> + 8`, and that table lives in the raw data tail (see
// notes/asm_to_cpp.md, "Vtable-carrying constructors in C++"). And it is the
// non-deleting half of a destructor, which C++ emits together with D0 and D2 from one
// `~JoinFestaAttractionResultEvent()` - here the destructor is also the class's first
// declared virtual, i.e. its key function.

extern "C"
{
__asm void _ZN8NetEvent25JoinFestaAttractionResult30JoinFestaAttractionResultEventD1Ev()
{
    IMPORT _ZN7GameSys9GameEventD1Ev
    IMPORT _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
    ldr r1, [pc, #20]
    push {r4, lr}
    str r1, [r0], #24
    bl _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
    pop {r4, lr}
    sub r0, r0, #24
    b _ZN7GameSys9GameEventD1Ev
    DCD 0x0064cafc
}
}
