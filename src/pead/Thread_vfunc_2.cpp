// vtable slot 0x8: forwards to the class's slot 0x1c (vfunc_7, wait for exit).

#include <pead/Thread.h>

// Only the slots up to 0x1c are needed, and Thread.h declares the ported slots
// out of order, so the vtable is named explicitly.
struct ThreadVtbl
{
    void* pad[7];
    void (*WaitForExit)(pead::Thread* pThis);
};

void pead::Thread::vfunc_2()
{
    (*(ThreadVtbl**)this)->WaitForExit(this);
}
