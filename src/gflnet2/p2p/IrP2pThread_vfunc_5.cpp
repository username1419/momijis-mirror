// gflnet2::p2p::IrP2pThread::vfunc_5 @ 0x0041b300 (retail span 0x0041b300..0x0041b304,
// 4 bytes).
// Slot 5 of the IR thread's vtable is an empty body: the thread has no step to
// take on that slot, so the call returns immediately.
//
// Image symbol: _ZN7gflnet23p2p11IrP2pThread7vfunc_5Ev
//
// vfunc_5 is declared after the destructor, so the destructor owns the class's
// key function and this definition emits no _ZTV. The tree has no IrP2pThread
// header yet, so the slot is declared in the TU with only what it needs; the
// class pointer never escapes this file.
#include <nn/types.h>

namespace gflnet2
{
namespace p2p
{
    class IrP2pThread
    {
    public:
        virtual ~IrP2pThread(); // 0x00413a98 deleting, key function (declared only)
        virtual void vfunc_5(); // 0x0041b300
    };

    void IrP2pThread::vfunc_5() {}
} // namespace p2p
} // namespace gflnet2
