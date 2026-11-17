#ifndef MOMIJIS_GFL2_DEVICECAMERA_THREADSTACK_H
#define MOMIJIS_GFL2_DEVICECAMERA_THREADSTACK_H

// gfl2::devicecamera::ThreadStack (typeinfo 0x00625234, vtable 0x006473ec).
//
// Owns an nn::os::StackMemory (+0x4) and the memory block it was carved out of
// (+0x1c).
namespace gfl2
{
    namespace devicecamera
    {
        class ThreadStack
        {
        public:
            virtual ~ThreadStack();                   // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_GFL2_DEVICECAMERA_THREADSTACK_H
