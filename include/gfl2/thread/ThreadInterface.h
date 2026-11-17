#ifndef MOMIJIS_GFL2_THREAD_THREADINTERFACE_H
#define MOMIJIS_GFL2_THREAD_THREADINTERFACE_H

#include <nn/types.h>

// gfl2::thread::ThreadInterface (RTTI 0x0062646c): the abstract thread API the
// engine talks to. 0xc bytes of state, 12 vtable slots (destructor pair, then
// the ten thread operations); names are the Ghidra slot names, the arities are
// the ones the ported slot definitions are pinned with.
namespace gfl2
{
namespace thread
{
class ThreadInterface
{
public:
    virtual ~ThreadInterface();  // +0x00
    virtual void vfunc_2();      // +0x08
    virtual void vfunc_3();      // +0x0c
    virtual void vfunc_4();      // +0x10 start with the default stack
    virtual void vfunc_5(u32 stackSize); // +0x14 start with a stack size
    virtual void vfunc_6();      // +0x18
    virtual void vfunc_7();      // +0x1c
    virtual void vfunc_8();      // +0x20
    virtual void vfunc_9();      // +0x24
    virtual void vfunc_10();     // +0x28
    virtual void vfunc_11();     // +0x2c
};
} // namespace thread
} // namespace gfl2

#endif // MOMIJIS_GFL2_THREAD_THREADINTERFACE_H
