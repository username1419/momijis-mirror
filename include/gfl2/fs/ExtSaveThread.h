#ifndef MOMIJIS_GFL2_FS_EXTSAVETHREAD_H
#define MOMIJIS_GFL2_FS_EXTSAVETHREAD_H

#include <nn/types.h>

// gfl2::fs::ExtSaveThread (RTTI index 1377, typeinfo 0x00625c74), 0xc bytes.
// Base chain: gfl2::thread::ThreadInterface
// vtables: 0x006485a8
class Thread;

namespace gfl2
{
namespace fs
{
class ExtSaveThread
{
public:
    virtual ~ExtSaveThread();                    // +0x00 0x0034648c _ZN4gfl22fs13ExtSaveThreadD1Ev
    virtual void vfunc_2(void);                  // +0x08 0x003463d4 _ZN4gfl22fs13ExtSaveThread7vfunc_2Ev

private:
    // vptr at +0x0
    u8 m_unk4[0x4];                              // 0x4
    Thread * thread;    // 0x8
};

typedef char __size_check_ExtSaveThread[(sizeof(ExtSaveThread) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FS_EXTSAVETHREAD_H
