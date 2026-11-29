#ifndef MOMIJIS_APP_POKELIST_POKELISTBASEFRAME_H
#define MOMIJIS_APP_POKELIST_POKELISTBASEFRAME_H

#include <nn/types.h>

// App::PokeList::PokeListBaseFrame (RTTI index 1057, typeinfo 0x00624c98), 0x68 bytes.
// Base chain: applib::frame::CellSuper, App::PokeList::PokeListDrawListener
// vtables: 0x00646214, 0x00646268
class APP_PARAM;
class CONTEXT_PARAM;
class WordSetLoader;

namespace gfl2
{
namespace heap
{
struct CtrHeapBase;
}
}

namespace App
{
namespace PokeList
{
class PokeListBaseFrame
{
public:
    // The heap wrapper the frame is handed at +0x24; only its heap pointer at
    // +0x8 is read.
    struct FrameHeap
    {
        void* m_unk0;                             // 0x0
        void* m_unk4;                             // 0x4
        gfl2::heap::CtrHeapBase* pHeap;           // 0x8
    };

    virtual ~PokeListBaseFrame();                // +0x00 0x002e9ca8 _ZN3App8PokeList17PokeListBaseFrameD1Ev
    virtual s32 InitFunc();                       // +0x08 0x002e99d0 _ZN3App8PokeList17PokeListBaseFrame8InitFuncEv
    virtual void UpdateFunc();                      // +0x0c 0x002e9254 _ZN3App8PokeList17PokeListBaseFrame7UpdateFuncEv
    virtual void DrawFunc();                      // +0x10 0x002e99c4 _ZN3App8PokeList17PokeListBaseFrame8DrawFuncEv
    virtual void EndFunc();                      // +0x14 0x002e98bc _ZN3App8PokeList17PokeListBaseFrame7EndFuncEv
    virtual void VFunc6();                      // +0x18 0x002e96b0 _ZN3App8PokeList17PokeListBaseFrame6VFunc6Ev
    virtual void vfunc_7();                      // +0x1c 0x00103e62 stub
    virtual void vfunc_8();                      // +0x20 0x00103e62 stub
    virtual void vfunc_9();                      // +0x24 0x00103e62 stub
    virtual void vfunc_10();                     // +0x28 0x00103e62 stub
    virtual void vfunc_11();                     // +0x2c 0x00103e62 stub
    virtual void vfunc_12();                     // +0x30 0x00103e62 stub
    virtual void vfunc_13();                     // +0x34 0x00103e62 stub
    virtual void VFunc14();                     // +0x38 0x002e970c _ZN3App8PokeList17PokeListBaseFrame7VFunc14Ei
    virtual void VFunc15();                     // +0x3c 0x002e9870 _ZN3App8PokeList17PokeListBaseFrame7VFunc15Ei
    virtual void VFunc16();                     // +0x40 0x002e96b8 _ZN3App8PokeList17PokeListBaseFrame7VFunc16Ei
    virtual void VFunc17();                     // +0x44 0x002e97cc _ZN3App8PokeList17PokeListBaseFrame8VFunc17Ev
    virtual bool IsFinished();                     // +0x4c 0x002eb25c _ZN3App8PokeList17PokeListBaseFrame8IsFinishedEv
    void RebootPokeList(CONTEXT_PARAM * param_1); // 0x002e97c4
    void Setup(APP_PARAM * param_1, CONTEXT_PARAM * param_2); // 0x002e97dc

private:
    // vptr at +0x0
    u8 m_unk4[0x20];                             // 0x4..0x23
    FrameHeap* m_pHeap;                          // 0x24
    void* m_pRenderingManager;                   // 0x28
    APP_PARAM* m_pAppParam;                      // 0x2c
    CONTEXT_PARAM* m_pContextParam;              // 0x30
    u8 m_unk34[0xc];                             // 0x34..0x3f
    u8 m_unk40[0x4];                             // 0x40..0x43
    void* m_pUnk44;                              // 0x44
    void* m_pView;                               // 0x48
    void* m_pUnk28;                              // 0x4c
    void* m_pMsgData;                            // 0x50
    void* m_pWordSet;                            // 0x54
    WordSetLoader* m_pWordSetLoader;             // 0x58
    void* m_pFileBuffer;                         // 0x5c
    u8 m_unk60[0x4];                             // 0x60..0x63
    u8 m_bLoadState;                             // 0x64
    u8 m_bLoadPhase;                             // 0x65
    u8 m_cUnk66;                                 // 0x66
    u8 m_unk67;                                  // 0x67
};

typedef char __size_check_PokeListBaseFrame[(sizeof(PokeListBaseFrame) == 0x68) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_POKELIST_POKELISTBASEFRAME_H
