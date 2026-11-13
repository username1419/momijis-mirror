// nngx::InitGpuRegisters @ 0x004d5428 (2480-byte retail span,
// 0x004d5428..0x004d5dd8).
// GSP/PICA bring-up, run once by nngx::InitSubStateModules for sub-state slot 3:
// sets the GPU capability flags word, resets the nine GSP state words at
// 0x0069c654.., programs the whole PICA register set by appending
// {value, reg|mask<<16} pairs to the current GSP command buffer (cursor/limit at
// 0x0069c330/0x0069c334) and through the two range writers, then replays every
// register-cache entry whose mask byte is set. The data-tail and .bss globals it
// touches are the shared symbols of nngx/initgm39.h and static_variables.h (see
// the macro block below).
//
// Image symbol: _ZN4nngx16InitGpuRegistersEPj
//
// Lane: semantic. The span holds *two* functions: the 220-byte head
// (0x004d5428..0x004d5504, flag setup ending in a tail branch into the body) and
// the 2260-byte body at 0x004d5504 that Ghidra folded into it. One pinned
// section can only be byte-identical to one of them, so this port keeps both
// halves in one function; the head's register allocation differs as well (retail
// keeps the flag-table base in r2 with its four constants at 0x004d54d4.., this
// source keeps it in ip and pools at the section end), so the first differing
// byte is at +0x1.
#include <nn/types.h>
#include <nngx/initgm39.h>
#include <rodata_table.h>
#include <static_variables.h>

// nngx/initgm39.h types the two command-buffer words as u32 because
// nngxInitialize publishes a raw buffer address into them; retail also uses them
// as pointer lvalues, so this TU writes them through a pointer view of the same
// words instead of casting at every use.
inline u32*& CmdCursor()
{
    return *(u32**)&pGpuCmdlistBase;
}
inline u32*& CmdLimit()
{
    return *(u32**)&pGpuCmdlistEnd;
}

#define GSP_CMD_CURSOR (CmdCursor())
#define GSP_CMD_LIMIT (CmdLimit())
#define GSP_REG_ADDR_TABLE (var_006b198c)
#define GPU_FLAGS (rod_005f1e2c)
#define NNGX_ALLOCATOR (&g_pNngxAllocator)

// nngx::WriteRegister(reg, mask, value) / nngx::WriteRegisterFromArray(reg,
// size, pData) - still raw stubs.
extern "C" void _ZN4nngx13WriteRegisterEjjj(u32 reg, u32 mask, u32 value);
extern "C" void _ZN4nngx22WriteRegisterFromArrayEjjPj(u32 reg, u32 size, const void* pData);
extern "C" void __aeabi_memclr4(void* pDest, u32 size);

namespace
{
struct RegisterCacheData
{
    u8 aUnk0x0000[0x1300];
    u32 aValues[0xbd]; // +0x1300
    u8 aUnk0x14f4[0x1bd];
    u8 aMasks[0xbd]; // +0x16b1
};

// Appends one {value, reg|mask<<16} command to the GSP command buffer.
__forceinline void WriteGspReg(u32 value, u32 reg)
{
    u32* pCmd = GSP_CMD_CURSOR;
    if (pCmd < GSP_CMD_LIMIT)
    {
        pCmd[1] = reg;
        pCmd[0] = value;
        GSP_CMD_CURSOR = pCmd + 2;
    }
}
} // namespace

namespace nngx
{
void InitGpuRegisters(u32* pFlags)
{
    // GPU capability flags: 0x40000 plus the 18 words of the table at 0x005f1e2c.
    *pFlags = 0x40000;
    u32 flags = *pFlags;
    for (u32 i = 1; i < 0x13; i += 2)
    {
        flags |= GPU_FLAGS[i];
        *pFlags = flags;
        flags |= GPU_FLAGS[i + 1];
        *pFlags = flags;
    }

    u32* pGspState = var_0069c654; // 0x0069c654..0x0069c674, retail's store order
    pGspState[0] = 0x01010000;
    pGspState[1] = 0x1f40;
    pGspState[2] = 0xff00ff10;
    pGspState[6] = 3;
    pGspState[7] = 0xffffff;
    pGspState[3] = 0;
    pGspState[4] = 3;
    pGspState[5] = 0;
    pGspState[8] = 0x3000000;

    WriteGspReg(1, 0x00010245);
    WriteGspReg(0, 0x00010244);
    WriteGspReg(0x80000000, 0x00080289);
    WriteGspReg(0, 0x000b0229);
    WriteGspReg(0, 0x000f0252);
    WriteGspReg(0, 0x000f0251);
    WriteGspReg(0, 0x000f0254);
    WriteGspReg(0, 0x00010253);
    WriteGspReg(0, 0x000f0242);
    WriteGspReg(0, 0x000f024a);
    WriteGspReg(0, 0x0005025e);
    _ZN4nngx13WriteRegisterEjjj(0x101, 7, 0);
    WriteGspReg(0x00010140, 0x000f011f);
    WriteGspReg(0x00e40100, 0x000f0100);
    WriteGspReg(0x01010000, 0x000f0101);
    WriteGspReg(0x1f40, 0x000f0107);
    WriteGspReg(0xff00ff10, 0x000f0105);
    WriteGspReg(3, 0x00010061);
    WriteGspReg(0, 0x00010062);
    WriteGspReg(0, 0x000f0065);
    WriteGspReg(0, 0x000f0066);
    WriteGspReg(0, 0x000f0067);
    WriteGspReg(0, 0x00010118);
    WriteGspReg(0, 0x000f011b);
    WriteGspReg(0xffffff, 0x0007006a);
    WriteGspReg(3, 0x000f0102);
    WriteGspReg(0x3000000, 0x00080226);
    _ZN4nngx13WriteRegisterEjjj(0x40, 0x10, 0);
    _ZN4nngx13WriteRegisterEjjj(0x50, 7, 0x1f1f1f1f);
    WriteGspReg(0x100, 0x000f0058);
    WriteGspReg(1, 0x000f004c);
    WriteGspReg(0, 0x000f006f);
    WriteGspReg(0, 0x00020060);
    WriteGspReg(0x20000, 0x000c0069);
    WriteGspReg(0xf, 0x000f0113);
    WriteGspReg(0xf, 0x000f0112);
    WriteGspReg(3, 0x000f0114);
    WriteGspReg(3, 0x000f0115);

    // Seven 0x100-byte texture-LUT slots, each cleared in 8-byte steps.
    for (u32 i = 0; i < 7; i++)
    {
        WriteGspReg(i << 8, 0x000f01c5);
        for (u32 j = 0; j < 0x100; j += 8)
        {
            _ZN4nngx13WriteRegisterEjjj(0x1c8, 8, 0);
        }
    }

    WriteGspReg(0x80000000, 0x000f0290);
    for (u32 j = 0; j < 0x60; j += 2)
    {
        _ZN4nngx13WriteRegisterEjjj(0x291, 8, 0);
    }

    // Clear the 0x4000-byte texture/LUT scratch area with a zeroed buffer.
    u8* pZeroBuf = 0;
    if (NNGX_ALLOCATOR->pfnAlloc != 0)
    {
        pZeroBuf = (u8*)NNGX_ALLOCATOR->pfnAlloc(0x10000, 0x100, 0, 0x4000);
    }
    __aeabi_memclr4(pZeroBuf, 0x4000);
    WriteGspReg(0, 0x000f02cb);
    _ZN4nngx22WriteRegisterFromArrayEjjPj(0x2cc, 0x200, pZeroBuf);
    WriteGspReg(0x200, 0x000f029b);
    _ZN4nngx22WriteRegisterFromArrayEjjPj(0x29c, 0xe00, pZeroBuf);
    WriteGspReg(0, 0x000f02bf);
    if (NNGX_ALLOCATOR->pfnFree != 0)
    {
        NNGX_ALLOCATOR->pfnFree(0x10000, 0x100, 0, pZeroBuf);
    }

    // Four float uniforms (0xf02b1..0xf02b4) reset to zero.
    for (u32 i = 0; i < 4; i++)
    {
        WriteGspReg(0, (i + 0x2b1) | 0x000f0000);
    }

    _ZN4nngx13WriteRegisterEjjj(0x28b, 2, 0xffffffff);
    _ZN4nngx13WriteRegisterEjjj(0x205, 0x24, 0);
    WriteGspReg(1, 0x000f01d4);
    WriteGspReg(0xfefcf8f0, 0x000f00ae);

    // Replay every cached register whose mask byte is set.
    const RegisterCacheData* pCacheData = (const RegisterCacheData*)var_0069c33c.pData;
    const u32* pRegAddr = GSP_REG_ADDR_TABLE;
    for (u32 i = 0; i < 0xbd; i++)
    {
        u8 mask = pCacheData->aMasks[i];
        if (mask == 0)
        {
            continue;
        }
        u32* pCmd = GSP_CMD_CURSOR;
        if (pCmd >= GSP_CMD_LIMIT)
        {
            continue;
        }
        pCmd[0] = pCacheData->aValues[i];
        GSP_CMD_CURSOR = pCmd + 1;
        pCmd[1] = pRegAddr[i] | ((u32)mask << 16);
        GSP_CMD_CURSOR = pCmd + 2;
    }
}
} // namespace nngx
