// fs_AsyncFileManager_ReqList_ctor @ 0x0034a2dc (28-byte retail span,
// 0x0034a2dc..0x0034a2f7: the 24-byte body plus the 4-byte vtable literal it
// stores).
// gfl2::fs::List's constructor: publishes the class vtable and starts the list
// with an empty (null) head and tail.
//
// The plain-C image symbol is what the ported AsyncFileManager code imports, so
// the constructor is pinned to it (see include/gfl2/fs/List.h).
#include <gfl2/fs/List.h>

namespace gfl2
{
namespace fs
{
    List::List()
    {
        pNext = NULL;
        pPrev = NULL;
    }
} // namespace fs
} // namespace gfl2
