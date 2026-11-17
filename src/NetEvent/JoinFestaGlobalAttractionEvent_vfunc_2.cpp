// NetEvent::JoinFestaGlobalAttraction::JoinFestaGlobalAttractionEvent::vfunc_2 @
// 0x00439d74 (retail span 0x00439d74..0x00439d7c, 8 bytes), vtable slot 0x8.
// Constant override: loads 1 into r0 and returns.
//
// Image symbol: _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEvent7vfunc_2Ev
//
// Embedded asm: the 8-byte span holds exactly the constant load and the return, the
// whole body, with no frame around it.
//
// C++ shape: bool JoinFestaGlobalAttractionEvent::vfunc_2() { return true; }

extern "C"
{
__asm void _ZN8NetEvent25JoinFestaGlobalAttraction30JoinFestaGlobalAttractionEvent7vfunc_2Ev()
{
    mov r0, #1
    bx lr
}
}
