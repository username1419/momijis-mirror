// NetLib::Error::NijiNetworkErrorDetectDefault secondary vtable 0x0064b6b0 (offset-to-top -20) slot 0x8: refresh the error object at this+0x18 through func_003f04c8 and hand it to
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError.
// C++ equivalent:
//   void NetLib::Error::NijiNetworkErrorDetectDefault::vfunc6_2()
//   { func_003f04c8(&m_err); m_pManager->SetNetworkError(&m_err); }
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc6_2Ev()
{
    IMPORT func_003f04c8
    IMPORT func_003f1398
    push    {r4, lr}
    sub     r4, r0, #20
    add     r0, r0, #0x4
    bl      func_003f04c8
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
