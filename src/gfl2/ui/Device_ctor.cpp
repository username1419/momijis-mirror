// gfl2::ui::Device::Device @ 0x0034f690 (504-byte retail span, 0x0034f690..0x0034f888; the last
// four bytes are the vtable pool word).
//
// Constructor. Stores the implementer and selects channel A, clears every flag
// and buffer pointer, then allocates the repeat timer (initial delay 20 frames,
// repeat every 5), the log recorder, the log player and the nine input buffers,
// whose sizes come from implementer virtuals 4 (raw state) and 5 (derived state).
//
// Image symbol: _ZN4gfl22ui6DeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
//
// Lane: asm. The constructor stores the fixed vptr literal 0x00648bdc; a C++
// constructor emits a relocatable `_ZTVDevice` reference instead, and retail
// keeps the vtable in the raw data tail.
//
// C++ equivalent:
//   Device::Device(CtrHeapBase* pHeap, DeviceImplementer* pImplementer)
//   {
//       this->pDeviceImplementer = pImplementer;
//       this->useChannelA = true;
//       this->pRepeatTimer = NULL;
//       this->pLogPlayer = NULL;
//       this->pLogRecorder = NULL;
//       this->repeatIntervalIndex = 0;
//       this->frameCount = 0;
//       this->runningEnable = false;
//       this->animationReset = false;
//       this->useAnimationInput = false;
//       this->animationActive = false;
//       this->pRawCurrentA = NULL;
//       ... the remaining eight pointers at +0x28..+0x44
//       this->pRepeatTimer = new (pHeap) RepeatTimer(20, 5);
//       this->pLogRecorder = new (pHeap) LogRecorder(pImplementer);
//       this->pLogPlayer = new (pHeap) LogPlayer(this->pLogRecorder);
//       this->pRawCurrentA = GflHeapAllocMemoryBlock(pHeap, pImplementer->vfunc_4());
//       this->pRawPreviousA = GflHeapAllocMemoryBlock(pHeap, pImplementer->vfunc_4());
//       this->pStateA = GflHeapAllocMemoryBlock(pHeap, pImplementer->vfunc_5());
//       ... three state buffers at +0x30/+0x34, then the channel B pair and states
//   }
extern "C"
{
__asm void _ZN4gfl22ui6DeviceC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    IMPORT _ZN4gfl22ui11RepeatTimerC1Ejj
    IMPORT _ZN4gfl22ui11LogRecorderC1EPNS0_17DeviceImplementerE
    IMPORT _ZN4gfl22ui9LogPlayerC1EPNS0_11LogRecorderE

    stmdb sp!, {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    mov r1, #1
    str r2, [r0, #4]
    strb r1, [r4, #0x1d]
    ldr r1, [pc, #0x1d4]
    mov r0, #0
    str r0, [r4, #8]
    str r1, [r4]
    str r0, [r4, #0xc]
    str r0, [r4, #0x10]
    strb r0, [r4, #0x14]
    str r0, [r4, #0x18]
    strb r0, [r4, #0x1c]
    strb r0, [r4, #0x1e]
    strb r0, [r4, #0x1f]
    strb r0, [r4, #0x20]
    str r0, [r4, #0x24]
    str r0, [r4, #0x28]
    str r0, [r4, #0x2c]
    str r0, [r4, #0x30]
    str r0, [r4, #0x34]
    str r0, [r4, #0x38]
    str r0, [r4, #0x3c]
    str r0, [r4, #0x40]
    str r0, [r4, #0x44]
    mov r5, r2
    mov r1, r6
    mov r0, #0x10
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq new_repeat_timer_done
    mov r2, #5
    mov r1, #0x14
    bl _ZN4gfl22ui11RepeatTimerC1Ejj
new_repeat_timer_done
    str r0, [r4, #8]
    mov r1, r6
    mov r0, #0x18
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    movne r1, r5
    blne _ZN4gfl22ui11LogRecorderC1EPNS0_17DeviceImplementerE
    str r0, [r4, #0x10]
    mov r1, r6
    mov r0, #0x10
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    ldrne r1, [r4, #0x10]
    blne _ZN4gfl22ui9LogPlayerC1EPNS0_11LogRecorderE
    str r0, [r4, #0xc]
    ldr r0, [r5]
    ldr r1, [r0, #0x10]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x24]
    ldr r0, [r5]
    ldr r1, [r0, #0x10]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x28]
    ldr r0, [r5]
    ldr r1, [r0, #0x14]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x2c]
    ldr r0, [r5]
    ldr r1, [r0, #0x14]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x30]
    ldr r0, [r5]
    ldr r1, [r0, #0x14]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x34]
    ldr r0, [r5]
    ldr r1, [r0, #0x10]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x38]
    ldr r0, [r5]
    ldr r1, [r0, #0x10]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x3c]
    ldr r0, [r5]
    ldr r1, [r0, #0x14]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x40]
    ldr r0, [r5]
    ldr r1, [r0, #0x14]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl _ZN4gfl24heap23GflHeapAllocMemoryBlockEPNS0_11CtrHeapBaseEi
    str r0, [r4, #0x44]
    mov r0, r4
    ldmia sp!, {r4, r5, r6, pc}
    DCD 0x00648bdc
}
}
