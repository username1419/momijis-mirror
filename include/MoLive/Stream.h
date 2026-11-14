#ifndef MOMIJIS_MOLIVE_STREAM_H
#define MOMIJIS_MOLIVE_STREAM_H

#include <nn/types.h>

// MoLive::Stream (typeinfo 0x00626e1c, vtable 0x0064b040): base descriptor of
// one MoLive elementary stream. The two ids at +0x04/+0x08 are serialised as
// varints ahead of the one-byte stream type.
//   +0x00 ~Stream (complete)                0x003d9cd0
//   +0x04 ~Stream (deleting)                0x003d9ca4
//   +0x08 vfunc_2(void* pBuf)               0x004bedd4  serialise, returns size
//   +0x0c vfunc_3(void* pBuf, u32 size)     0x003d9c8c  parse, returns size or -1
//   +0x10 vfunc_4()                         0x004bedf4  returns true (all five
//                                                      derived vtables share it)
//   +0x14 vfunc_5(void* pOther)             0x004bedfc  compares the ids
//   +0x18 vfunc_6(void* pOther)             0x003d9fd0  copies the ids
//
// Every virtual is currently defined by an out-of-line __asm TU that pins the
// retail bytes (one .emb_text per TU). Do not define one in C++ without
// accounting for the _ZTV emission rule in notes/vtable_porting.md.
namespace MoLive
{
    class Stream
    {
    public:
        virtual ~Stream();                          // +0x00 complete, +0x04 deleting
        virtual int vfunc_2(void* pBuf);            // +0x08
        virtual s32 vfunc_3(void* pBuf, u32 size);  // +0x0c
        virtual s32 vfunc_4();                      // +0x10
        virtual int vfunc_5(void* pOther);          // +0x14
        virtual void vfunc_6(void* pOther);         // +0x18

        u32 dwId0;              // 0x04
        u32 dwId1;              // 0x08
        void* pAllocator;       // 0x0c  operator delete is dispatched through it
        void* pImpl;            // 0x10  demuxer objects, torn down by ~Stream
        u32 dwType;             // 0x14
    };
}

#endif // MOMIJIS_MOLIVE_STREAM_H
