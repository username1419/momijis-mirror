// NetEvent::NetEventBase @ 0x00434688 (retail span 0x00434688..0x00434694,
// 12 bytes).
// Slot +0x1c of the event base. The span holds only the prologue: it saves r4 and
// computes the process-wide GameSys::GameManager instance; the rest of the body
// is the separate retail function at 0x00434694.
//
// Image symbol: _ZN8NetEvent12NetEventBase7vfunc_7Ev
//
// Lane: exact bytes only reachable from asm. The retail span is a function that
// Ghidra never split, so no C++ definition can fill it: a port would emit the
// whole body into one section and the following region's load address would move
// (notes/asm_to_cpp.md, "Un-split neighbouring functions").
extern "C"
{
__asm void _ZN8NetEvent12NetEventBase7vfunc_7Ev()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
    push {r4, lr}
    mov r4, r0
    bl _ZN4gfl24base17SingletonAccessorIN7GameSys11GameManagerEE11GetInstanceEv
}
}
