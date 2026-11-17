#ifndef MOMIJIS_APP_TOOL_ITEMICONTOOLEX_H
#define MOMIJIS_APP_TOOL_ITEMICONTOOLEX_H

#include <nn/types.h>

// app::tool::ItemIconToolEx (Ghidra struct /app/tool/ItemIconToolEx), 0x3c bytes, not polymorphic.
class ItemIcon;
class LytMultiResID;
class Picture;

namespace app
{
namespace tool
{
class ItemIconToolEx
{
public:
    void IsReplaced(u8);                         // 0x002f5d7c
    void ReplaceIcon(u8, Picture * param_2);     // 0x002f5ddc
    void SetItemIcon(u8, u8, Picture * param_3); // 0x002f5e60
    void LoadItemIcon(u8, u8);                   // 0x002f5ff8
    void IsLoadItemIcon(u8);                     // 0x002f6078
    void Update(void);                           // 0x002f60dc
    void EndFunc(void);                          // 0x002f6218

private:
    ItemIcon * itemIcon;                         // 0x0
    u8 m_unk4[0xc];                              // 0x4
    u8 lytMultiResID[0x2c];    // LytMultiResID
};

typedef char __size_check_ItemIconToolEx[(sizeof(ItemIconToolEx) == 0x3c) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_TOOL_ITEMICONTOOLEX_H
