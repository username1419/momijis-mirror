#ifndef MOMIJIS_GFL2_DEVICECAMERA_DEVICECAMERA_H
#define MOMIJIS_GFL2_DEVICECAMERA_DEVICECAMERA_H

// gfl2::devicecamera::DeviceCamera (typeinfo 0x0062524c, vtable 0x006473fc).
//
// The destructor runs Cleanup() (0x00328aa0), resets +0xc to -1, destroys the
// three embedded element arrays (+0x4 x1, +0x18 x2, +0x64 x2) and clears the
// global "camera in use" flag at 0x006a39bc.
namespace gfl2
{
    namespace devicecamera
    {
        class DeviceCamera
        {
        public:
            virtual ~DeviceCamera();                  // +0x0 complete, +0x4 deleting
        };
    }
}

#endif // MOMIJIS_GFL2_DEVICECAMERA_DEVICECAMERA_H
