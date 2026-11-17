// NetEvent::JoinFestaAttractionRetireEvent deleting destructor @ 0x0043a0e4 (retail span
// 0x0043a0e4..0x0043a0f4, 16 bytes), vtable slot 0x4.
// No teardown and no vptr store: the body saves the frame, does nothing to the object
// and frees it through _ZdlPv.
//
// Image symbol: _ZN8NetEvent30JoinFestaAttractionRetireEventD0Ev
//
// Embedded asm: the empty frame around the barrier instruction and the fixed `b _ZdlPv`
// tail call are retail's shape, which a C++ destructor body does not lay out.
//
// C++ shape: ~JoinFestaAttractionRetireEvent() { }   // deleting form

extern "C"
{
__asm void _ZN8NetEvent30JoinFestaAttractionRetireEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
