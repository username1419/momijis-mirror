#ifndef MOMIJIS_APP_BOX_BOXAPPSETUP_H
#define MOMIJIS_APP_BOX_BOXAPPSETUP_H

#include <nn/types.h>

// App::Box::BoxAppSetup (Ghidra struct /App/Box/BoxAppSetup), 0x98 bytes, not polymorphic.
class AsyncFileManager;
class Heap;

namespace App
{
namespace Box
{
class BoxAppSetup
{
public:
    void BinLinkLoad(Heap * param_1);                                             // 0x002ccf14
    void GetMoveMode(void);                                                       // 0x002ccf78
    void BinLinkClose(Heap * param_1);                                            // 0x002ccfc8
    void GetSelectMode(void);                                                     // 0x002ccff4
    void IsBinLinkLoad(void);                                                     // 0x002cd044
    void GetArcReadBuff(u8);                                                      // 0x002cd078
    void GetOtherMessage(void);                                                   // 0x002cd084
    void SetOtherMessage(u8);                                                     // 0x002cd08c
    void IsResourceLoaded(u8);                                                    // 0x002cd1d0
    void ProcResourceFree(void);                                                  // 0x002cd1e4
    void ProcResourceRead(u8, Heap * param_2, AsyncFileManager * param_3);        // 0x002cd224
    void CreateMenuWindowResource(AsyncFileManager * param_1, Heap * param_2);    // 0x002cd2dc
    void IsMenuWindowResourceLoaded(AsyncFileManager * param_1, Heap * param_2);  // 0x002cd378
    void Update(AsyncFileManager * param_1);                                      // 0x002cd534
    void DeleteMenuWindowResource(void);                                          // 0x00360750
    void GetBinLinkReadBuff(u8);                                                  // 0x004b3870

private:
    u8 m_unk0[0x6c];                                                              // 0x0
    void * m_unk6c;                                                               // 0x6c
    u8 m_unk70[0x18];                                                             // 0x70
    void * m_unk88;                                                               // 0x88
    u8 m_unk8C[0x4];                                                              // 0x8c
    s32 m_unk90;                                                                  // 0x90
    s32 m_unk94;                                                                  // 0x94
};

typedef char __size_check_BoxAppSetup[(sizeof(BoxAppSetup) == 0x98) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_BOX_BOXAPPSETUP_H
