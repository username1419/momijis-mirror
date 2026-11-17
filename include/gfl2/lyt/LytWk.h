#ifndef MOMIJIS_GFL2_LYT_LYTWK_H
#define MOMIJIS_GFL2_LYT_LYTWK_H

#include <nn/types.h>

// gfl2::lyt::LytWk (Ghidra struct /gfl2/lyt/LytWk), 0x8 bytes, not polymorphic.
class LytMultiResID;
class LytWkInner_1;
class Pane;
class Parts;

namespace gfl2
{
namespace lyt
{
class LytWk
{
public:
    void SetAnimeFrame(u8, u8);                  // 0x003593e4
    void SetAutoAnimeSpeed(u8);                  // 0x003593f8
    void UnBindAnime(u8);                        // 0x0035b53c
    void SetAutoAnime(u8, u8);                   // 0x0035b5c8
    void BindAnime(u8, u8);                      // 0x0035bf2c
    void GetHitPane(u8, u8, Pane * param_3);     // 0x004b5634
    void GetPartsPane(u8);                       // 0x004b56b0
    void GetPicturePane(u8);                     // 0x004b56f0
    void GetTextBoxPane(u8);                     // 0x004b5730
    void GetBoundingPane(u8);                    // 0x004b5770
    Pane * GetPane(u8);                          // 0x004b57b0
    void IsAnimeEnd(u8);                         // 0x004b5a38
    bool IsBindAnime(u8);                        // 0x004b5b58
    void GetWindowPane(Parts * param_1, u8, LytMultiResID * param_3); // 0x004b5d24
    void GetAnimeMaxFrame(u8);                   // 0x004b615c
    void GetLayoutCore(void);                    // 0x004b6244
    void GetResource(void);                      // 0x004b63a4
    void IsDrawing(void);                        // 0x004b689c

private:
    u8 m_unk0[0x4];                              // 0x0
    LytWkInner_1 * m_unk4;                       // 0x4
};

typedef char __size_check_LytWk[(sizeof(LytWk) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_LYT_LYTWK_H
