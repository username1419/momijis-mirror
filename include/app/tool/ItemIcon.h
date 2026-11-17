#ifndef MOMIJIS_APP_TOOL_ITEMICON_H
#define MOMIJIS_APP_TOOL_ITEMICON_H

#include <nn/types.h>

// app::tool::ItemIcon (RTTI index 1122, typeinfo 0x00624fc8), 0x14 bytes.
// vtables: 0x00646f64
class CtrHeapBase;
class LytTexReplaceSystem;
class Picture;

namespace app
{
namespace tool
{
class ItemIcon
{
public:
    virtual ~ItemIcon();                         // +0x00 0x00308690 _ZN3app4tool8ItemIconD1Ev
    void IsModuleFree(void);                     // 0x003030ec
    void LoadRequest(u8, u8);                    // 0x003083b4
    void FileOpenSync(u8);                       // 0x00308410
    void IsLoadFinished(u8);                     // 0x00308470
    void AllocTextureBuffer(u8);                 // 0x00308478
    void ReplacePaneTexture(u8, u8, Picture * param_3, u8, u8); // 0x00308480
    void ReplaceReadTexture(u8, Picture * param_2, u8, u8); // 0x0030851c
    void FileOpen(CtrHeapBase * heap);           // 0x00308568
    void FileClose(CtrHeapBase * param_1);       // 0x0030858c
    void IsFileOpen(void);                       // 0x0030e004
    void IsFileClose(void);                      // 0x0030e028

private:
    // vptr at +0x0
    LytTexReplaceSystem * lytTexReplaceSystem;    // 0x4
    CtrHeapBase * replaceSystemHeap;    // 0x8
    CtrHeapBase * lytTexDataHeap;    // 0xc
    bool initialized;    // 0x10
    u8 m_unk11[0x3];                             // 0x11
};

typedef char __size_check_ItemIcon[(sizeof(ItemIcon) == 0x14) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_ITEMICON_H
