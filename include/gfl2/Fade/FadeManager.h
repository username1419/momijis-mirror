#ifndef MOMIJIS_GFL2_FADE_FADEMANAGER_H
#define MOMIJIS_GFL2_FADE_FADEMANAGER_H

#include <nn/types.h>

// gfl2::Fade::FadeManager (Ghidra struct /gfl2/Fade/FadeManager), 0x10 bytes, not polymorphic.
class Vector4;

namespace gfl2
{
namespace Fade
{
class FadeManager
{
public:
    void RequestOut(u8, u8, Vector4 * param_3, Vector4 * param_4, u8, u8); // 0x0035ef4c
    void IsEndStatus(u8);                        // 0x0035f00c
    void SetAnimeSpeed(u8, u8);                  // 0x0035f070
    void ForceDefaultOut(u8);                    // 0x0035f1ac
    void RequestDefaultOut(u8);                  // 0x0035f47c
    void GetColorBufferTexture(u8);              // 0x0035f5d4
    void IsEnd(u8);                              // 0x0035f81c
    void Reset(u8);                              // 0x0035f8b4
    void Update(void);                           // 0x0035f924
    void GetFade(u8);                            // 0x0035f98c
    void ForceOut(u8, Vector4 * param_2);        // 0x0035fa18
    void RequestIn(u8, u8, u8);                  // 0x0035fa8c

private:
    s32 * vtablePointer;    // 0x0
    u8 m_unk4[0xc];                              // 0x4
};

typedef char __size_check_FadeManager[(sizeof(FadeManager) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FADE_FADEMANAGER_H
