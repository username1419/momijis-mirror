// app::tool::ButtonManager::SingleProcessManager::~SingleProcessManager @
// 0x002f3804 (retail span 0x002f3804..0x002f3808, 4 bytes).
// Complete-object destructor of the single-button process manager: the manager
// owns nothing with a destructor, so the body is a bare return.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManagerD1Ev
//
// Lane: asm. The destructor is the class's first declared virtual (key
// function), so one C++ definition emits the D1 body, the D0 deleting half and
// _ZTVN3app4tool13ButtonManager20SingleProcessManagerE, which has no scatter
// region.
//
// C++ equivalent:
//   virtual SingleProcessManager::~SingleProcessManager() { }
extern "C"
{
__asm void _ZN3app4tool13ButtonManager20SingleProcessManagerD1Ev()
{
    bx lr
}
}
