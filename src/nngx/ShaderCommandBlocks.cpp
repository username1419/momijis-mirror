// nngx::BuildMatrixCommandBlock @ 0x0016f108 (236-byte retail span,
// 0x0016f108..0x0016f1f4, incl. the 6-word literal pool).
// Composes the whole matrix-setup GPU command block at the caller's cursor `p`
// and returns the advanced cursor: the 0x52-word state block, a zeroed
// 0x98-byte area, a 12-entry {index, 0x803f0232, 0, 0, 0, 0} table, the
// sub-blocks built by func_0016ef24 / func_0016f8bc / func_0016ecfc and a
// trailing {0, 0x000f011b}.
//
// Image symbol: _ZN4nngx23BuildMatrixCommandBlockEPj
//
// The four block builders below are separate retail functions that only this
// caller uses, so they share this TU; each is scatter-pinned at its own address
// and states its retail span. Their retail names are unknown (Ghidra has
// FUN_<addr> only), so they keep the stub names.
//
// Lane: semantic. Retail writes the block's first four words with four separate
// stores and keeps the zero in r4; armcc merges the `*q++` run into `stm` and
// allocates the registers the other way round, so the bytes differ although
// every word and its order are retail's.
#include <nn/types.h>
#include <string.h>

#include <nngx/ShaderCommandBlocks.h>

// Appends the fixed 0x52-word state block:
//   {0x300, 0x0002025e, 0, 0x00900251}, 5 x 2 fill words,
//   {0, 0x01d00200}, 15 x 2 fill words, {0, 0x00010229, 0,
//   0x01d00200}, 15 x 2 fill words, {0, 0x00010244}.
// Retail span 0x0016f314..0x0016f3dc (200 bytes, incl. the literal pool).
extern "C" __declspec(noinline) u32* func_0016f314(u32* p)
{
    // Filler word repeated between the state writes (spells "ead0fead"). It
    // stays a function-local const: the file-scope enum spelling costs the
    // section 4 bytes of literal pool.
    const u32 fill = 0xead0fead;

    *p++ = 0x300;
    *p++ = 0x0002025e;
    *p++ = 0;
    *p++ = 0x00900251;
    for (u32 i = 5; i != 0; i--)
    {
        *p++ = fill;
        *p++ = fill;
    }
    *p++ = 0;
    *p++ = 0x01d00200;
    for (u32 i = 15; i != 0; i--)
    {
        *p++ = fill;
        *p++ = fill;
    }
    *p++ = 0;
    *p++ = 0x00010229;
    *p++ = 0;
    *p++ = 0x01d00200;
    for (u32 i = 15; i != 0; i--)
    {
        *p++ = fill;
        *p++ = fill;
    }
    *p++ = 0;
    *p++ = 0x00010244;
    return p;
}

// Appends {0, 0x00200080, 0, 0} when `flag` is set, then
// {0, 0x000f008f, 1, 0x000f01c6, 0, 0x000f01c6 & ~(0x000f008f >> 5)}.
// Retail span 0x0016ef24..0x0016ef7c (0x58, incl. the 3-word pool). The stub
// table row for 0x0016ef24 is 0xc0 because Ghidra did not split the
// zero-initialiser at 0x0016ef7c.
extern "C" __declspec(noinline) u32* func_0016ef24(u32* p, s32 flag)
{
    if (flag != 0)
    {
        *p++ = 0;
        *p++ = 0x00200080;
        *p++ = 0;
        *p++ = 0;
    }
    *p++ = 0;
    *p++ = 0x000f008f;
    *p++ = 1;
    *p++ = 0x000f01c6;
    *p++ = 0;
    *p++ = 0x000f01c6 & ~(0x000f008f >> 5);
    return p;
}

// Appends {0, 0x00200080, 0, 0} when `flag` is set, then {0x13000, 0x000f0080}.
// Retail span 0x0016f8bc..0x0016f8f4 (0x38, incl. the 2-word pool).
extern "C" __declspec(noinline) u32* func_0016f8bc(u32* p, s32 flag)
{
    if (flag != 0)
    {
        *p++ = 0;
        *p++ = 0x00200080;
        *p++ = 0;
        *p++ = 0;
    }
    *p++ = 0x13000;
    *p++ = 0x000f0080;
    return p;
}

// Appends the fixed 12-word GX state block
//   {0, 0x00010040, base, base - 0xe10000, 0x01010000, 0x000f0101,
//    0, v, 0, v | (v >> 8), 0xf40, 0x000f0107}
// (base 0x00e40100, v 0x00010104), the optional 4-word block
// {1, t, 1, t & ~1} (t = 0x000f0107 + 10) and the trailing
// {0xf, 0x80310112, 0xf, 0, 0, 0}.
// Retail span 0x0016ecfc..0x0016ed98 (156 bytes, incl. the literal pool); a
// 4-byte tail function follows at 0x0016ed98.
extern "C" __declspec(noinline) u32* func_0016ecfc(u32* p, s32 flag)
{
    const u32 base = 0x00e40100;
    const u32 value = 0x00010104;

    *p++ = 0;
    *p++ = 0x00010040;
    *p++ = base;
    *p++ = base - 0xe10000;
    *p++ = 0x01010000;
    *p++ = 0x000f0101;
    *p++ = 0;
    *p++ = value;
    *p++ = 0;
    *p++ = value | (value >> 8);
    *p++ = 0xf40;
    *p++ = 0x000f0107;
    if (flag != 0)
    {
        const u32 next = 0x000f0107 + 10;
        *p++ = 1;
        *p++ = next;
        *p++ = 1;
        *p++ = next & ~1u;
    }
    *p++ = 0xf;
    *p++ = 0x80310112;
    *p++ = 0xf;
    *p++ = 0;
    *p++ = 0;
    *p++ = 0;
    return p;
}

// Emits the whole matrix-setup block into the caller's command stream and returns
// the cursor past it.
u32* nngx::BuildMatrixCommandBlock(u32* p)
{
    u32 zero = 0;
    u32* q = func_0016f314(p);

    *q++ = zero;
    *q++ = 0x000f0201;
    *q++ = zero;
    *q++ = 0x000f0201 + 1;
    memset(q, 0, 0x98);
    q[1] = 0x823f0203;
    q += 0x98 / 4;
    // 12-entry {index, 0x803f0232, 0, 0, 0, 0} table.
    for (u32 i = 0; i < 12; i++)
    {
        *q++ = i;
        *q++ = 0x803f0232;
        *q++ = zero;
        *q++ = zero;
        *q++ = zero;
        *q++ = zero;
    }
    *q++ = zero;
    *q++ = 0x000100e0;

    u32* r = func_0016ef24(q, 1);
    r = func_0016f8bc(r, 1);
    *r++ = zero;
    *r++ = 0x00010062;
    *r++ = zero;
    *r++ = 0x00010062 + 0xb6;
    *r++ = zero;
    *r++ = 0x00010062 - 0x1b;
    r = func_0016ecfc(r, 1);
    *r++ = zero;
    *r++ = 0x000f011b;
    return r;
}
