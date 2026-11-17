// sleepThreadOneMillisecond @ 0x003673fc (8 bytes): set up the argument for
// CurrentSleep and fall through into it (retail placed the two functions
// back to back, so the tail call is a fall-through; the no-op only exists as
// padding).
//
// C++ equivalent:
//   void sleepThreadOneMillisecond(void) { CurrentSleep(1); }
//
// Retail span 0x003673fc..0x00367403 (8 bytes).
extern "C"
{
__asm void sleepThreadOneMillisecond()
{
    mov r0, #0x1
    mov r0, r0
}
}
