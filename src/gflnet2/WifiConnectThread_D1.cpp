// gflnet2::wifi::WifiConnectThread::~WifiConnectThread @ 0x0041e88c (retail span
// 0x0041e88c..0x0041e8d0, 68 bytes, plus the 4-byte literal pool at 0x0041e8cc).
//
// Complete-object destructor. It stores the vptr 0x0064c240 (vtable 0x0064c238 + 8),
// destroys the thread object at +0x1c through vtable slot 1 and clears the slot, then
// writes -1 into the result word at +0x18 and returns the object in r0.
//
// Image symbol: _ZN7gflnet24wifi17WifiConnectThreadD1Ev
//
// Lane: asm. The body stores the fixed vptr literal 0x0064c240, writes the -1 result
// as `mvn r0,#0` and returns with `pop {r4, pc}`, and the destructor is the first
// virtual declared in include/gflnet2/wifi/WifiConnectThread.h, so a C++ definition
// here would also emit `_ZTV17WifiConnectThread`.
//
// C++ equivalent:
//   WifiConnectThread::~WifiConnectThread()
//   {
//       if (m_p1c != NULL)                           // +0x1c, thread object
//       {
//           delete m_p1c;                            // vtable slot 1
//           m_p1c = NULL;
//       }
//       m_result = -1;                               // +0x18
//   }
extern "C"
{
__asm void _ZN7gflnet24wifi17WifiConnectThreadD1Ev()
{
    push	{r4, lr}
    mov	r4, r0
    ldr	r0, [r0, #28]
    ldr	r1, [pc, #44]
    cmp	r0, #0
    str	r1, [r4]
    beq |L0041e8bc|
    ldr	r1, [r0]
    ldr	r1, [r1, #4]
    blx r1
    mov	r0, #0
    str	r0, [r4, #28]
|L0041e8bc|
    mvn	r0, #0
    str	r0, [r4, #24]
    mov	r0, r4
    pop	{r4, pc}
    dcd 0x0064c240
}
}
