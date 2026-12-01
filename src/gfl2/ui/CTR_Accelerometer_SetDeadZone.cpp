// gfl2::ui::CTR_Accelerometer::SetDeadZone @ 0x0034e928 (76-byte retail span,
// 0x0034e928..0x0034e974; the last 4 bytes are the pool word that holds the
// bound constant's address).
//
// Slot 0x18 of the implementer's table: it takes the caller's requested sample
// interval, clamps it into [0, maxPeriod] and stores it together with the
// current sampling rate into the device state at +0x4. The sampling rate comes
// from the implementer's own slot 0x24 (GetGain), and maxPeriod is the s16 the
// device manager publishes at 0x005bb41e, so a caller asking for more than the
// panel can do gets the panel's maximum instead.
//
// Image symbol: _ZN4gfl22ui17CTR_Accelerometer7SetDeadZoneEv
//
// Lane: asm. Two constructs are unreachable from C++ here: the rate is read
// through vtable slot 0x24, which the class header declares as a non-virtual
// member, and the 16-bit bound lives at the fixed rodata address 0x005bb41e, so
// a C++ spelling would need an integer-to-pointer cast for it.
//
// C++ equivalent:
//   void CTR_Accelerometer::SetDeadZone(s32 interval)
//   {
//       s16 rate = this->vfunc_9();                    // virtual call, slot 0x24
//       if (interval < 0) interval = 0;
//       if (interval > maxPeriod) interval = maxPeriod; // s16 at 0x005bb41e
//       this->pState->interval = (s16)interval;         // +0x4
//       this->pState->rate = rate;                      // +0x6
//   }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer7SetDeadZoneEv()
{
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #0x24]
    mov r0, r4
    blx r1
    mov r1, r0
    ldr r0, [pc, #32]
    cmp r5, #0
    movlt r5, #0
    ldrsh r2, [r0]
    cmp r2, r5
    ldrshlt r5, [r0]
    ldr r0, [r4, #4]
    strh r5, [r0, #4]
    strh r1, [r0, #6]
    pop {r4, r5, r6, pc}
    DCD 0x005bb41e
}
}
