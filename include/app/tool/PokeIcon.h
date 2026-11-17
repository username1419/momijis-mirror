#ifndef MOMIJIS_APP_TOOL_POKEICON_H
#define MOMIJIS_APP_TOOL_POKEICON_H

#include <nn/types.h>

// app::tool::PokeIcon (RTTI index 1124, typeinfo 0x00624fd8), 0x18 bytes.
// vtables: 0x00646f74
class CoreParam;
class CtrHeapBase;
class Picture;

namespace app
{
namespace tool
{
class PokeIcon
{
public:
    virtual ~PokeIcon();                                                              // +0x00 0x0030ce18 _ZN3app4tool8PokeIconD1Ev
    void CopyTextureBuffer(u8, u8);                                                   // 0x002efec0
    void IsFileOpen(void);                                                            // 0x0030c6fc
    void IsFileClose(void);                                                           // 0x0030c704
    void ReadRequest(u8, CoreParam * param_2, u8);                                    // 0x0030c70c
    void FileOpenSync(CtrHeapBase * param_1);                                         // 0x0030c81c
    void IsModuleFree(void);                                                          // 0x0030c840
    void FileCloseSync(void);                                                         // 0x0030c848
    void IsLoadFinished(u8);                                                          // 0x0030c884
    void GetResourceIndex(CoreParam * param_1, u8);                                   // 0x0030c960
    void AllocTextureBuffer(u8);                                                      // 0x0030c9d4
    void ReplacePaneTexture(u8, CoreParam * param_2, Picture * param_3, u8, u8, u8);  // 0x0030c9dc
    void ReplaceReadTexture(u8, Picture * param_2, u8, u8);                           // 0x0030cb94
    void LoadDummyTextureRequest(void);                                               // 0x0030cbe0
    void ReplaceReadDummyTexture(Picture * param_1, u8, u8);                          // 0x0030cc38
    void CancelLoadTextureRequest(u8);                                                // 0x0030cc9c
    void IsLoadDummyTextureFinished(void);                                            // 0x0030cca4
    void FileOpen(CtrHeapBase * param_1);                                             // 0x0030ccdc
    void FileClose(CtrHeapBase * param_1);                                            // 0x0030cd00

private:
    // vptr at +0x0
    u8 m_unk4[0x4];                                                                   // 0x4
    CtrHeapBase * m_unk8;                                                             // 0x8
    CtrHeapBase * m_unkc;                                                             // 0xc
    u8 m_unk10[0x4];                                                                  // 0x10
    u32 m_unk14;                                                                      // 0x14
};

typedef char __size_check_PokeIcon[(sizeof(PokeIcon) == 0x18) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_POKEICON_H
