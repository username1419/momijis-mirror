#ifndef MOMIJIS_SAVEDATA_BATTLEFESSAVE_H
#define MOMIJIS_SAVEDATA_BATTLEFESSAVE_H

#include <nn/types.h>

// Savedata::BattleFesSave (vtable group 0x0064d0e8, the object's vptr is
// 0x0064d0f0), a Savedata::SaveDataInterface. Its payload is the 0x39c-byte
// Battle Fes block at +0x04; +0xec of that block holds two 0x138-byte records
// that retail's destructor tears down through __aeabi_vec_dtor with element
// destructor 0x0044eb20, so the block is declared as its head, those records
// and its tail.
//   +0x00 ~BattleFesSave                 0x0044fea4  complete destructor
//   +0x04 ~BattleFesSave                 0x0044fe60  deleting destructor
//   +0x08 vfunc_2                        0x0044fe00  returns this + 4
//   +0x0c GetSize                        0x0044eb04  returns 0x39c
//   +0x10 Init                          0x0044fc98  clears and rebuilds the parties
//   +0x14 CopyFrom                       0x0044fe08  copies 0x39c bytes in
namespace Savedata
{
// The two 0x138-byte records at +0xec. The destructor tears them down with
// __aeabi_vec_dtor and the element destructor 0x0044eb20, whose only work is
// destroying the System::DressUpParamSaveData subobject at +0x114 (0x0044eb0c
// is the constructor counterpart). Nothing proves the record's own type, so
// it is named for its offset and declared only to its extent.
class UnkEC
{
public:
    ~UnkEC();          // 0x0044eb20, the array-element destructor
    u8 m_unk00[0x138]; // +0x00
};

class BattleFesSave
{
public:
    // Never defined or called. It is declared first so the destructor below
    // is not the class's key function: retail keeps the vtable in the raw
    // data tail, so no TU in this tree may emit _ZTV<BattleFesSave>
    // (notes/asm_to_cpp.md).
    virtual void vfunc_0();

    virtual ~BattleFesSave();                // +0x00 complete, +0x04 deleting
    virtual void* GetData();                 // +0x08 payload pointer
    virtual u32 GetSize();                   // +0x0c payload size
    virtual void Init(void* pAllocator);     // +0x10 rebuild from the caller's save heap
    virtual void CopyFrom(const void* pSrc); // +0x14 copy payload in

    void ClearUseShop();                   // 0x0044eb34
    void ZeroClearWinCount();              // 0x0044f804
    u32 IsExistRentalPokemonData() const;  // 0x004c37fc
    u32 GetRank() const;                   // 0x004c38e8

    enum
    {
        kPayloadSize = 0x39c
    };

    // The 0x39c-byte save block at +0x04. The destructor clears all of it in
    // one memclr, and the two records above sit inside it at +0xec, so the
    // block is declared as its head, those records, the flags word Init
    // rewrites and its tail.
    u8 m_payload04[0xe8];   // +0x04
    UnkEC aElem[2];         // +0xec
    u8 m_unk35c[4];         // +0x35c
    u32 m_dwUnk360;         // +0x360, flags word; Init forces its bit pattern
    u8 m_payloadTail[0x3c]; // +0x364
};

typedef char __size_check_BattleFesSave[(sizeof(BattleFesSave) == 0x3a0) ? 1 : -1];
} // namespace Savedata

#endif // MOMIJIS_SAVEDATA_BATTLEFESSAVE_H
