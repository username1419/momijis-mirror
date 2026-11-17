// NetLib::Error::NijiNetworkErrorDetectDefault secondary vtable 0x0064b67c (offset-to-top -12) slot 0x8: set result 1 on the error object at this+0x18 and hand it to
// NetLib::Error::NijiNetworkErrorManager::SetNetworkError.
// C++ equivalent:
//   void NetLib::Error::NijiNetworkErrorDetectDefault::vfunc4_2()
//   { m_err.SetResult(1); m_pManager->SetNetworkError(&m_err); }
extern "C"
{
__asm void _ZN6NetLib5Error29NijiNetworkErrorDetectDefault8vfunc4_2Ev()
{
    IMPORT func_003f0bf0
    IMPORT func_003f1398
    push    {r4, lr}
    sub     r4, r0, #12
    mov     r1, #1
    add     r0, r0, #0xc
    bl      func_003f0bf0
    ldr     r0, [r4, #0x24]
    add     r1, r4, #0x18
    pop     {r4, lr}
    b       func_003f1398
}
}
