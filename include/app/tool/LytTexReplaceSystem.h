#ifndef MOMIJIS_APP_TOOL_LYTTEXREPLACESYSTEM_H
#define MOMIJIS_APP_TOOL_LYTTEXREPLACESYSTEM_H

#include <nn/types.h>

// app::tool::LytTexReplaceSystem (RTTI index 1113, typeinfo 0x00624f70), 0x10 bytes.
// vtables: 0x00646e8c
class AsyncFileManager;
class CtrHeapBase;
class LytTexData;
class Picture;
class TextureInfo;

namespace app
{
namespace tool
{
class LytTexReplaceSystem
{
public:
    virtual ~LytTexReplaceSystem();              // +0x00 0x003035f8 _ZN3app4tool19LytTexReplaceSystemD1Ev
    void CreateLytTexData(LytTexData * lytTexData, CtrHeapBase * heap, u8, u8, AsyncFileManager * fileManager); // 0x002f0304
    void LoadTexture(CtrHeapBase * param_1, u8, u8, u8, u8); // 0x00302fd4
    void ReplaceTexture(u8, Picture * param_2, u8, u8); // 0x0030313c
    void ReplaceTextureStatic(TextureInfo * param_1, Picture * param_2, u8, u8); // 0x003033dc

private:
    // vptr at +0x0
    void * replacementSlots;    // 0x4
    u32 replacementSlotCount;    // 0x8
    AsyncFileManager * asyncFileManager;    // 0xc
};

typedef char __size_check_LytTexReplaceSystem[(sizeof(LytTexReplaceSystem) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_LYTTEXREPLACESYSTEM_H
