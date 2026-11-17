#ifndef MOMIJIS_APP_FINDERSTUDIO_STATIC_IMAGEDBUTIL_H
#define MOMIJIS_APP_FINDERSTUDIO_STATIC_IMAGEDBUTIL_H

#include <nn/types.h>

// App::FinderStudio::Static::ImageDBUtil (Ghidra struct /App/FinderStudio/Static/ImageDBUtil), 0x24 bytes, not polymorphic.
// Ghidra struct extent 0x21, alignment 4.
class CtrHeapBase;
class Result;
class wchar16;

namespace App
{
namespace FinderStudio
{
namespace Static
{
class ImageDBUtil
{
public:
    void CheckSDCard(Result * param_1, CtrHeapBase * param_2);                          // 0x002ca068
    void DeleteImage(CtrHeapBase * param_1, wchar16 * param_2);                         // 0x002ca0b0
    void StartLoadImage(CtrHeapBase * param_1, wchar16 * param_2, void * param_3, u8);  // 0x002ca14c
    void StartSaveImage(CtrHeapBase * param_1, wchar16 * param_2, void * param_3);      // 0x002ca180
    void DeleteColorBuffer(void * param_1);                                             // 0x002ca2dc
    void IsFinishLoadImage(void);                                                       // 0x002ca318
    void IsFinishSaveImage(void);                                                       // 0x002ca51c
    void CreateColorBuffer(CtrHeapBase * param_1, u8, u8);                              // 0x00360808

private:
    CtrHeapBase * m_unk0;                                                               // 0x0
    u8 m_unk4[0x4];                                                                     // 0x4
    wchar16 * m_unk8;                                                                   // 0x8
    void * m_unkc;                                                                      // 0xc
    void * m_unk10;                                                                     // 0x10
    u8 m_unk14;                                                                         // 0x14
    u8 m_unk18[0x8];                                                                    // 0x18
    s8 m_unk20;                                                                         // 0x20
    u8 m_unk21[0x3];                                                                    // 0x21
};

typedef char __size_check_ImageDBUtil[(sizeof(ImageDBUtil) == 0x24) ? 1 : -1];
}
}
}

#endif // MOMIJIS_APP_FINDERSTUDIO_STATIC_IMAGEDBUTIL_H
