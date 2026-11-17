// gfl2::ui::Device complete-object destructor. Publishes Device's vptr
// (0x00648bdc == vtable 0x00648bd4 + 8), then deletes the implementer, the
// repeat timer, the log player and the log recorder (each through vtable
// slot 1 / operator delete) and frees the nine heap buffers +0x24..+0x44.
//
// C++ equivalent:
//   gfl2::ui::Device::~Device()
//   {
//     this->vptr = 0x00648bd4 + 8;
//     delete pDeviceImplementer;  delete pRepeatTimer;
//     delete pLogPlayer;          delete pLogRecorder;
//     GflHeapFreeMemoryBlock(pRawCurrentA);   ... (9 buffers, +0x24..+0x44)
//   }
//
// Retail span 0x0034f978..0x0034fa5c (228 bytes).
extern "C"
{
__asm void _ZN4gfl22ui6DeviceD1Ev()
{
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    mov r4, r0
    ldr r0, [r0, #4]
    ldr r1, [pc, #204]
    cmp r0, #0
    str r1, [r4]
    beq 0x34f9a0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #8]
    cmp r0, #0
    beq 0x34f9b8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #12]
    cmp r0, #0
    beq 0x34f9d0
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #16]
    cmp r0, #0
    beq 0x34f9e8
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #36]
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #40]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #44]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #48]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #52]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #56]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #60]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #64]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    ldr r0, [r4, #68]
    nop
    bl _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    mov r0, r4
    pop {r4, pc}
    DCD 0x00648bdc
}
}
