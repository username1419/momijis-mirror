// gfl2::renderingengine::scenegraph::resource::GfBinaryMdlDataPackFactory::CreateResourceNode @
// 0x00339cc0 (retail span 0x00339cc0..0x0033a2a0, 1504 bytes, plus the 12-byte
// literal pool at 0x0033a294).
//
// Slot 2 (+0x8), the model-pack loader. It rejects the pack unless the first
// word of the header is the 0x00010000 tag and the first section holds exactly
// one entry, then accumulates the four section counts into their base indices,
// builds the GfBinaryMdlData element from the first section, and walks the three
// remaining sections: every entry gets a temporary resource object default
// constructed through func_00335420, filled through func_00335310 from the
// address the pack's own offset table at +24 produces, and handed to
// func_00335770 together with the value func_00335710 returned, after which the
// temporary is destroyed and the loop repeats. Each registration is bracketed by
// the decrement of the global counter at 0x0066ed40 and the clearing of its
// partner 0x0066ed3c at zero, and each step is surrounded by the `mov r0..r3,#0`
// plus `mov r0,r0` sequences retail emits for its compiled-out GFLassert calls.
// The return value is that func_00335710 value; a rejected pack returns 0.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource26GfBinaryMdlDataPackFactory18CreateResourceNodeEv
//
// Lane: asm. Five compiled-out GFLassert argument sequences (four zeroed
// registers and the `mov r0,r0` barrier, no call) sit on the rejection and
// release paths, and the reference count on 0x0066ed40 is decremented with the
// conditional `ldreq`/`streq` pair on its result, which no C++ statement
// schedules. The two temporaries live at fixed frame slots (sp+8 and sp+40) that
// retail's register allocation chose across eight callees whose identities are
// not recovered, so the C++ below cannot be shown to reproduce these bytes.
//
// C++ equivalent:
//   u32 GfBinaryMdlDataPackFactory::CreateResourceNode(void* pUnk, const PackHeader* pPack)
//   {
//       if (pPack->tag != 0x00010000 || pPack->count0 != 1)
//       {
//           ReleaseInstance();                    // 0x0066ed40 / 0x0066ed3c pair
//           return 0;
//       }
//       u32 base1 = pPack->count1;                // r9
//       u32 base2 = base1 + pPack->count2;        // fp
//       u32 base3 = base2 + pPack->count3;        // [sp+0x18]
//       MdlData mdl;                              // sp+8
//       mdl.Load(Entry(pPack, 0));                // func_0033511c / func_0033500c
//       u32 handle = func_00335710(pUnk);         // r6, returned at the end
//       for (u32 i = 0; i < pPack->count2; ++i)   // 0x00339e60 loop
//       {
//           ShdData shd;                          // sp+40
//           shd.Load(Entry(pPack, base1 + i));    // func_00335420 / func_00335310
//           func_00335770(&shd, handle, pUnk);
//       }
//       // the same loop over count3 (base2) and count4 (base3), then over
//       // count1 (base0) with a GfBinaryTexData temporary
//       return handle;
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource26GfBinaryMdlDataPackFactory18CreateResourceNodeEv()
{
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD1Ev
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD1Ev
    IMPORT _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev
    IMPORT func_0033500c
    IMPORT func_0033511c
    IMPORT func_00335310
    IMPORT func_00335420
    IMPORT func_003354e4
    IMPORT func_003355f4
    IMPORT func_00335710
    IMPORT func_00335770
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #60
    mov r5, r1
    mov r4, r2
    ldr r0, [r2]
    cmp r0, #65536
    beq L_00339cfc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    add sp, sp, #60
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_00339cfc
    ldr r8, [r4, #4]
    ldr r2, [r4, #8]
    ldr r1, [r4, #12]
    ldr r0, [r4, #16]
    add r9, r2, r8
    ldr r7, [pc, #1404]
    add fp, r1, r9
    add r0, r0, fp
    cmp r8, #1
    mov r6, #0
    str r0, [sp, #24]
    beq L_00339d7c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r7]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r7]
    ldreq r0, [pc, #1344]
    streq r6, [r0]
    bge L_00339d70
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339d70
    add sp, sp, #60
    mov r0, #0
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
L_00339d7c
    add r0, sp, #8
    bl func_0033511c
    ldr r0, [r4, #24]
    ldrb r1, [r0, r4]!
    add r0, r0, #1
    ldr r0, [r0, r1]
    add r1, r4, r0
    add r0, sp, #8
    bl func_0033500c
    ldr r0, [r7]
    add sl, sp, #8
    cmp r0, #0
    bne L_00339df4
    ldr r6, [pc, #1248]
    ldr r0, [r6]
    cmp r0, #0
    beq L_00339dd4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339dd4
    cmp r5, #0
    bne L_00339df0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339df0
    str r5, [r6]
L_00339df4
    ldr r0, [r7]
    mov r1, sl
    add r0, r0, #1
    str r0, [r7]
    ldr r0, [pc, #1168]
    ldr r0, [r0]
    bl func_00335710
    mov r6, r0
    ldr r0, [pc, #1144]
    ldr r1, [r0]
    sub r1, r1, #1
    cmp r1, #0
    str r1, [r0]
    beq L_00339ea4
    bge L_00339e44
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339e44
    add r0, sp, #8
    bl _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryMdlDataD1Ev
    ldr r0, [r4, #12]
    mov r7, #0
    cmp r0, #0
    ldrhi sl, [pc, #1076]
    bls L_00339f60
L_00339e60
    add r0, sp, #40
    bl func_00335420
    add r0, r9, r7
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #24]
    ldrb r1, [r0, r4]!
    add r0, r0, #1
    ldr r0, [r0, r1]
    add r1, r4, r0
    add r0, sp, #40
    bl func_00335310
    ldr r0, [sl]
    add r1, sp, #40
    str r1, [sp, #16]
    cmp r0, #0
    beq L_00339eb4
    b L_00339efc
L_00339ea4
    ldr r1, [pc, #1004]
    mov r0, #0
    str r0, [r1]
    b L_00339e44
L_00339eb4
    ldr r0, [pc, #988]
    ldr r0, [r0]
    cmp r0, #0
    beq L_00339ed8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339ed8
    cmp r5, #0
    bne L_00339ef4
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339ef4
    ldr r1, [pc, #924]
    str r5, [r1]
L_00339efc
    ldr r0, [sl]
    mov r2, r6
    add r0, r0, #1
    str r0, [sl]
    ldr r0, [pc, #904]
    ldr r1, [sp, #16]
    ldr r0, [r0]
    bl func_00335770
    ldr r0, [sl]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [sl]
    beq L_00339fbc
    bge L_00339f48
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339f48
    add r0, sp, #40
    bl _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD1Ev
    ldr r0, [r4, #12]
    add r7, r7, #1
    cmp r0, r7
    bhi L_00339e60
L_00339f60
    ldr r0, [r4, #16]
    mov r7, #0
    cmp r0, #0
    ldrhi r9, [pc, #800]
    movhi sl, #0
    bls L_0033a07c
L_00339f78
    add r0, sp, #40
    bl func_00335420
    add r0, fp, r7
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #24]
    ldrb r1, [r0, r4]!
    add r0, r0, #1
    ldr r0, [r0, r1]
    add r1, r4, r0
    add r0, sp, #40
    bl func_00335310
    ldr r0, [r9]
    add r1, sp, #40
    str r1, [sp, #8]
    cmp r0, #0
    beq L_00339fcc
    b L_0033a014
L_00339fbc
    ldr r0, [pc, #724]
    mov r1, #0
    str r1, [r0]
    b L_00339f48
L_00339fcc
    ldr r0, [pc, #708]
    ldr r0, [r0]
    cmp r0, #0
    beq L_00339ff0
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_00339ff0
    cmp r5, #0
    bne L_0033a00c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a00c
    ldr r1, [pc, #644]
    str r5, [r1]
L_0033a014
    ldr r0, [r9]
    mov r2, r6
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [pc, #624]
    ldr r1, [sp, #8]
    ldr r0, [r0]
    bl func_00335770
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    ldreq r0, [pc, #588]
    streq sl, [r0]
    bge L_0033a064
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a064
    add r0, sp, #40
    bl _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD1Ev
    ldr r0, [r4, #16]
    add r7, r7, #1
    cmp r0, r7
    bhi L_00339f78
L_0033a07c
    ldr r0, [r4, #20]
    mov r7, #0
    cmp r0, #0
    ldrhi r9, [pc, #516]
    movhi sl, #0
    bls L_0033a184
L_0033a094
    add r0, sp, #40
    bl func_00335420
    ldr r0, [sp, #24]
    add r0, r0, r7
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #24]
    ldrb r1, [r0, r4]!
    add r0, r0, #1
    ldr r0, [r0, r1]
    add r1, r4, r0
    add r0, sp, #40
    bl func_00335310
    ldr r0, [r9]
    add fp, sp, #40
    cmp r0, #0
    bne L_0033a11c
    ldr r0, [pc, #444]
    ldr r0, [r0]
    cmp r0, #0
    beq L_0033a0f8
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a0f8
    cmp r5, #0
    bne L_0033a114
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a114
    ldr r1, [pc, #380]
    str r5, [r1]
L_0033a11c
    ldr r0, [r9]
    mov r2, r6
    mov r1, fp
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [pc, #356]
    ldr r0, [r0]
    bl func_00335770
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    ldreq r0, [pc, #324]
    streq sl, [r0]
    bge L_0033a16c
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a16c
    add r0, sp, #40
    bl _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryShdDataD1Ev
    ldr r0, [r4, #20]
    add r7, r7, #1
    cmp r0, r7
    bhi L_0033a094
L_0033a184
    ldr r0, [r4, #8]
    mov r7, #0
    cmp r0, #0
    ldrhi r9, [pc, #252]
    movhi sl, #0
    bls L_0033a288
L_0033a19c
    add r0, sp, #40
    bl func_003355f4
    add r0, r8, r7
    add r0, r4, r0, lsl #2
    ldr r0, [r0, #24]
    ldrb r1, [r0, r4]!
    add r0, r0, #1
    ldr r0, [r0, r1]
    add r1, r4, r0
    add r0, sp, #40
    bl func_003354e4
    ldr r0, [r9]
    add fp, sp, #40
    cmp r0, #0
    bne L_0033a220
    ldr r0, [pc, #184]
    ldr r0, [r0]
    cmp r0, #0
    beq L_0033a1fc
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a1fc
    cmp r5, #0
    bne L_0033a218
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a218
    ldr r1, [pc, #120]
    str r5, [r1]
L_0033a220
    ldr r0, [r9]
    mov r2, r6
    mov r1, fp
    add r0, r0, #1
    str r0, [r9]
    ldr r0, [pc, #96]
    ldr r0, [r0]
    bl func_00335770
    ldr r0, [r9]
    sub r0, r0, #1
    cmp r0, #0
    str r0, [r9]
    ldreq r0, [pc, #64]
    streq sl, [r0]
    bge L_0033a270
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
L_0033a270
    add r0, sp, #40
    bl _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryTexDataD1Ev
    ldr r0, [r4, #8]
    add r7, r7, #1
    cmp r0, r7
    bhi L_0033a19c
L_0033a288
    add sp, sp, #60
    mov r0, r6
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x0066ed40
    DCD 0x0066ed3c
    DCD 0x0066f008
}
}
