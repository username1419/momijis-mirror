#ifndef MOMIJIS_FIELD_WORLD_H
#define MOMIJIS_FIELD_WORLD_H

#include <nn/types.h>

// Field::World (Ghidra struct /Field/World), 0x3c bytes, not polymorphic.
class AsyncFileManager;
class BinLinkerAccessor;
class CtrHeapBase;
class Vector3;

namespace Field
{
class World
{
public:
    void Initialize(u8, AsyncFileManager * param_2); // 0x003a41b0
    void InitializeWait(void);                   // 0x003a4364
    void Terminate(void);                        // 0x003a475c
    void GetWorldID(void);                       // 0x004ba324
    void GetZoneNum(void);                       // 0x004ba32c
    void GetZoneInfo(u8);                        // 0x004ba334
    void GetWorldInfo(void);                     // 0x004ba36c
    void IsHitZoneInfo(Vector3 * param_1, u8);   // 0x004ba42c
    void GetZoneIndexInArea(u8);                 // 0x004ba518

private:
    u16 m_unk0;                        // 0x0
    u8 m_unk2[0x2];
    CtrHeapBase * m_unk4;                        // 0x4
    AsyncFileManager * m_unk8;                   // 0x8
    void * m_unkc;                               // 0xc
    u8 m_unk10[0x4];    // BinLinkerAccessor
    s32 * m_unk14;                               // 0x14
    s32 m_unk18;                                 // 0x18
    u32 m_unk1c;                                 // 0x1c
    s32 m_unk20;                                 // 0x20
    s32 m_unk24;                                 // 0x24
    u32 m_unk28;                                 // 0x28
    u32 * m_unk2c;                               // 0x2c
    CtrHeapBase * m_unk30;                       // 0x30
    s32 * m_unk34;                               // 0x34
    void * m_unk38;                              // 0x38
};

typedef char __size_check_World[(sizeof(World) == 0x3c) ? 1 : -1];
}

#endif // MOMIJIS_FIELD_WORLD_H
