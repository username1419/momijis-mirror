#ifndef MOMIJIS_POKETOOL_POKEMODELSYSTEM_H
#define MOMIJIS_POKETOOL_POKEMODELSYSTEM_H

#include <nn/types.h>

// PokeTool::PokeModelSystem (Ghidra struct /PokeTool/PokeModelSystem), 0x74 bytes, not polymorphic.
class AsyncFileManager;
class BinLinkerAccessor;
class CtrHeapBase;
class HeapOption;
class IGLAllocator;
class PokeModel;
class SetupOption;
class SimpleParam;

namespace PokeTool
{
class PokeModelSystem
{
public:
    void GetDataIdx(u8, u8, u8);                 // 0x00442b90
    void GetFlgData(u8, u8, u8);                 // 0x00442c44
    void DeleteModel(PokeModel * param_1);       // 0x00442d60
    void CreateSystem(IGLAllocator * param_1, u8, u8); // 0x00442e74
    void InitSystemAsync(CtrHeapBase * param_1, CtrHeapBase * param_2, AsyncFileManager * param_3, u8); // 0x00443298
    void TermSystemAsync(void);                  // 0x004434f0
    void CreateModelSimple(SimpleParam * param_1, SetupOption * param_2); // 0x00443650
    void GetPokeShaderPath(u8);                  // 0x004437b0
    void CreatePokeModelHeap(CtrHeapBase * param_1, HeapOption * param_2); // 0x00443808
    void DeletePokeModelHeap(void);              // 0x00443938
    void CalcPokeModelHeapSize(HeapOption * param_1); // 0x00443c18
    void IsFinishInitSystemAsync(void);          // 0x00443c38
    void IsFinishTermSystemAsync(void);          // 0x00443cb0
    void Update(void);                           // 0x00443cec
    void GetPokeShaderPathNum(void);             // 0x004c3224

private:
    u8 m_unk0[0x4];                              // 0x0
    CtrHeapBase * m_unk4;                        // 0x4
    CtrHeapBase * m_unk8;                        // 0x8
    s32 * m_unkc;                                // 0xc
    s32 m_unk10;                                 // 0x10
    s32* m_unk14;                                // 0x14
    u8 m_unk18[0x4];                             // 0x18
    void * m_unk1c;                              // 0x1c
    u8 m_unk20[0x4];    // BinLinkerAccessor
    IGLAllocator * m_unk24;                      // 0x24
    s32* m_unk28;                                // 0x28
    u8 m_unk2c[0x4];                             // 0x2c
    void * m_unk30;                              // 0x30
    void * m_unk34;                              // 0x34
    void * m_unk38;                              // 0x38
    u32 m_unk3c;                                 // 0x3c
    void* m_unk40;                               // 0x40
    u8 m_unk44[0x4];                             // 0x44
    u32 m_unk48;                                 // 0x48
    u8 m_unk4c[0x4];                             // 0x4c
    void* m_unk50;                               // 0x50
    u8 m_unk54[0x4];                             // 0x54
    s32 * m_unk58;                               // 0x58
    s32 * m_unk5c;                               // 0x5c
    void * m_unk60;                              // 0x60
    void * m_unk64;                              // 0x64
    void * m_unk68;                              // 0x68
    s32 m_unk6c;                                 // 0x6c
    s32 m_unk70;                                 // 0x70
};

typedef char __size_check_PokeModelSystem[(sizeof(PokeModelSystem) == 0x74) ? 1 : -1];
}

#endif // MOMIJIS_POKETOOL_POKEMODELSYSTEM_H
