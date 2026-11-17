// gfl2::renderingengine::scenegraph::resource::GfBinaryEnvData::vfunc_4
// @ 0x00334afc (152-byte retail span, 0x00334afc..0x00334b94).
//
// Resolves an index through the second directory's three sub-resource tables.
// Index 0 is the base word at +0x18; any other index is decremented, matched
// against the first table (one word, whose index is not scaled into the address),
// then against the second and third tables, each count being subtracted as it is
// passed, and an index past the last count reads as NULL. The answer is the raw
// table word, not rebased onto the blob as vfunc_3's answer is.
//
// Image symbol: _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData7vfunc_4Ev
//
// Lane: asm. The pin spells no parameters while the body reads the index from r1,
// so a C++ definition mangles `...7vfunc_4Ej` and breaks the :gdef: pin. Written
// from the same walk, armcc also merges the three table bases into one
// scaled-index expression and moves the NULL return to the top of the body, where
// retail keeps a separate base add per arm and one shared `ldr r0,[r2,r0]` tail.
//
// C++ equivalent:
//   void* GfBinaryEnvData::vfunc_4(u32 id)
//   {
//       u8* pDirectory = (u8*)pData;
//       if (pDirectory == NULL)
//           return NULL;
//       if (id == 0)
//           return *(void**)(pDirectory + dwSubTableOffset);
//       u32 index = id - 1;
//       if (nCountA > index)
//           return *(void**)(pDirectory + dwSubTableOffset + 4);
//       index -= nCountA;
//       if (nCountB <= index)
//       {
//           index -= nCountB;
//           if (nCountC <= index)
//               return NULL;
//           index += nCountB;
//       }
//       return *(void**)(pDirectory + dwSubTableOffset + 4 + nCountA * 4 + index * 4);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine10scenegraph8resource15GfBinaryEnvData7vfunc_4Ev()
{
    push {r4}
    ldr r2, [r0, #4]
    cmp r2, #0
    beq L_00334b88
    cmp r1, #0
    ldreq r0, [r0, #24]
    beq L_00334b7c
    sub r1, r1, #1
    ldrh r3, [r0, #12]
    cmp r3, r1
    ldrhi r0, [r0, #24]
    bhi L_00334b78
    sub r1, r1, r3
    ldrh ip, [r0, #14]
    cmp ip, r1
    bls L_00334b54
    ldr r0, [r0, #24]
    mov ip, #4
    add r1, ip, r1, lsl #2
    add r0, r0, r3, lsl #2
    add r0, r0, r1
    b L_00334b7c
L_00334b54
    ldrh r4, [r0, #16]
    sub r1, r1, ip
    cmp r4, r1
    bls L_00334b88
    ldr r0, [r0, #24]
    mov ip, ip, lsl #2
    add r1, ip, r1, lsl #2
    add r0, r0, r3, lsl #2
    add r0, r0, r1
L_00334b78
    add r0, r0, #4
L_00334b7c
    ldr r0, [r2, r0]
    pop {r4}
    bx lr
L_00334b88
    pop {r4}
    mov r0, #0
    bx lr
}
}
