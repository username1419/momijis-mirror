// app::tool::ScrollPane::~ScrollPane @ 0x002f2138 (retail span 0x002f2138..0x002f213c, 4
// bytes), deleting destructor, vtable slot 0x4. The class has nothing to tear down, so the
// deleting form is a lone `b` into func_00301810; that callee still has no proven identity.
//
// Image symbol: _ZN3app4tool10ScrollPaneD0Ev
//
// Embedded asm: the whole body is that `b` tail call, so retail emits no frame and no vptr
// store; a C++ deleting destructor emits both before the free.

extern "C"
{
// C++: app::tool::ScrollPane::~ScrollPane() { }   // deleting form, one call and no teardown
__asm void _ZN3app4tool10ScrollPaneD0Ev()
{
    IMPORT func_00301810
    b func_00301810
}
}
