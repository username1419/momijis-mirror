// app::util::app_rendering_manager_internal::PokeModelRenderingPipeLine::GetRenderer
// @ 0x003163ac (retail span 0x003163ac..0x0031643c, 144 bytes, plus the
// 20-byte absolute jump table at 0x003163f8).
//
// Vtable slot 0x0c. It answers a render-path query: when the object at +0xb4
// exists and its GetPokeShaderPathNum (0x004c3224) exceeds the count at +0x84,
// it tail-calls GetPokeShaderPath (0x004437b0) on that object; otherwise it
// indexes the five-entry jump table by (count at +0x84 minus that number) and
// returns the pointer at +0x88, +0x90, +0x8c, +0x94 or +0x98, or NULL when the
// index is out of range.
//
// Image symbol: _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine11GetRendererEv
//
// Lane: asm. The body carries an absolute jump table (`ldrcc pc, [pc, r0, lsl
// #2]` over five whole addresses) that no source switch reproduces byte for
// byte, and the class has no header in this tree (include/AppRenderingPipeLine.h
// declares AppRenderingPipeLine only), so +0x84, +0x88..+0x98 and +0xb4 have no
// field names.
//
// C++ equivalent:
//   void* PokeModelRenderingPipeLine::GetRenderer()    // vtable slot 0x0c
//   {
//       s32 shaderCount = 0;
//       if (pUnkb4 != NULL)                        // +0xb4
//           shaderCount = func_004c3224(pUnkb4);   // GetPokeShaderPathNum
//       if (shaderCount > dwUnk84)                 // +0x84, path count
//           return func_004437b0(pUnkb4, dwUnk84); // GetPokeShaderPath
//       switch (dwUnk84 - shaderCount)
//       {
//       case 0: return pUnk88;                     // +0x88
//       case 1: return pUnk90;                     // +0x90
//       case 2: return pUnk8c;                     // +0x8c
//       case 3: return pUnk94;                     // +0x94
//       case 4: return pUnk98;                     // +0x98
//       default: return NULL;
//       }
//   }
extern "C"
{
__asm void _ZN3app4util30app_rendering_manager_internal26PokeModelRenderingPipeLine11GetRendererEv()
{
    IMPORT func_004c3224 // GetPokeShaderPathNum
    IMPORT func_004437b0 // GetPokeShaderPath
    push {r4, lr}
    ldr r1, [r0, #180]
    mov r4, r0
    mov r0, #0
    cmp r1, #0
    beq L_003163e4
    mov r0, r1
    bl func_004c3224
    ldr r1, [r4, #132]
    cmp r0, r1
    bls L_003163e4
    ldr r0, [r4, #180]
    pop {r4, lr}
    b func_004437b0
L_003163e4
    ldr r1, [r4, #132]
    sub r0, r1, r0
    cmp r0, #5
    ldrcc pc, [pc, r0, lsl #2]
    b L_00316434
    eorseq r6, r1, ip, lsl #8
    eorseq r6, r1, r4, lsl r4
    eorseq r6, r1, ip, lsl r4
    eorseq r6, r1, r4, lsr #8
    eorseq r6, r1, ip, lsr #8
    ldr r0, [r4, #136]
    pop {r4, pc}
    ldr r0, [r4, #144]
    pop {r4, pc}
    ldr r0, [r4, #140]
    pop {r4, pc}
    ldr r0, [r4, #148]
    pop {r4, pc}
    ldr r0, [r4, #152]
    pop {r4, pc}
L_00316434
    mov r0, #0
    pop {r4, pc}
}
}
