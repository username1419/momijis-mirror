// gflnet2::wireless::WirelessBeaconSender::vfunc_2 @ 0x0041f2e4 (retail span 0x0041f2e4..0x0041f308, 36 bytes).
// Beacon-validity callback: passes the payload pointer on to the BOSS status query with the
// 200-byte length and reports whether bit 31 of the answer (the failure bit) is clear.
//
// Image symbol: _ZN7gflnet28wireless20WirelessBeaconSender7vfunc_2Ev
//
// Lane: asm. The pin spells the slot with no parameters (`...vfunc_2Ev`), but retail moves r1
// into r0 before the call, so the body really takes a parameter; a C++ definition
// `bool vfunc_2(void* pData)` mangles with that parameter and no longer binds to the pin. The
// class header also has no vfunc_2 slot to define.
//
// C++ equivalent:
//   bool WirelessBeaconSender::vfunc_2(void* pData)
//   { return (func_00261b78(pData, 200) & 0x80000000) == 0; }
extern "C"
{
__asm void _ZN7gflnet28wireless20WirelessBeaconSender7vfunc_2Ev()
{
    IMPORT func_00261b78
    mov r0, r1
    mov r1, #200
    push {r4, lr}
    bl func_00261b78
    and r0, r0, #0x80000000
    cmp r0, #0
    movlt r0, #0
    movge r0, #1
    pop {r4, pc}
}
}
