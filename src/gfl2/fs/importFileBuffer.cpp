// importFileBuffer @ 0x0034d550 (176-byte retail span,
// 0x0034d550..0x0034d5ff).
// Synchronously reads a whole file through AsyncFileManager::SyncFileEasyRead
// and returns the buffer that the file thread allocated. The 0x34-byte request
// is built on the stack: path, tag 0x10, the request key (the address of the
// output pointer), the size out-pointer, the heap twice, flags 0x1000 and the
// Result object. A failed read trips GFLassertStop; retail falls through rather
// than returning.
//
// Image symbol: importFileBuffer (a plain-C frame, so the mangling-free name is
// the retail one).
//
// Lane: semantic. The size argument is declared `float` and the definition is
// `__softfp` because retail copies it out of the stack argument slot with
// vldr/vstr: callers pass the address of their size word there, and the file
// thread writes the real size through it (see
// src/gfl2/ro/RoManager_InitializeStaticModules.cpp). No by-value pointer form
// produces that frame.
#include <nn/types.h>
#include <gfl2/debug/Debug.h>
#include <gfl2/fs/AsyncFileManager.h>
#include <gfl2/fs/AsyncFileManager/FileEasyReadReq.h>
#include <gfl2/fs/Result.h>
#include <gfl2/heap/CtrHeapBase.h>

// Image symbol _ZN4gfl22fs6ResultC1Ev, still the raw stub name: gfl2::fs::Result's
// zeroing constructor (see src/gfl2/fs/Result_Result.cpp).
extern "C" void _ZN4gfl22fs6ResultC1Ev(void* pResult); // gfl2::fs::Result::Result()

// roManager is the caller's ABI slot and is not read here (retail ignores it
// too); it stays a void* so no class type has to be named.
extern "C" __softfp void* importFileBuffer(void* roManager, gfl2::heap::CtrHeapBase* heapBase,
                                           gfl2::fs::AsyncFileManager* pAsyncFileManager, const char* filePath,
                                           float size)
{
    void* pBuffer = 0;

    gfl2::fs::Result result;
    _ZN4gfl22fs6ResultC1Ev(&result);

    // Fields are stored in retail's order, which streams the value of each into
    // the request frame as it is computed, not in layout order.
    gfl2::fs::FileEasyReadReq request;
    request.tag = 0x10;
    request.unk30 = 0;
    request.unk0c = 0;
    request.ppOutBuffer = &pBuffer;
    request.unk20 = 0;
    request.unk2c = 0;
    request.pPath = filePath;
    request.size = size;
    request.pHeap = heapBase;
    request.flags = 0x1000;
    request.pHeap2 = heapBase;
    request.b24 = 1;
    request.pResult = &result;

    pAsyncFileManager->SyncFileEasyRead(&request);

    if (!result.IsSuccess())
        gfl2::debug::GFLassertStop(0, 0, 0);

    return pBuffer;
}
