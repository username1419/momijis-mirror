// gflnet2::NetWirelessCycleThread::CaptureReport @ 0x00407f74 (84-byte retail span, 0x00407f74..0x00407fc8)
//
// Slot 5 refreshes the 200-byte snapshot at +0x24 from the current transport
// block, under the cycle critical section at +0x1034.
//
// Image symbol: _ZN7gflnet222NetWirelessCycleThread13CaptureReportEv
//
// Lane: asm. NetWirelessCycleThread is not declared anywhere in this tree, so
// neither the critical section at +0x1034 nor the snapshot word at +0x24 can be
// named from C++; retail also keeps the redundant `mov r0, #200; mov r6, r0`
// pair across the memset call, which C++ cannot schedule.
//
// C++ equivalent:
//   void NetWirelessCycleThread::CaptureReport()
//   {
//       m_cs1034.Enter();
//       memset(m_pSnapshot24, 0, SNAPSHOT_SIZE);                          // 200 bytes
//       memcpy(m_pSnapshot24, func_0041ac5c(m_pTransport0c), SNAPSHOT_SIZE);
//       m_cs1034.Leave();
//   }
extern "C"
{
__asm void _ZN7gflnet222NetWirelessCycleThread13CaptureReportEv()
{
    IMPORT _ZN2nn2os15CriticalSection5EnterEv
    IMPORT _ZN2nn2os15CriticalSection5LeaveEv
    IMPORT __aeabi_memclr
    IMPORT __aeabi_memcpy
    IMPORT func_0041ac5c
    push {r4, r5, r6, lr}
    add r5, r0, #4096
    mov r4, r0
    add r5, r5, #52
    mov r0, r5
    bl _ZN2nn2os15CriticalSection5EnterEv
    ldr r0, [r4, #12]
    mov r0, #200
    mov r6, r0
    ldr r0, [r4, #36]
    mov r1, r6
    bl __aeabi_memclr
    ldr r0, [r4, #12]
    bl func_0041ac5c
    mov r1, r0
    ldr r0, [r4, #36]
    mov r2, r6
    bl __aeabi_memcpy
    mov r0, r5
    pop {r4, r5, r6, lr}
    b _ZN2nn2os15CriticalSection5LeaveEv
}
}
