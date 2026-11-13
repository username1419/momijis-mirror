// System::DressUpParamSaveData::DressUpParamSaveData @ 0x003f8a10 (44-byte
// retail span, 0x003f8a10..0x003f8a3c).
// Clears 14 of the record's 19 bit fields. The top bits of every word belong to
// fields it leaves alone (0xe0000000 / 0xf0000000 / 0xc0000000 / 0x8ff00000
// survive a call), so the record keeps them. The order of the clears below is
// retail's, not the declaration order.
//
// Image symbol: _ZN6System20DressUpParamSaveDataC1Ev
//
// Lane: semantic. Ghidra split the constructor at 0x003f8a3c: retail reads the
// four words, builds one bic chain per word and stores them back, and that tail
// (up to the `stm`/`pop` at 0x003f8a64..0x003f8a6c) is filed as FUN_003f8a3c,
// outside this pin. Any source form emits the whole constructor, return
// included, inside the 44 bytes the pin owns.
#include <System/DressUpParamSaveData.h>

namespace System
{
namespace
{
    // The record's bit-field layout (16 bytes, 19 fields). The last field of every
    // word is not cleared by the constructor.
    struct DressUpParamSaveDataBits
    {
        u32 m_w0a : 3; // +0x00 bits 0..2
        u32 m_w0b : 7; // +0x00 bits 3..9
        u32 m_w0c : 3; // +0x00 bits 10..12
        u32 m_w0d : 7; // +0x00 bits 13..19
        u32 m_w0e : 3; // +0x00 bits 20..22
        u32 m_w0f : 6; // +0x00 bits 23..28
        u32 m_w0g : 3; // +0x00 bits 29..31 (kept)

        u32 m_w1a : 9; // +0x04 bits 0..8
        u32 m_w1b : 7; // +0x04 bits 9..15
        u32 m_w1c : 2; // +0x04 bits 16..17
        u32 m_w1d : 8; // +0x04 bits 18..25
        u32 m_w1e : 2; // +0x04 bits 26..27
        u32 m_w1f : 4; // +0x04 bits 28..31 (kept)

        u32 m_w2a : 30; // +0x08 bits 0..29
        u32 m_w2b : 2;  // +0x08 bits 30..31 (kept)

        u32 m_w3a : 20; // +0x0c bits 0..19
        u32 m_w3b : 8;  // +0x0c bits 20..27 (kept)
        u32 m_w3c : 3;  // +0x0c bits 28..30
        u32 m_w3d : 1;  // +0x0c bit 31 (kept)
    };

    typedef char __size_check_DressUpParamSaveDataBits[(sizeof(DressUpParamSaveDataBits) == 0x10) ? 1 : -1];
} // namespace

DressUpParamSaveData::DressUpParamSaveData()
{
    DressUpParamSaveDataBits* pBits = (DressUpParamSaveDataBits*)this;

    pBits->m_w0a = 0;
    pBits->m_w0c = 0;
    pBits->m_w0b = 0;
    pBits->m_w0e = 0;
    pBits->m_w0d = 0;
    pBits->m_w0f = 0;

    pBits->m_w1a = 0;
    pBits->m_w1c = 0;
    pBits->m_w1b = 0;
    pBits->m_w1e = 0;
    pBits->m_w1d = 0;

    pBits->m_w2a = 0;

    pBits->m_w3a = 0;
    pBits->m_w3c = 0;
}
} // namespace System
