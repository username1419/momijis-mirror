#ifndef MOMIJIS_GFL2_DEVICECAMERA_DEVICECAMERATHREAD_H
#define MOMIJIS_GFL2_DEVICECAMERA_DEVICECAMERATHREAD_H

// gfl2::devicecamera::DeviceCameraThread (typeinfo 0x00625260,
// vtable 0x0064741c).
//
// Owns an nn::os::Thread (+0x20) and two element arrays (+0x28 x6 event
// handles, +0x40 x7 something else); the destructor closes every handle.
namespace gfl2
{
    namespace devicecamera
    {
        class DeviceCameraThread
        {
        public:
            virtual ~DeviceCameraThread();            // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_GFL2_DEVICECAMERA_DEVICECAMERATHREAD_H
