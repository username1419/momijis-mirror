#ifndef MOMIJIS_SYSTEM_CAMERA_INFRAMECAMERA_H
#define MOMIJIS_SYSTEM_CAMERA_INFRAMECAMERA_H

#include <nn/types.h>

// System::Camera::InFrameCamera (typeinfo 0x006272ac, vtable 0x0064ba38, a root
// class). Holds nothing, so both destructor slots are trivial.
//   +0x00 ~InFrameCamera complete 0x003fa01c  empty
//   +0x04 ~InFrameCamera deleting 0x003fa018  operator delete only
namespace System
{
    namespace Camera
    {
        class InFrameCamera
        {
        public:
            virtual ~InFrameCamera();  // +0x00 complete, +0x04 deleting
        };
    }
}

#endif // MOMIJIS_SYSTEM_CAMERA_INFRAMECAMERA_H
