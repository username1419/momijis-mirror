// gfl2::ui::Device::~Device @ 0x0034f888 (236-byte retail span, 0x0034f888..0x0034f974; the last
// four bytes are the vtable pool word).
//
// Deleting destructor: rewrites the vptr, releases the implementer at +0x4 and
// the three state objects at +0x8/+0xc/+0x10 through their deleting slots, frees
// the nine raw/state buffers at +0x24..+0x44 with GflHeapFreeMemoryBlock and
// then runs operator delete on the object.
//
// Image symbol: _ZN4gfl22ui6DeviceD0Ev
//
// Lane: asm. A destructor with a fixed vptr literal (0x00648bdc) that also
// frees the buffers through the raw heap call; the C++ spelling emits D0 and D1
// with a relocatable `_ZTV` reference.
//
// C++ equivalent:
//   Device::~Device()
//   {
//       delete this->pDeviceImplementer;
//       delete this->pRepeatTimer;
//       delete this->pLogPlayer;
//       delete this->pLogRecorder;
//       GflHeapFreeMemoryBlock(this->pRawCurrentA);
//       ... the eight remaining buffers at +0x28..+0x44
//       operator delete(this);
//   }
extern "C"
{
__asm void _ZN4gfl22ui6DeviceD0Ev()
{
    IMPORT _ZdlPv
    IMPORT _ZN4gfl24heap22GflHeapFreeMemoryBlockEPv
    push {r4, lr}
    ldr r2, [pc, #220]
    ldr r1, [r0, #4]
    mov r4, r0
    str r2, [r0]
    cmp r1, #0
    beq 0x34f8b4
    ldr r0, [r1]
    ldr r2, [r0, #4]
    mov r0, r1
    blx r2
    ldr r0, [r4, #8]
    cmp r0, #0
    beq 0x34f8cc
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #12]
    cmp r0, #0
    beq 0x34f8e4
    ldr r1, [r0]
    ldr r1, [r1, #4]
    blx r1
    ldr r0, [r4, #16]
    cmp r0, #0
    beq 0x34f8fc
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
    pop {r4, lr}
    b _ZdlPv
    DCD 0x00648bdc
}
}
