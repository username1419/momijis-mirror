// NetAppLib::JoinFesta::JoinFestaAttractionManager::OpenAttraction @ 0x00486594
// (132-byte retail span, 0x00486594..0x00486618).
//
// Opens an attraction, vtable slot +0x00, with the attraction id in r1. It reads
// the currently open attraction from the JoinFestaPersonalDataManager singleton
// (+0x08, then +0x236) when the personal data is loaded, stores it at +0x0a,
// then sets the state bytes (+0x08 = 2, +0x09 = 0), rebuilds the manager with
// func_0048ccc4, records the id at +0x2c and finally enters the broadcast helper
// at 0x00486618 with the packet-manager singleton and `this + 0x04`.
//
// Image symbol: _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager14OpenAttractionEj
//
// Lane: asm, repin-needed. The pin spells no parameters but the body reads the
// attraction id from r1, and the tail has no branch: it pops and falls through
// into the next function after the `mov r0, r0` barrier, which a C++ definition
// cannot do. The id also comes through the compiled-out assert's zeroing block.
#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

// C++ equivalent:
//   void JoinFestaAttractionManager::OpenAttraction(u32 attraction)
//   {
//       u8* pPersonalData = (u8*)gfl2::base::SingletonAccessor<
//           JoinFestaPersonalDataManager>::GetInstance() + 0x08;
//       if (func_004c7a90(pPersonalData) != 0)
//       {
//           *(u8*)((u8*)this + 0x0a) = *(u8*)(pPersonalData + 0x236);
//       }
//       if (bAttraction == 84)
//       {
//           GFL_ASSERT(...);                               // compiled out in retail
//       }
//       *(u8*)((u8*)this + 0x08) = 2;
//       *(u8*)((u8*)this + 0x09) = 0;
//       func_0048ccc4(this);
//       *(u32*)((u8*)this + 0x2c) = attraction;
//       func_00486618(JoinFestaPacketManager::GetInstance(), (u8*)this + 0x04);
//   }
extern "C"
{
__asm void _ZN9NetAppLib9JoinFesta26JoinFestaAttractionManager14OpenAttractionEj()
{
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    IMPORT _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    IMPORT func_0048ccc4
    IMPORT func_004c7a90
    push {r4, r5, r6, lr}
    mov r4, r0
    mov r5, r1
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta28JoinFestaPersonalDataManagerEE11GetInstanceEv
    add r0, r0, #8
    mov r6, r0
    bl func_004c7a90
    cmp r0, #0
    beq |L004865c8|
    mov r0, r6
    add r0, r0, #520
    ldrb r0, [r0, #46]
    strb r0, [r4, #10]
|L004865c8|
    ldrb r0, [r4, #10]
    cmp r0, #84
    bne |L004865e8|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
|L004865e8|
    mov r1, #2
    mov r0, #0
    strb r1, [r4, #8]
    strb r0, [r4, #9]
    mov r0, r4
    bl func_0048ccc4
    str r5, [r4, #44]
    nop
    bl _ZN4gfl24base17SingletonAccessorIN9NetAppLib9JoinFesta22JoinFestaPacketManagerEE11GetInstanceEv
    add r1, r4, #4
    pop {r4, r5, r6, lr}
    mov r0, r0
}
}
