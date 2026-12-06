// App::Event::PokeIslandEvent::Update @ 0x002dc0a8 (retail span
// 0x002dc0a8..0x002dc7d0, 1832 bytes).
//
// Vtable slot 0x10: one step of the island event's state machine. The state word
// at +0x1c picks the case through the `ldrcc pc, [pc, r1, lsl #2]` table that
// follows the compare with 18; a case usually advances the state and returns the
// party member at the event's PokeParty, and the two "finished" cases return 1
// instead, which is what the caller tests. The first step creates the
// ResortDataManager singleton (its +0x10 is set to 0x5a), fills the dress-up
// parameter block at +0x264 from MyStatus::GetDressup, hands it to
// DressUp::OverwrideDressUpParamRide and starts the box process at 0x41 or 0x42; a
// later step binds the summary-save pointers at +0x3c..+0x4c and walks all 18
// party slots through ResortSave::GetGimPokemon and SetGimPokemon; the last step
// writes the diary entry for key 0x224 with the 16-bit field at +0x50 and moves
// the state to 0x12.
//
// Image symbol: _ZN3App5Event15PokeIslandEvent6UpdateEPN7GameSys14AppInit_UnkownE
//
// Lane: asm. PokeIslandEvent.h models no data members at all, while the body reads
// and writes two dozen slots of `this` (+0x1c through +0x264) and of the game
// manager handed in r1, so every access would need a cast and an invented member.
// The pinned symbol also carries no parameters while the header declares
// Update(void* pArg), so a definition with that parameter list would be mangled
// differently. Two `mov r0,r0` restore barriers, the inlined function-local static
// guard (`__cxa_guard_acquire`) and a second `ldrcc pc` table on the +0x7c word are
// in the body as well.
//
// C++ equivalent:
//   void* App::Event::PokeIslandEvent::Update(void* pGameManager)
//   {
//       if (GetStaticInstance() != NULL)                  // func_002debe0
//       {
//           func_002ded54();                              // singleton teardown, unproven
//       }
//       switch (this->dwUnk1c)                            // state jump table
//       {
//       case 0:                                           // start: dress-up then box process
//           ...
//           this->dwUnk1c = 1;
//           return NULL;
//       case 2:                                           // bind the summary-save pointers
//           ...
//           this->dwUnk1c = 3;
//           return NULL;
//       case 4:                                           // box process finished
//           ...
//           return pParty->GetMemberPointer(0);            // func_003270e0
//       case 0x11:
//           func_00490060(0x224, this->dwUnk50 & 0xffff, NULL);   // Set (PokeDiary)
//           this->dwUnk1c = 0x12;
//           return 1;
//       default:
//           return NULL;
//       }
//   }

#include <App/Event/PokeIslandEvent.h>

extern "C"
{
__asm void _ZN3App5Event15PokeIslandEvent6UpdateEPN7GameSys14AppInit_UnkownE()
{
    IMPORT func_002debe0 // GetStaticInstance
    IMPORT func_002ded54
    IMPORT func_002debf0 // SetStaticInstance
    IMPORT _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    IMPORT func_002dec7c // Create
    IMPORT func_004c50d0 // GetDressup
    IMPORT func_003ff888 // OverwrideDressUpParamRide
    IMPORT func_00402f80
    IMPORT func_004bf518
    IMPORT func_003b8b28 // PushBGMReq
    IMPORT func_004023a4
    IMPORT func_0010f104 // OnUnresolved
    IMPORT _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    IMPORT func_0010f10c // OnUnresolved
    IMPORT func_004b78e4
    IMPORT func_004d1b9c // operator new
    IMPORT func_0031ff98 // PokemonParam::PokemonParam
    IMPORT func_0044c0a4 // GetGimPokemon
    IMPORT func_004aee30 // IsNull
    IMPORT func_004aedd8 // IsEgg
    IMPORT func_004454d0
    IMPORT func_0044c128 // SetGimPokemon
    IMPORT func_003270e0 // GetMemberPointer
    IMPORT func_00402b04
    IMPORT func_0010f0f4 // OnUnresolved
    IMPORT func_003a34ec
    IMPORT func_00327338 // Clear
    IMPORT func_002de6c8
    IMPORT func_002de824
    IMPORT func_0044bf00
    IMPORT func_0044c598 // ResultBoxHotSpa
    IMPORT func_0043f090 // UpdatePokeAtPokeGet
    IMPORT func_0031a944
    IMPORT func_0044c3e4 // SetWildPokemon
    IMPORT __cxa_guard_acquire
    IMPORT func_004338fc
    IMPORT func_0044ca18 // SetHotSpaPokemon
    IMPORT func_00326c48 // RemoveMember
    IMPORT func_00490060 // Set (PokeDiary)
    push {r4, r5, r6, r7, lr}
    sub sp, sp, #44
    mov r4, r0
    mov r5, r1
    bl func_002debe0
    cmp r0, #0
    beq L_002dc0cc
    bl func_002debe0
    bl func_002ded54
L_002dc0cc
    ldr r1, [r4, #28]
    ldr r0, [r5, #20]
    cmp r1, #18
    ldrcc pc, [pc, r1, lsl #2]
    b L_002dc788
    DCD 0x002dc128
    DCD 0x002dc230
    DCD 0x002dc254
    DCD 0x002dc314
    DCD 0x002dc31c
    DCD 0x002dc4e0
    DCD 0x002dc570
    DCD 0x002dc5a0
    DCD 0x002dc5d0
    DCD 0x002dc464
    DCD 0x002dc4c0
    DCD 0x002dc788
    DCD 0x002dc788
    DCD 0x002dc5f8
    DCD 0x002dc65c
    DCD 0x002dc698
    DCD 0x002dc70c
    DCD 0x002dc794
    nop
    bl func_002debe0
    cmp r0, #0
    nop
    bne L_002dc180
    ldr r0, [pc, #1660]
    bl func_002debf0
    mov r0, #5
    nop
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r6, r0
    nop
    bl func_002debe0
    mov r1, r6
    nop
    bl func_002dec7c
    nop
    nop
    bl func_002debe0
    mov r1, #90
    nop
    str r1, [r0, #16]
L_002dc180
    ldr r5, [r5, #36]
    mov r6, #65
    ldr r0, [r5, #4]
    add r0, r0, #3072
    add r0, r0, #744
    ldrb r0, [r0, #13]
    mov r7, r0
    ldr r0, [r5, #4]
    add r1, r0, #3072
    add r1, r1, #744
    mov r0, sp
    bl func_004c50d0
    vldmia sp, {s0-s7}
    add r0, r4, #612
    add r3, r4, #644
    add r2, r4, #612
    vstmia r0, {s0-s7}
    ldrd r0, [sp, #32]
    stm r3, {r0, r1}
    mov r1, #1
    mov r0, r7
    bl func_003ff888
    ldrb r0, [r5, #273]
    mov r1, #0
    cmp r0, #0
    moveq r0, #1
    movne r6, #66
    strbeq r0, [r5, #273]
    mov r0, r6
    bl func_00402f80
    cmp r7, #0
    add r2, r4, #612
    str r2, [r0, #64]
    moveq r1, #1
    movne r1, #0
    mov r3, #1
    strb r1, [r0, #68]
    strb r3, [r0, #69]
    add r0, r0, #72
    mov r1, #1048576
    mov r2, #13631488
    stm r0, {r1, r2}
    str r3, [r4, #28]
    b L_002dc788
    mov r0, r5
    bl func_004bf518
    cmp r0, #0
    nop
    bne L_002dc788
    mov r0, #10
    bl func_003b8b28
L_002dc24c
    mov r0, #2
    b L_002dc704
    ldr r0, [r5, #36]
    ldr r0, [r0, #4]
    add r0, r0, #237568
    add r0, r0, #1936
    str r0, [r4, #60]
    bl func_004023a4
    str r0, [r4, #32]
    nop
    bl func_0010f104
    mov r0, r5
    nop
    bl _ZNK7GameSys11GameManager19GetAsyncFileManagerEv
    str r0, [r4, #36]
    ldr r0, [r5, #60]
    mov r1, #0
    str r0, [r4, #52]
    ldr r0, [r5, #36]
    ldr r0, [r0, #4]
    add r0, r0, #16384
    add r0, r0, #388
    str r0, [r4, #64]
    ldr r0, [r5, #36]
    ldr r0, [r0, #4]
    add r0, r0, #3072
    add r0, r0, #744
    str r0, [r4, #76]
    ldr r0, [r5, #36]
    ldr r0, [r0, #4]
    add r0, r0, #5120
    add r0, r0, #472
    str r0, [r4, #72]
    ldr r0, [r5, #36]
    ldr r0, [r0, #4]
    add r0, r0, #14336
    add r0, r0, #920
    str r0, [r4, #68]
    str r1, [r4, #88]
    ldr r0, [r4, #60]
    add r1, r4, #36
    add r0, r0, #21504
    add r0, r0, #808
    ldrb r0, [r0]
    str r0, [r4, #80]
    ldr r0, [r4, #32]
    bl func_0010f10c
    mov r0, #3
    nop
    b L_002dc704
    mov r0, #4
    b L_002dc704
    ldr r1, [r4, #32]
    bl func_004b78e4
    cmp r0, #0
    nop
    bne L_002dc788
    mov r0, #0
    str r0, [r4, #92]
    str r0, [r4, #32]
    ldr r7, [r5, #36]
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    mov r5, r0
    mov r1, r0
    mov r2, #1
    mov r0, #16
    bl func_004d1b9c
    movs r6, r0
    nop
    beq L_002dc388
    ldr r0, [r5]
    ldr r1, [r0, #52]
    mov r0, r5
    blx r1
    mov r1, r0
    mov r0, r6
    bl func_0031ff98
    mov r6, r0
L_002dc388
    mov r5, #0
L_002dc38c
    ldr r0, [r4, #60]
    mov r2, r6
    mov r1, r5
    bl func_0044c0a4
    mov r0, r6
    nop
    bl func_004aee30
    cmp r0, #0
    nop
    bne L_002dc3d8
    mov r1, #1
    mov r0, r6
    bl func_004aedd8
    cmp r0, #0
    nop
    bne L_002dc3d8
    mov r1, r6
    mov r0, r7
    bl func_004454d0
L_002dc3d8
    ldr r0, [r4, #60]
    mov r2, r6
    mov r1, r5
    bl func_0044c128
    add r5, r5, #1
    cmp r5, #18
    blt L_002dc38c
    cmp r6, #0
    beq L_002dc40c
    ldr r0, [r6]
    ldr r1, [r0, #8]
    mov r0, r6
    blx r1
L_002dc40c
    ldr r0, [r4, #124]
    sub r0, r0, #2
    cmp r0, #7
    ldrcc pc, [pc, r0, lsl #2]
    b L_002dc43c
    DCD 0x002dc444
    DCD 0x002dc444
    DCD 0x002dc444
    DCD 0x002dc444
    DCD 0x002dc44c
    DCD 0x002dc45c
    DCD 0x002dc454
L_002dc43c
    mov r0, #17
    b L_002dc704
    mov r0, #5
    b L_002dc704
    mov r0, #13
    b L_002dc704
    mov r0, #9
    b L_002dc704
    mov r0, #15
    b L_002dc704
    mov r6, #0
    strb r6, [r4, #288]
    strb r6, [r4, #382]
    ldr r0, [r4, #104]
    mov r1, r6
    bl func_003270e0
    ldr r2, [r5, #36]
    mov r1, r0
    mov r0, r2
    bl func_004454d0
    ldr r1, [r4, #104]
    add r0, r4, #292
    str r1, [r0]
    mov r0, #1
    str r6, [r4, #340]
    strb r0, [r4, #344]
    bl func_00402b04
    add r1, r4, #288
    str r0, [r4, #284]
    bl func_0010f0f4
    mov r0, #10
    nop
    b L_002dc704
    ldr r1, [r4, #284]
    cmp r1, #0
    addne r1, r1, #4
    bl func_004b78e4
    cmp r0, #0
    nop
    beq L_002dc24c
    b L_002dc788
    ldr r0, [r5, #36]
    ldr r0, [r0, #80]
    bl func_003a34ec
    ldr r0, [r4, #104]
    nop
    bl func_00327338
    mov r0, r5
    nop
    bl func_002de6c8
    ldr r1, [r4, #124]
    cmp r1, #2
    beq L_002dc528
    cmp r1, #3
    beq L_002dc540
    cmp r1, #4
    cmpne r1, #5
    beq L_002dc558
    b L_002dc788
L_002dc528
    ldr r2, [r4, #128]
    mov r1, #5
    bl func_002de824
    mov r0, #6
    nop
    b L_002dc704
L_002dc540
    ldr r2, [r4, #128]
    mov r1, #5
    bl func_002de824
    mov r0, #7
    nop
    b L_002dc704
L_002dc558
    ldr r2, [r4, #128]
    mov r1, #7
    bl func_002de824
    mov r0, #8
    nop
    b L_002dc704
    mov r5, #1
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr ip, [r4, #60]
    mov r1, r0
    ldr r2, [r4, #128]
    mov r3, r5
    mov r0, ip
    bl func_0044bf00
    nop
    nop
    b L_002dc24c
    mov r5, #0
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr ip, [r4, #60]
    mov r1, r0
    ldr r2, [r4, #128]
    mov r3, r5
    mov r0, ip
    bl func_0044bf00
    mov r0, #2
    nop
    b L_002dc704
    mov r0, #11
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r3, [r4, #60]
    mov r1, r0
    ldr r2, [r4, #128]
    mov r0, r3
    bl func_0044c598
    mov r0, #2
    str r0, [r4, #28]
    b L_002dc788
    ldr r0, [r4, #104]
    mov r1, #0
    bl func_003270e0
    mov r2, #1
    str r0, [r4, #592]
    mov r3, #0
    strb r2, [r4, #596]
    mov r1, r0
    str r3, [sp]
    ldr r0, [r4, #24]
    bl func_0043f090
    cmp r0, #0
    nop
    beq L_002dc644
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_002dc644
    add r1, r4, #592
    mov r0, r5
    bl func_0031a944
    mov r0, #14
    nop
    b L_002dc704
    ldr r5, [r4, #104]
    mov r0, r5
    bl func_00327338
    mov r1, #0
    mov r0, r5
    bl func_003270e0
    ldr r1, [r4, #84]
    ldr r3, [r4, #60]
    mov r2, r0
    sub r1, r1, #18
    mov r0, r3
    bl func_0044c3e4
    mov r0, #2
    str r0, [r4, #28]
    b L_002dc788
    ldr r0, [r4, #104]
    mov r1, #0
    bl func_003270e0
    mov r6, r0
    ldr r0, [pc, #276]
    ldr r0, [r0]
    tst r0, #1
    bne L_002dc6e4
    ldr r0, [pc, #260]
    blx __cxa_guard_acquire
    cmp r0, #0
    nop
    beq L_002dc6e4
    ldr r0, [pc, #244]
    mov r1, #0
    str r1, [r0]
    strb r1, [r0, #4]
    sub r0, r0, #8
    mov r0, r0
L_002dc6e4
    ldr r0, [pc, #220]
    mov r1, #1
    str r6, [r0]
    strb r1, [r0, #4]
    add r1, r0, #0
    mov r0, r5
    bl func_004338fc
    mov r0, #16
L_002dc704
    str r0, [r4, #28]
    b L_002dc788
    ldr r5, [r4, #104]
    mov r1, #0
    mov r0, r5
    bl func_003270e0
    mov r6, r0
    mov r1, #2
    bl func_004aedd8
    cmp r0, #0
    nop
    bne L_002dc780
    ldr r0, [r4, #60]
    ldr r1, [r4, #120]
    mov r3, #1
    mov r2, r6
    bl func_0044ca18
    mov r0, #11
    nop
    bl _ZN4gfl24heap7Manager15GetHeapByHeapIdEi
    ldr r2, [r4, #120]
    ldr r3, [pc, #108]
    smull r1, r2, r3, r2
    ldr r3, [r4, #60]
    mov r1, r0
    sub r2, r2, r2, asr #31
    mov r0, r3
    bl func_0044c598
    mov r1, #0
    mov r0, r5
    bl func_00326c48
L_002dc780
    mov r0, #2
    str r0, [r4, #28]
L_002dc788
    add sp, sp, #44
    mov r0, #0
    pop {r4, r5, r6, r7, pc}
    ldr r0, [r4, #80]
    mov r3, #0
    mov r2, r3
    uxth r1, r0
    mov r0, #548
    bl func_00490060
    mov r0, #18
    str r0, [r4, #28]
    add sp, sp, #44
    mov r0, #1
    pop {r4, r5, r6, r7, pc}
    DCD 0x006afbd4
    DCD 0x00690794
    DCD 0x0069079c
    DCD 0x2aaaaaab
}
}
