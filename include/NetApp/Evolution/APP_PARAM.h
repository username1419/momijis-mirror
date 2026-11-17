#ifndef MOMIJIS_NETAPP_EVOLUTION_APP_PARAM_H
#define MOMIJIS_NETAPP_EVOLUTION_APP_PARAM_H

#include <nn/types.h>

// NetApp::Evolution::APP_PARAM (Ghidra struct /NetApp/Evolution/APP_PARAM), 0x34 bytes, not polymorphic.
// Ghidra struct extent 0x31, alignment 4.
class CoreParam;
class CtrHeapBase;

namespace NetApp
{
namespace Evolution
{
class APP_PARAM
{
public:
    void ForgetAndLearnWaza(void);               // 0x00325b88
    void IsAlolaSpecies(CoreParam * param_1);    // 0x003e1e54
    void DoEvolve(CtrHeapBase * param_1);        // 0x003e1e88
    void NextWaza(void);                         // 0x003e1fa8
    void IsForgotWaza(void);                     // 0x004bee64
    void IsForgetCancel(void);                   // 0x004bee80
    void IsAbandonedForget(void);                // 0x004beea4

private:
    u8 m_unk0[0x4];                              // 0x0
    CoreParam * m_unk4;                          // 0x4
    u8 m_unk8[0x8];                              // 0x8
    u8 m_unk10[0x8];                             // 0x10
    u8 m_unk18[0xc];                             // 0x18
    u32 m_unk24;                                 // 0x24
    u8 m_unk28[0x4];                             // 0x28
    u8 m_unk2c[0x5];                             // 0x2c
    u8 m_unk31[0x3];                             // 0x31
};

typedef char __size_check_APP_PARAM[(sizeof(APP_PARAM) == 0x34) ? 1 : -1];
}
}

#endif // MOMIJIS_NETAPP_EVOLUTION_APP_PARAM_H
