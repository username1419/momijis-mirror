// gfl2::ui::CTR_DeviceManager::CreateDevices @ 0x0034debc (484-byte retail span, 0x0034debc..0x0034e0a0).
//
// Builds the whole CTR device set on the heap passed in r1: two cross-key
// implementers (the first with the circle pad folded in, the second without),
// two buttons in the same pairing, a stick and a touch panel, each registered
// through DeviceManager::Create*. The trailing 0x5c bytes are the shared
// "create the holder at index r2" block armcc merged into this function; it has
// no other entry point in retail.
//
// Image symbol: _ZN4gfl22ui17CTR_DeviceManager13CreateDevicesEPv
//
// Lane: asm. Three call sites carry a `mov r0,r0` interworking barrier where
// retail's compiled-out GFL_ASSERT used to be, and the merged holder block is
// entered by a `pop {r4,r5,r6,lr}` + `mov r0,r0` fall-through that no single C++
// body produces.
//
// C++ equivalent:
//   void CTR_DeviceManager::CreateDevices(gfl2::heap::CtrHeapBase* pHeap)
//   {
//       CTR_CrossKey* pCrossKey = new (pHeap) CTR_CrossKey(this + 0x40, this + 0x80);
//       pCrossKey->DisableCirclePad();
//       this->CreateCrossKey(pHeap, 0, pCrossKey);
//
//       pCrossKey = new (pHeap) CTR_CrossKey(this + 0x40, this + 0x80);
//       pCrossKey->EnableCirclePad();
//       this->CreateCrossKey(pHeap, 1, pCrossKey);
//
//       CTR_Button* pButton = new (pHeap) CTR_Button(this + 0x40, this + 0x80);
//       pButton->DisableCirclePad();
//       this->CreateButton(pHeap, 0, pButton);
//
//       pButton = new (pHeap) CTR_Button(this + 0x40, this + 0x80);
//       pButton->EnableCirclePad();
//       this->CreateButton(pHeap, 1, pButton);
//
//       CTR_Stick* pStick = new (pHeap) CTR_Stick(this + 0x40, this + 0x80);
//       this->CreateStick(pHeap, 0, pStick);
//
//       CTR_TouchPanel* pPanel = new (pHeap) CTR_TouchPanel(this + 0x100, this + 0x110);
//       this->CreatePanel(pHeap, 0, pPanel);    // merged holder block starts here
//   }
extern "C"
{
__asm void _ZN4gfl22ui17CTR_DeviceManager13CreateDevicesEPv()
{
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT _ZN4gfl22ui12CTR_CrossKeyC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
    IMPORT _ZN4gfl22ui12CTR_CrossKey16DisableCirclePadEv
    IMPORT _ZN4gfl22ui13DeviceManager14CreateCrossKeyEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
    IMPORT _ZN4gfl22ui12CTR_CrossKey15EnableCirclePadEv
    IMPORT _ZN4gfl22ui10CTR_ButtonC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
    IMPORT _ZN4gfl22ui10CTR_Button16DisableCirclePadEv
    IMPORT _ZN4gfl22ui13DeviceManager12CreateButtonEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
    IMPORT _ZN4gfl22ui10CTR_Button15EnableCirclePadEv
    IMPORT _ZN4gfl22ui9CTR_StickC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
    IMPORT _ZN4gfl22ui13DeviceManager11CreateStickEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
    IMPORT _ZN4gfl22ui14CTR_TouchPanelC1EPNS0_15CTR_TouchSourceEPNS0_15CTR_TouchSampleE
    IMPORT _ZN4gfl22ui10TouchPanelC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r6, r1
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_0034deec
    add r2, r4, #128
    add r1, r4, #64
    bl _ZN4gfl22ui12CTR_CrossKeyC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
    mov r5, r0
L_0034deec
    mov r0, r5
    bl _ZN4gfl22ui12CTR_CrossKey16DisableCirclePadEv
    mov r3, r5
    mov r2, #0
    mov r1, r6
    mov r0, r4
    bl _ZN4gfl22ui13DeviceManager14CreateCrossKeyEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
    mov r1, r6
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_0034df30
    add r2, r4, #128
    add r1, r4, #64
    bl _ZN4gfl22ui12CTR_CrossKeyC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
    mov r5, r0
L_0034df30
    mov r0, r5
    bl _ZN4gfl22ui12CTR_CrossKey15EnableCirclePadEv
    mov r3, r5
    mov r2, #1
    mov r1, r6
    mov r0, r4
    bl _ZN4gfl22ui13DeviceManager14CreateCrossKeyEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
    mov r1, r6
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_0034df74
    add r2, r4, #128
    add r1, r4, #64
    bl _ZN4gfl22ui10CTR_ButtonC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
    mov r5, r0
L_0034df74
    mov r0, r5
    bl _ZN4gfl22ui10CTR_Button16DisableCirclePadEv
    mov r3, r5
    mov r2, #0
    mov r1, r6
    mov r0, r4
    bl _ZN4gfl22ui13DeviceManager12CreateButtonEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
    mov r1, r6
    mov r0, #16
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r5, #0
    beq L_0034dfb8
    add r2, r4, #128
    add r1, r4, #64
    bl _ZN4gfl22ui10CTR_ButtonC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
    mov r5, r0
L_0034dfb8
    mov r0, r5
    bl _ZN4gfl22ui10CTR_Button15EnableCirclePadEv
    mov r3, r5
    mov r2, #1
    mov r1, r6
    mov r0, r4
    bl _ZN4gfl22ui13DeviceManager12CreateButtonEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
    mov r1, r6
    mov r0, #12
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0034dff8
    add r2, r4, #128
    add r1, r4, #64
    bl _ZN4gfl22ui9CTR_StickC1EPNS0_13CTR_PadSourceEPNS0_13CTR_PadSampleE
L_0034dff8
    mov r3, r0
    mov r2, #0
    mov r1, r6
    mov r0, r4
    bl _ZN4gfl22ui13DeviceManager11CreateStickEPNS_4heap11CtrHeapBaseEiPNS0_17DeviceImplementerE
    mov r1, r6
    mov r0, #12
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    nop
    beq L_0034e030
    add r2, r4, #272
    add r1, r4, #256
    bl _ZN4gfl22ui14CTR_TouchPanelC1EPNS0_15CTR_TouchSourceEPNS0_15CTR_TouchSampleE
L_0034e030
    mov r3, r0
    mov r1, r6
    mov r0, r4
    pop {r4, r5, r6, lr}
    mov r2, #0
    mov r0, r0
    push {r4, r5, r6, r7, r8, lr}
    add r5, r0, r2, lsl #2
    mov r4, r0
    ldr r0, [r5, #48]
    mov r7, r1
    mov r6, r3
    cmp r0, #0
    bne L_0034e09c
    mov r0, #100
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    beq L_0034e084
    mov r2, r6
    mov r1, r7
    bl _ZN4gfl22ui10TouchPanelC1EPNS_4heap11CtrHeapBaseEPNS0_17DeviceImplementerE
L_0034e084
    mov r1, #1
    str r0, [r5, #48]
    strb r1, [r0, #28]
    ldrb r0, [r4, #7]
    add r0, r0, #1
    strb r0, [r4, #7]
L_0034e09c
    pop {r4, r5, r6, r7, r8, pc}
}
}
