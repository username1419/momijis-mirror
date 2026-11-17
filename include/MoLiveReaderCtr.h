#ifndef MOMIJIS_MOLIVEREADERCTR_H
#define MOMIJIS_MOLIVEREADERCTR_H

#include <nn/types.h>

// Client callback table installed by the MoLive demuxer (the object at +0x8 of
// a MoLiveReaderCtr). It is a plain C function-pointer table, not a C++ vtable.
struct MoLiveReaderDelegate
{
    void (*pfn0)(void* pStream);                  // 0x0
    void* (*pfn1)(void* pStream);                 // 0x4
    void (*pfn2)(void* pStream, u32 param);       // 0x8
    void (*pfn3)(void* pStream);                  // 0xc
    void (*pfn4)(void* pStream);                  // 0x10
    void (*pfn5)(void* pStream);                  // 0x14
    void (*pfn6)(void* pStream);                  // 0x18
    void (*pfn7)(void* pStream);                  // 0x1c
};

// CTR-side reader object created by mwmomoflexDemuxerCreate (typeinfo
// 0x00621724, vtable 0x0063d83c). It owns no state: every virtual forwards to
// the client callback table (m_pDelegate) with the MoLive stream handle
// (m_pStream). Slot 11 is the empty destructor, slot 12 the deleting one.
class MoLiveReaderCtr
{
    void* m_pStream;                            // 0x4, opaque MoLive stream handle
    MoLiveReaderDelegate* m_pDelegate;          // 0x8, client callback table

public:
    // Declared first on purpose: it is the class key function, so keeping its
    // definition out of C++ stops armcc from emitting a second _ZTV for the
    // class. In the retail vtable it sits in slot 11.
    virtual ~MoLiveReaderCtr();
    virtual void CallDelegate1();
    virtual int ReturnFalse();
    virtual void CallDelegate0();
    virtual int ReturnTrue();
    virtual void NoOp();
    virtual void GetPosition(u32 param, u32* pOut);
    virtual void CallDelegate3();
    virtual void CallDelegate4();
    virtual void CallDelegate6();
    virtual void CallDelegate5();
    virtual void CallDelegate7();
};

#endif // MOMIJIS_MOLIVEREADERCTR_H
