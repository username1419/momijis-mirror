// gfl2::ui::CTR_Accelerometer vtable slot 0x18: stores a sample interval and
// the current sampling rate in the device state (this->pState).
//
// C++ equivalent:
//   void CTR_Accelerometer::SetDeadZone(s32 interval)
//   {
//     u16 period = this->vfunc_9();                  // virtual call, slot 0x24
//     if (interval < 0) interval = 0;
//     if (interval > this->pState->maxPeriod)        // s16 @ 0x005bb41e
//       interval = this->pState->maxPeriod;
//     this->pState->interval = (s16)interval;        // +0x4
//     this->pState->period   = period;               // +0x6
//   }
//
// Retail span 0x0034e928..0x0034e974 (76 bytes, 4 of them the bound literal).
extern "C"
{
__asm void _ZN4gfl22ui17CTR_Accelerometer7vfunc_6Ev()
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
