#ifndef MOMIJIS_GFL2_FS_FILETHREAD_H
#define MOMIJIS_GFL2_FS_FILETHREAD_H

#include <nn/types.h>

// gfl2::fs::FileThread (RTTI index 1372, typeinfo 0x00625c40), 0x10 bytes.
// Base chain: gfl2::thread::ThreadInterface
// vtables: 0x006484fc
class AsyncFileManager;
class CtrHeapBase;
class Result;

namespace gfl2
{
namespace fs
{
class FileThread
{
public:
    virtual ~FileThread();                       // +0x00 0x0034336c _ZN4gfl22fs10FileThreadD1Ev
    virtual void vfunc_2(void);                  // +0x08 0x00342b40 _ZN4gfl22fs10FileThread7vfunc_2Ev
    void HandleArcFileOpen(FileThread * fileThread, u8); // 0x00342374
    void HandleArcFileClose(u8, u8);             // 0x0034252c
    void HandleElemType1(FileThread * param_1, u8); // 0x00342730
    void HandleArcFileLoadDataBuf(void);         // 0x0034295c
    void Initialize(Result * result, void * thread, CtrHeapBase * heap, s8 * name, s8 * path, u8, u8, u8); // 0x003443d4
    void HandleElemType9(void);                  // 0x0034a828
    void HandleElemType8(void);                  // 0x0034a8a0
    void HandleArcFileLoadDataPieceBuf(void);    // 0x0034a960

private:
    // vptr at +0x0
    u8 m_unk4[0x8];                              // 0x4
    AsyncFileManager * asyncFileManager;    // 0xc
};

typedef char __size_check_FileThread[(sizeof(FileThread) == 0x10) ? 1 : -1];
}
}

#endif // MOMIJIS_GFL2_FS_FILETHREAD_H
