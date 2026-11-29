// app::tool::ButtonManager::SingleProcessManager::IsSelected @ 0x004a990c (retail
// span 0x004a990c..0x004a991c, 16 bytes).
//
// Reports whether an interaction is in progress: the state byte at +0xc is
// compared with 1 and the loaded byte is returned as it stands when they match,
// 0 otherwise.
//
// Image symbol: _ZN3app4tool13ButtonManager20SingleProcessManager10IsSelectedEv
//
// Lane: asm. The body is four instructions because the true arm needs no code:
// r0 already holds the state byte, so only the false arm is written
// (`movne r0,#0`). Any C++ comparison has to hand back a 0/1 result in r0 and
// armcc materialises both arms (`moveq r0,#1` / `movne r0,#0`), which is five
// instructions in a 16-byte span.
//
// C++ equivalent:
//   s32 app::tool::ButtonManager::SingleProcessManager::IsSelected(void)
//   {
//       return bState == 1;                     // +0xc
//   }
extern "C"
{
__asm void _ZN3app4tool13ButtonManager20SingleProcessManager10IsSelectedEv()
{
    ldrb r0, [r0, #12]
    cmp r0, #1
    movne r0, #0
    bx lr
}
}
