#ifndef MOMIJIS_GFL2_DEVICECAMERA_Y2RTHREAD_H
#define MOMIJIS_GFL2_DEVICECAMERA_Y2RTHREAD_H

// gfl2::devicecamera::Y2RThread (typeinfo 0x00625270, vtable 0x0064743c).
//
// Owns an nn::os::Thread (+0x8), a handle (+0x24) and three element arrays
// (+0x18 x1, +0x24 x1, +0x28 x6); the destructor closes every handle.
namespace gfl2
{
    namespace devicecamera
    {
        class Y2RThread
        {
        public:
            virtual ~Y2RThread();                     // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_GFL2_DEVICECAMERA_Y2RTHREAD_H
