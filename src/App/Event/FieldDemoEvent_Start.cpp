// App::Event::FieldDemoEvent::Start @ 0x002db4e4 (112-byte retail span,
// 0x002db4e4..0x002db554).
//
// Vtable slot 0xc: copies the 0x24-byte location record the map data block
// selects into the event at +0x24, and moves the state word at +0x8 to 1 when the
// caller reports no sub-mode at +0x2c. The selected record sits at +0x60 of the
// block, or at +0x15c8 when its word at +0x124 is set; the copy is word at a time
// in retail's order, not a memcpy.
//
// Image symbol: _ZN3App5Event14FieldDemoEvent5StartEPN7GameSys14AppInit_UnkownE
//
// Lane: asm, repin-needed. The pin spells no parameters while the body reads the
// caller's r1 (`ldr r2, [r1, #0x24]`), and the class header already declares
// Start(void* pArg), so the C++ definition would mangle as
// _ZN3App5Event14FieldDemoEvent7StartEPv. The class models no data members
// either, so the 0x24-byte record has no type to copy through.
//
// C++ equivalent:
//   struct LocationRecord              // 0x24 bytes, copied whole into the event
//   {
//       u16 w0;         // 0x00
//       u16 w2;         // 0x02
//       u32 dw4;        // 0x04
//       u32 dw8;        // 0x08
//       u32 dwc;        // 0x0c
//       u32 aMtx[4];    // 0x10
//       u32 dw20;       // 0x20
//   };
//
//   void App::Event::FieldDemoEvent::Start(void* pArg)
//   {
//       u8* pBlock = *(u8**)((u8*)pArg + 0x24);
//       u8* pSrc = pBlock + 0x60;
//       if (*(u32*)(pBlock + 0x124) != 0)
//       {
//           pSrc = pBlock + 0x15c8;
//       }
//       *(LocationRecord*)((u8*)this + 0x24) = *(LocationRecord*)pSrc;
//
//       if (*(u32*)((u8*)pArg + 0x2c) == 0)
//       {
//           *(u32*)((u8*)this + 8) = 1;
//       }
//   }
#include <App/Event/FieldDemoEvent.h>

extern "C"
{
__asm void _ZN3App5Event14FieldDemoEvent5StartEPN7GameSys14AppInit_UnkownE()
{
    ldr r2, [r1, #36]
    add r3, r0, #36
    ldr ip, [r2, #292]
    cmp ip, #0
    addeq r2, r2, #96
    addne r2, r2, #5120
    addne r2, r2, #456
    ldrh ip, [r2]
    strh ip, [r3]
    ldrh ip, [r2, #2]
    strh ip, [r3, #2]
    vldr s0, [r2, #4]
    add ip, r2, #16
    vstr s0, [r3, #4]
    vldr s0, [r2, #8]
    vstr s0, [r3, #8]
    vldr s0, [r2, #12]
    vstr s0, [r3, #12]
    vldmia ip, {s0-s3}
    add ip, r3, #16
    vstmia ip, {s0-s3}
    ldr r2, [r2, #32]
    str r2, [r3, #32]
    ldr r1, [r1, #44]
    cmp r1, #0
    moveq r1, #1
    streq r1, [r0, #8]
    bx lr
}
}
