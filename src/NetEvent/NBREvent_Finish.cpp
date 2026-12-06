// NetEvent::NBR::NBREvent slot 0x14 (Finish) @ 0x0043b8ec (retail span
// 0x0043b8ec..0x0043b8f4, 8 bytes).
// Passes the object stored at +0x118 to func_0041a428 and returns its result, so the session
// teardown runs in the helper's frame.
//
// Image symbol: _ZN8NetEvent3NBR8NBREvent6FinishEPN7GameSys14AppInit_UnkownE
//
// Embedded asm: the body reloads `this` through the +0x118 member and tail branches into
// func_0041a428, which has no C++ declaration in the tree.

extern "C"
{
// C++: void NBREvent::Finish() { func_0041a428(m_p118); }
__asm void _ZN8NetEvent3NBR8NBREvent6FinishEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_0041a428
    ldr r0, [r0, #280]
    b func_0041a428
}
}
