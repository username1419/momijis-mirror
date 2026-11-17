// gfl2::ui::CTR_DeviceManager complete-object destructor (vtable slot 0x0).
//
// C++ equivalent:
//   gfl2::ui::CTR_DeviceManager::~CTR_DeviceManager()
//   {
//     this->vptr = &CTR_DeviceManager_vtbl;    // literal 0x00648a64 = vtable+8
//     this->ReleaseCrossKey();                 // FUN_0034e0a0, r1 = 0
//     this->ReleaseStick();                    // FUN_0034ddec
//     this->ReleaseButton();                   // FUN_0034de80
//     this->ReleaseTouchPanel();               // FUN_0034e2f4
//     this->ReleaseAccelerometer();            // FUN_0034e494
//     this->ReleaseGyroscope();                // FUN_0034e0dc
//     delete this->pAccelState;   this->pAccelState = 0;    // +0x150
//     delete this->pAccelDev;     this->pAccelDev = 0;      // +0x154
//     if (this->pGyroState) { this->pGyroState->~GyroState(); delete this->pGyroState;
//                             this->pGyroState = 0; }       // +0x158
//     delete this->pGyroDev;      this->pGyroDev = 0;       // +0x15c
//     gfl2::ui::DeviceManager::~DeviceManager(this);
//   }
//
// Retail span 0x0034f0d4..0x0034f1a0 (204 bytes, 4 of them the vptr literal).
// The two 0xe320f000 words at 0x0034f16c are armcc `nop`s.
extern "C"
{
__asm void _ZN4gfl22ui17CTR_DeviceManagerD1Ev()
{
    IMPORT func_0034e0a0
    IMPORT func_0034ddec
    IMPORT func_0034de80
    IMPORT func_0034e2f4
    IMPORT func_0034e494
    IMPORT func_0034e0dc
    IMPORT func_00179998
    IMPORT _ZdlPv
    IMPORT func_00178ec4
    IMPORT _ZN4gfl22ui13DeviceManagerD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [pc, #184]
    mov r1, #0
    str r0, [r4]
    mov r0, r4
    bl func_0034e0a0
    mov r1, #0
    mov r0, r4
    bl func_0034ddec
    mov r1, #0
    mov r0, r4
    bl func_0034de80
    mov r1, #0
    mov r0, r4
    bl func_0034e2f4
    mov r1, #0
    mov r0, r4
    bl func_0034e494
    mov r1, #0
    mov r0, r4
    bl func_0034e0dc
    ldr r0, [r4, #336]
    mov r5, #0
    cmp r0, #0
    beq L_0034f148
    bl func_00179998
    bl _ZdlPv
    str r5, [r4, #336]
L_0034f148
    ldr r0, [r4, #340]
    cmp r0, #0
    beq L_0034f15c
    bl _ZdlPv
    str r5, [r4, #340]
L_0034f15c
    ldr r0, [r4, #344]
    cmp r0, #0
    beq L_0034f17c
    bl func_00178ec4
    nop
    nop
    bl _ZdlPv
    str r5, [r4, #344]
L_0034f17c
    ldr r0, [r4, #348]
    cmp r0, #0
    beq L_0034f190
    bl _ZdlPv
    str r5, [r4, #348]
L_0034f190
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN4gfl22ui13DeviceManagerD1Ev
 DCD 0x00648a64
}
}
