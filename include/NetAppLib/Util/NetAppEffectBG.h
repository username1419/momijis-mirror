#ifndef MOMIJIS_NETAPPLIB_UTIL_NETAPPEFFECTBG_H
#define MOMIJIS_NETAPPLIB_UTIL_NETAPPEFFECTBG_H

#include <nn/types.h>

// NetAppLib::Util::NetAppEffectBG (RTTI index 2075, typeinfo 0x00627f9c), 0xf0 bytes.
// Base chain: NetAppLib::Util::INetAppEffectBGResourceProvider
// vtables: 0x0064e048
class ApplicationWorkBase;
class BUFFER_CLEAR_SETTING;
class EffectUtil;

namespace NetAppLib
{
namespace Util
{
class NetAppEffectBG
{
public:
    virtual void GetLayoutWork(void);                  // +0x00 0x00476d20 _ZN9NetAppLib4Util14NetAppEffectBG13GetLayoutWorkEv
    virtual void GetResource(void);                  // +0x04 0x00476aa8 _ZN9NetAppLib4Util14NetAppEffectBG11GetResourceEv
    virtual void GetResourceById(void);                  // +0x08 0x0047a374 _ZN9NetAppLib4Util14NetAppEffectBG15GetResourceByIdEj
    virtual ~NetAppEffectBG();                   // +0x0c 0x004774fc _ZN9NetAppLib4Util14NetAppEffectBGD1Ev
    void Update(void);                           // 0x0030d0c0
    void Cleanup(void);                          // 0x0030d644
    void PopClearColor(void);                    // 0x00401398
    void PushClearColor(f32 param_1, f32 param_2, f32 param_3, f32 param_4); // 0x00476ad8
    void SetLowerCamera(f32 param_1, f32 param_2, f32 param_3, f32 param_4, f32 param_5, f32 param_6, f32 param_7, f32 param_8, f32 param_9, f32 param_10, f32 param_11, f32 param_12); // 0x00476bc0
    void SetUpperCamera(f32 param_1, f32 param_2, f32 param_3, f32 param_4, f32 param_5, f32 param_6, f32 param_7, f32 param_8, f32 param_9, f32 param_10, f32 param_11, f32 param_12); // 0x00476c70
    void Setup(ApplicationWorkBase * param_1, u32 * param_2, u32 param_3); // 0x00476d50

private:
    // vptr at +0x0
    ApplicationWorkBase * m_unk4;                // 0x4
    u8 effectUtil[0x1];    // EffectUtil
    u8 m_unk9[0x27];
    u32 m_unk30;                       // 0x30
    s32 * m_unk34;                               // 0x34
    s32 m_unk38;                       // 0x38
    u8 m_unk3c[0x4];
    s32 * m_unk40;                               // 0x40
    s32 * m_unk44;                               // 0x44
    s32 m_unk48;                       // 0x48
    u8 m_unk4c[0x4];
    s32 * m_unk50;                               // 0x50
    s32 * m_unk54;                               // 0x54
    u8 bufferClearSetting_1[0x16];    // BUFFER_CLEAR_SETTING
    u8 m_unk6e[0x2];                             // 0x6e
    u8 bufferClearSetting_2[0x16];    // BUFFER_CLEAR_SETTING
    u8 m_unk86[0x62];                            // 0x86
    u32 m_unke8;                                 // 0xe8
    u32 * m_unkec;                               // 0xec
};

typedef char __size_check_NetAppEffectBG[(sizeof(NetAppEffectBG) == 0xf0) ? 1 : -1];
}
}

#endif // MOMIJIS_NETAPPLIB_UTIL_NETAPPEFFECTBG_H
