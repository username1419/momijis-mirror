// gfl2::gfx::DrawUtil::Impl::Initialize @ 0x0035609c (0x870-byte retail span,
// 0x0035609c..0x0035690b, literal pool included): build one draw-util slot -
// the vertex/index buffers, the draw-pool allocator and its free list, the four
// constant buffers, the blend / rasterizer / depth-stencil / sampler states, the
// texture, the vertex and pixel shaders, and the slot's two Matrix44s.
//
// It fills slot `index` (0..1) of the singleton built by
// DrawUtil::Impl::InitializeMemory; every array it writes is parallel and
// indexed by that argument. The order matters only in that each buffer is
// allocated, ref-counted on the allocator and then published.
//
// Image symbol: _ZN4gfl23gfx8DrawUtil4Impl10InitializeEPNS0_12IGLAllocatorEiji
//
// Lane: semantic. armcc saves the four incoming arguments with
// `push {r0-r3}` behind a 0x660-byte frame where retail keeps them in
// callee-saved registers behind a 0x690-byte one, so the prologue and every
// later frame offset differ; the 0x870-byte section still fills the span.
//
// The object is 0x2b8 bytes with several parallel arrays all indexed by the
// `index` argument; offsets below are the retail ones and are written raw
// because no header describes the class yet:
//   +0x018  index buffer       [index*4]
//   +0x020  vertex/pixel shader[index*8]
//   +0x030  constant buffers   [index*0x10] (4)
//   +0x050  matrix blocks      [index*0xd0] (2, three Matrix44 at +0x00/+0x40/+0x80,
//                               four floats at +0xc0)
//   +0x1f0  draw slots         [index*0x48] (2)
//   +0x280  render states      [index*0x10] (4)
//   +0x2a4  textures           [index*8] (2)
#include <nn/types.h>
#include <gfl2/gfx/DrawUtilImpl.h>
#include <gfl2/gfx/IGLAllocator.h>
#include <cstring.h>
#include <rodata_table.h>
#include <strings_table.h>
#include <static_variables.h>

extern "C" void __aeabi_memclr4(void* pDest, u32 size);
extern "C" void* __aeabi_vec_ctor_nocookie_nodtor(void* pDest, void* pCtor, u32 size, u32 count);

// Unported callees, called through their stub symbols.
extern "C" void _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(
    void* pAllocator); // InstanceAllocator_IncrementReferenceCount
extern "C" void
_ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv(void); // InstanceAllocator_DecrementReferenceCount
extern "C" void*
_ZN4gfl23gfx3ctr18CreateVertexBufferEPNS0_12IGLAllocatorEiijhPKv(void* pCtrGl, u32 a, u32 b, u32 c, u32 d,
                                                                 void* pBuf); // ctr::CreateVertexBuffer
extern "C" void* _ZN4gfl23gfx3ctr17CreateIndexBufferEjjjhPKv(u32 size, u32 a, u32 b, u32 c,
                                                             void* pBuf); // ctr::CreateIndexBuffer
extern "C" void* _ZN4gfl23gfx3ctr5CTRGL21CreateConstantBuffer_EP21ConstantBufferElementjjPv(
    void* pFormat, u32 size, u32 a, void* pData);                          // ctr::CTRGL::CreateConstantBuffer_
extern "C" void* _ZN4gfl23gfx3ctr22CreateBlendStateObjectEv(void* pCtrGl); // ctr::CreateBlendStateObject
extern "C" void* func_00353e1c(void);                                      // ctr::CTRRasterizerStateObject::Create
extern "C" void* func_00353fe8(void);                                      // ctr::CTRDepthStencilStateObject::Create
extern "C" void* func_00353b30(void* pCtrGl);                              // ctr::CreateSamplerStateObject
extern "C" void* func_00353600(void* pCtrGl, void* pImageData, u32 a);     // ctr::CreateTextureFromInfo
extern "C" void*
_ZN4gfl23gfx3ctr15CTRVertexShader6CreateEPNS1_5CTRGLEjjPKc(void* pCtrGl, void* pCode, u32 size,
                                                           void* pConsts); // ctr::CTRVertexShader::Create
extern "C" void* _ZN4gfl23gfx3ctr17CreatePixelShaderEPvPKvj(void* pCtrGl, void* pCommands,
                                                            u32 size);                     // ctr::CreatePixelShader
extern "C" void func_00357bf8(void* pImageData, void* pAllocator);                         // ImageData::ImageData
extern "C" void func_00357a80(void* pImageData, void* pData, u32 a);                       // ImageData::Initialize
extern "C" void _ZN4gfl23gfx8DrawUtil4Impl11SetMatrix34EPKf(void* pThis, void* pMatrix34); // Impl::SetMatrix34
extern "C" void _ZN4gfl24math8Matrix44C1Ev(void* pMatrix44);                               // math::Matrix44::Matrix44
extern "C" void _ZN4gfl24math8Matrix44aSERKS1_(void* pDst, void* pSrc);                    // math::Matrix44::operator=
extern "C" void InitTextureEnv(void* pTextureEnv);                                         // InitTextureEnv
extern "C" void InitTextureEnvStage(void* pTextureEnvStage);                               // InitTextureEnvStage
extern "C" void* BuildTextureEnvCommands(void* pTextureEnv, void* pCommandBuffer);         // BuildTextureEnvCommands
extern "C" void* AlignCommandBuffer16(void* pCursor, u32 size);                            // AlignCommandBuffer16
// Emits the two-word MOC command {1, 0x000f023c|0x000f023d} and returns p + 2.
extern "C" void* func_0016f1f4(void* pCursor, u32 value);
// Ported already (func_004d1c74: 5-byte record copy; ImageData dtor).
extern "C" void func_004d1c74(void* pDst, void* pSrc);
extern "C" void _ZN4gfl23gfx9ImageDataD1Ev(void* pThis);

namespace
{
// The `usage` word every buffer and constant-buffer creation call passes; retail
// repeats the literal 0x20000 at all six sites.
enum
{
    GL_BUFFER_USAGE = 0x20000
};

typedef void* (*VFunc0)(void* pThis);
typedef void* (*VFunc1)(void* pThis, u32 a);
typedef void* (*VFunc2)(void* pThis, u32 a, u32 b);
typedef void* (*VFunc4)(void* pThis, u32 a, u32 b, u32 c, u32 d);

// The created render-state objects are only ever driven through their vtable;
// `offset` is the byte offset of the slot.
__inline void CallV0(void* pObject, u32 offset)
{
    ((VFunc0)(*(void***)pObject)[offset / 4])(pObject);
}

__inline void CallV1(void* pObject, u32 offset, u32 a)
{
    ((VFunc1)(*(void***)pObject)[offset / 4])(pObject, a);
}

__inline void CallV2(void* pObject, u32 offset, u32 a, u32 b)
{
    ((VFunc2)(*(void***)pObject)[offset / 4])(pObject, a, b);
}

__inline void CallV4(void* pObject, u32 offset, u32 a, u32 b, u32 c, u32 d)
{
    ((VFunc4)(*(void***)pObject)[offset / 4])(pObject, a, b, c, d);
}
} // namespace

namespace gfl2
{
namespace gfx
{
    namespace DrawUtil
    {
        bool Impl::Initialize(IGLAllocator* pAllocator, s32 index, u32 vertexCount, s32 poolCount)
        {
            u8* pThis = (u8*)this;
            u8* pSlot = pThis + index * 0x48;

            // ---- vertex buffer ----
            void* pVertexData = pAllocator->AllocAligned(vertexCount * 0x60, 0x80);
            *(void**)(pSlot + 0x200) = pVertexData;
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pSlot + 0x1fc) = _ZN4gfl23gfx3ctr18CreateVertexBufferEPNS0_12IGLAllocatorEiijhPKv(
                var_006a3958, 0x30, vertexCount << 1, GL_BUFFER_USAGE, 0, pVertexData);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();

            if (poolCount < 1)
            {
                return false;
            }

            // ---- draw pool: allocator, the 200-byte entries and the free list ----
            u8* pDraw = pSlot + 0x20c;

            IGLAllocator* pPoolAllocator = pAllocator;
            if (pPoolAllocator == 0)
            {
                pPoolAllocator = var_0066ed44;
                if (pPoolAllocator == 0)
                {
                    pPoolAllocator = var_0066ed3c;
                }
                if (pPoolAllocator == 0)
                {
                    pPoolAllocator = var_0066ed38;
                }
            }
            *(void**)(pDraw + 0x28) = pPoolAllocator;

            u32 poolSize = (u32)poolCount * 200;
            void* pPool = pPoolAllocator->Alloc(poolSize);
            *(void**)(pDraw + 0x04) = pPool;
            __aeabi_memclr(pPool, poolSize);

            u32 entrySize = (u32)poolCount << 4;
            void* pEntries = pPoolAllocator->Alloc(entrySize);
            *(void**)(pDraw + 0x08) = pEntries;
            __aeabi_memclr4(pEntries, entrySize);

            u32 flagSize = (u32)poolCount << 2;
            void* pFlags = pPoolAllocator->Alloc(flagSize);
            *(void**)(pDraw + 0x0c) = pFlags;
            __aeabi_memclr4(pFlags, flagSize);

            *(s32*)(pDraw + 0x10) = poolCount;

            for (u32 i = 0; i < (u32)poolCount; i++)
            {
                u8* pEntry = (u8*)pEntries + i * 0x10;
                *(void**)(pEntry + 0) = (u8*)pPool + i * 200;
                *(void**)(pEntry + 8) = 0;
                *(void**)(pEntry + 4) = pEntry - 0x10;
                if (i + 1 < (u32) * (s32*)(pDraw + 0x10))
                {
                    *(void**)(pEntry + 8) = pEntry + 0x10;
                }
                *(u32*)((u8*)pFlags + i * 4) = 0;
            }

            *(void**)(pDraw + 0x14) = pEntries;
            *(u32*)(pDraw + 0x18) = 0;
            *(u32*)(pDraw + 0x1c) = 0;

            // ---- index buffer ----
            void* pIndexData = pAllocator->AllocAligned(vertexCount << 2, 0x80);
            if (vertexCount != 0)
            {
                u16* pIndices = (u16*)pIndexData;
                for (u32 i = 0; i < vertexCount; i++)
                {
                    pIndices[i * 2 + 0] = (u16)(i * 2);
                    pIndices[i * 2 + 1] = (u16)(i * 2 + 1);
                }
            }
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pThis + index * 4 + 0x18) =
                _ZN4gfl23gfx3ctr17CreateIndexBufferEjjjhPKv(vertexCount << 2, GL_BUFFER_USAGE, 0, 0, pIndexData);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
            pAllocator->Free((void*)pIndexData);

            // ---- four constant buffers ----
            // Element descriptions: {u16 code; u16 format}, the code from the two-word
            // table at 0x005ba880 and the format from 0x0064e849.
            u32 format0 = rod_005ba880;
            *(u16*)((u8*)&format0 + 2) = *(u16*)0x0064e849;
            u32 format1 = rod_005ba884;
            *(u16*)((u8*)&format1 + 2) = *(u16*)0x0064e849;

            u8* pState = pThis + index * 0x10;
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pState + 0x30) = _ZN4gfl23gfx3ctr5CTRGL21CreateConstantBuffer_EP21ConstantBufferElementjjPv(
                &format0, GL_BUFFER_USAGE, 0, 0);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pState + 0x34) = _ZN4gfl23gfx3ctr5CTRGL21CreateConstantBuffer_EP21ConstantBufferElementjjPv(
                &format0, GL_BUFFER_USAGE, 0, 0);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pState + 0x38) = _ZN4gfl23gfx3ctr5CTRGL21CreateConstantBuffer_EP21ConstantBufferElementjjPv(
                &format0, GL_BUFFER_USAGE, 0, 0);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pState + 0x3c) = _ZN4gfl23gfx3ctr5CTRGL21CreateConstantBuffer_EP21ConstantBufferElementjjPv(
                &format1, GL_BUFFER_USAGE, 0, 0);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();

            // ---- blend / rasterizer / depth-stencil / sampler states ----
            // These objects carry no declared virtuals in this tree, so the vtable calls
            // below stay byte offsets. CTRBlendStateObject: +0x18 SetAlphaTestEnable,
            // +0x1c SetBlendEnable, +0x24 SetBlendEquation, +0x2c SetBlendFunc, +0x34
            // Apply. CTRDepthStencilStateObject: +0x14 SetDepthTestEnable, +0x18
            // SetDepthWriteEnable, +0x20 SetStencilEnable, +0x28 SetStencilFunc, +0x2c
            // SetStencilMask, +0x30 SetStencilOp, +0x34 Apply. +0x08 is the rasterizer's
            // and the sampler's Commit.
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            void* pBlendState = _ZN4gfl23gfx3ctr22CreateBlendStateObjectEv(var_006a3958);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
            *(void**)(pState + 0x280) = pBlendState;
            CallV1(pBlendState, 0x18, 0);
            CallV1(pBlendState, 0x1c, 1);
            CallV1(pBlendState, 0x24, 0);
            CallV2(pBlendState, 0x2c, 6, 7);
            CallV0(pBlendState, 0x34);

            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            void* pRasterizerState = func_00353e1c();
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
            *(void**)(pState + 0x284) = pRasterizerState;
            *(u8*)((u8*)pRasterizerState + 8) = 0;
            *(u8*)((u8*)pRasterizerState + 9) = 1;
            CallV0(pRasterizerState, 0x08);

            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            void* pDepthState = func_00353fe8();
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
            *(void**)(pState + 0x288) = pDepthState;
            CallV1(pDepthState, 0x18, 0);
            CallV1(pDepthState, 0x14, 1);
            CallV4(pDepthState, 0x30, 1, 0, 0, 2);
            CallV4(pDepthState, 0x28, 1, 6, 0, 0xff);
            CallV1(pDepthState, 0x20, 1);
            CallV1(pDepthState, 0x2c, 0xff);
            CallV0(pDepthState, 0x34);

            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            void* pSamplerState = func_00353b30(var_006a3958);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();
            *(void**)(pState + 0x28c) = pSamplerState;
            CallV0(pSamplerState, 0x08);

            // ---- texture ----
            // An ImageData over the 0x181-byte blob at 0x005ba900.
            u32 imageData[0x4c];
            func_00357bf8(imageData, pAllocator);
            void* pImage = pAllocator->AllocAligned(0x181, 0x80);
            __aeabi_memcpy(pImage, str_005ba900, 0x181);
            func_00357a80(imageData, pImage, 0);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pThis + index * 8 + 0x2a4) = func_00353600(var_006a3958, imageData, 0);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();

            // ---- vertex and pixel shaders ----
            // Vertex shader constants: five words from 0x005bad04 with the 5-byte record
            // at 0x0064e844 overlaid at +0xf.
            // The five words come from one rodata block (rod_005bad04). Retail
            // reads them one by one; the loop is the same copy without five
            // separately pooled addresses, which is what keeps this section
            // inside its retail span.
            u32 shaderConstants[5];
            const u32* pShaderConstants = &rod_005bad04;
            for (u32 i = 0; i < 5; i++)
            {
                shaderConstants[i] = pShaderConstants[i];
            }
            func_004d1c74((u8*)shaderConstants + 0xf, (void*)0x0064e844);

            void* pShaderCode = pAllocator->AllocAligned(0x201, 0x80);
            __aeabi_memcpy(pShaderCode, str_005bab00, 0x201);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pThis + index * 8 + 0x20) = _ZN4gfl23gfx3ctr15CTRVertexShader6CreateEPNS1_5CTRGLEjjPKc(
                var_006a3958, pShaderCode, 0x201, shaderConstants);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();

            // Pixel shader: build the texture-environment command list into a scratch
            // buffer. The environment is two 9-byte stages (identical values here).
            u32 commandBuffer[0x100];
            u32 textureEnv[0x24];
            u8* pEnv = (u8*)textureEnv;
            InitTextureEnv(pEnv);
            pEnv[0x00] = 1;
            pEnv[0x01] = 0;
            pEnv[0x02] = 0;
            pEnv[0x03] = 0;
            pEnv[0x04] = 3;
            pEnv[0x05] = 0;
            pEnv[0x06] = 3;
            pEnv[0x07] = 0;
            pEnv[0x08] = 1;
            pEnv[0x09] = 1;
            pEnv[0x0a] = 0;
            pEnv[0x0b] = 0;
            pEnv[0x0c] = 0;
            pEnv[0x0d] = 3;
            pEnv[0x0e] = 0;
            pEnv[0x0f] = 3;
            pEnv[0x10] = 0;
            pEnv[0x11] = 1;
            InitTextureEnvStage(pEnv + 0x18);
            InitTextureEnvStage(pEnv + 0x30);
            InitTextureEnvStage(pEnv + 0x48);
            InitTextureEnvStage(pEnv + 0x60);
            InitTextureEnvStage(pEnv + 0x78);

            u8* pCommands = (u8*)BuildTextureEnvCommands(pEnv, commandBuffer);
            pCommands = (u8*)AlignCommandBuffer16(pCommands, (((u32)pCommands - (u32)commandBuffer) & ~3u) + 8);
            pCommands = (u8*)func_0016f1f4(pCommands, 1);
            u32 commandSize = ((u32)pCommands - (u32)commandBuffer) & ~3u;
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_IncrementReferenceCountEv(pAllocator);
            *(void**)(pThis + index * 8 + 0x24) =
                _ZN4gfl23gfx3ctr17CreatePixelShaderEPvPKvj(var_006a3958, commandBuffer, commandSize);
            _ZN4gfl23gfx8GLMemory41InstanceAllocator_DecrementReferenceCountEv();

            // The slot's two Matrix44s and its four colour floats. +0x14 caches the slot
            // index the two setters below read, so retail swaps it, calls them, restores.
            u32 matrix44[0x10];
            u8 savedIndex = *(u8*)(pThis + 0x14);
            *(u8*)(pThis + 0x14) = (u8)index;
            _ZN4gfl24math8Matrix44C1Ev(matrix44);
            _ZN4gfl24math8Matrix44aSERKS1_(pThis + (u32)(*(u8*)(pThis + 0x14)) * 0xd0 + 0x50, matrix44);

            // Twelve floats (three rows); 0x00361914 is the 0x10-byte row ctor.
            f32 matrix34[12];
            __aeabi_vec_ctor_nocookie_nodtor(matrix34, (void*)0x00361914, 0x10, 3);
            matrix34[0] = 1.0f;
            matrix34[1] = 0.0f;
            matrix34[2] = 0.0f;
            matrix34[3] = 0.0f;
            matrix34[4] = 0.0f;
            matrix34[5] = 1.0f;
            matrix34[6] = 0.0f;
            matrix34[7] = 0.0f;
            matrix34[8] = 0.0f;
            matrix34[9] = 0.0f;
            matrix34[10] = 1.0f;
            matrix34[11] = 0.0f;
            _ZN4gfl23gfx8DrawUtil4Impl11SetMatrix34EPKf(pThis, matrix34);

            _ZN4gfl24math8Matrix44C1Ev(matrix44);
            _ZN4gfl24math8Matrix44aSERKS1_(pThis + (u32)(*(u8*)(pThis + 0x14)) * 0xd0 + 0xd0, matrix44);

            f32* pColor = (f32*)(pThis + (u32)(*(u8*)(pThis + 0x14)) * 0xd0 + 0x110);
            pColor[0] = 1.0f;
            pColor[1] = 1.0f;
            pColor[2] = 1.0f;
            pColor[3] = 1.0f;

            *(u8*)(pThis + 0x14) = savedIndex;
            _ZN4gfl23gfx9ImageDataD1Ev(imageData);
            return true;
        }
    } // namespace DrawUtil
} // namespace gfx
} // namespace gfl2
