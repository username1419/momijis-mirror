#ifndef MOMIJIS_SYSTEM_SCREENCAPTURE_H
#define MOMIJIS_SYSTEM_SCREENCAPTURE_H

#include <nn/types.h>

// System::SetScreenCapturePostPermission (0x0027d93c): forwards the setting to
// the apt:u 0x00550040 command under the APT global mutex. The game's own
// permission values are not the documented apt:u ones - retail passes 3 for the
// post-boot disable in GameSys::InitializeGlobalModules.
namespace System
{
enum ScreenCapturePostPermission
{
    SCREEN_CAPTURE_POST_DISABLED = 3,
};

nn::Result SetScreenCapturePostPermission(ScreenCapturePostPermission permission); // 0x0027d93c
} // namespace System

#endif // MOMIJIS_SYSTEM_SCREENCAPTURE_H
