#ifndef MOMIJIS_FIELD_WORLD_H
#define MOMIJIS_FIELD_WORLD_H

#include <nn/types.h>

#include <gfl2/fs/BinLinkerAccessor.h>

// Field::World (Ghidra struct /Field/World), 0x3c bytes, not polymorphic.
namespace gfl2
{
namespace fs
{
class AsyncFileManager;
}
namespace heap
{
struct CtrHeapBase;
typedef s32 HeapId;
}
namespace math
{
class Vector3;
}
} // namespace gfl2

namespace Field
{
class World
{
public:
    World(gfl2::heap::HeapId heapId);            // 0x003a4920
    void Initialize(u8, gfl2::fs::AsyncFileManager* param_2); // 0x003a41b0
    void InitializeWait(void);                   // 0x003a4364
    void Terminate(void);                        // 0x003a475c
    void GetWorldID(void);                       // 0x004ba324
    void GetZoneNum(void);                       // 0x004ba32c
    void GetZoneInfo(u8);                        // 0x004ba334
    void GetWorldInfo(void);                     // 0x004ba36c
    void IsHitZoneInfo(gfl2::math::Vector3* param_1, u8); // 0x004ba42c
    void GetZoneIndexInArea(u8);                 // 0x004ba518

private:
    u16 m_unk0;                                  // 0x00
    u8 m_unk2[0x2];                              // 0x02
    gfl2::heap::CtrHeapBase* m_unk4;             // 0x04 the child heap created in the ctor
    gfl2::fs::AsyncFileManager* m_unk8;          // 0x08
    void* m_unkc;                                // 0x0c
    gfl2::fs::BinLinkerAccessor m_unk10;         // 0x10
    s32* m_unk14;                                // 0x14
    s32 m_unk18;                                 // 0x18
    u32 m_unk1c;                                 // 0x1c
    s32 m_unk20;                                 // 0x20
    s32 m_unk24;                                 // 0x24
    u32 m_unk28;                                 // 0x28
    u32* m_unk2c;                                // 0x2c
    gfl2::heap::CtrHeapBase* m_unk30;            // 0x30
    s32* m_unk34;                                // 0x34
    void* m_unk38;                               // 0x38
};

typedef char __size_check_World[(sizeof(World) == 0x3c) ? 1 : -1];
} // namespace Field

#endif // MOMIJIS_FIELD_WORLD_H
