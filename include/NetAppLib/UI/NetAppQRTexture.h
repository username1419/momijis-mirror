#ifndef MOMIJIS_NETAPPLIB_UI_NETAPPQRTEXTURE_H
#define MOMIJIS_NETAPPLIB_UI_NETAPPQRTEXTURE_H

#include <nn/types.h>

// NetAppLib::UI::NetAppQRTexture (RTTI index 2061, typeinfo 0x00627ef0), 0x20 bytes.
// vtables: 0x0064de0c
class ApplicationWorkBase;
class Picture;
class QRRGBImageInfo;

namespace NetAppLib
{
namespace UI
{
class NetAppQRTexture
{
public:
    virtual ~NetAppQRTexture();                  // +0x00 0x00473940 _ZN9NetAppLib2UI15NetAppQRTextureD1Ev
    void AssignTextureToPicturePane(Picture * param_1); // 0x003033cc
    void Build(QRRGBImageInfo * param_1);        // 0x0047371c

private:
    // vptr at +0x0
    ApplicationWorkBase * m_unk4;                // 0x4
    u8 m_unk8[0x10];                             // 0x8
    u32 m_unk18;                                 // 0x18
    void * m_unk1c;                              // 0x1c
};

typedef char __size_check_NetAppQRTexture[(sizeof(NetAppQRTexture) == 0x20) ? 1 : -1];
}
}

#endif // MOMIJIS_NETAPPLIB_UI_NETAPPQRTEXTURE_H
