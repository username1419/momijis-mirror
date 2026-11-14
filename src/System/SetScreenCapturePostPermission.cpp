// System::SetScreenCapturePostPermission @ 0x0027d93c (36-byte retail span,
// 0x0027d93c..0x0027d960).
// Forwards the post-boot screen-capture permission to the apt:u 0x00550040
// command under the APT global mutex: acquire, issue the command, release, return
// the command's result. The mutex is the handle apt:u hands the application
// through GetLockHandle (0x0069f060), not a session handle.
//
// Image symbol: _ZN6System30SetScreenCapturePostPermissionENS_27ScreenCapturePostPermissionE
//
// The mutex pair is an embedded-asm port under libs/3ds_sdk/src/ctr/aptu/,
// declared in ctr/aptu.h.
#include <ctr/aptu.h>
#include <nn/types.h>
#include <System/ScreenCapture.h>

namespace System
{
nn::Result SetScreenCapturePostPermission(ScreenCapturePostPermission permission)
{
    ctr::aptu::AcquireGlobalMutex();
    nn::Result result = ctr::aptu::SetScreenCapturePostPermission((ctr::aptu::ScreenCapturePostPermission)permission);
    ctr::aptu::ReleaseGlobalMutex();
    return result;
}
} // namespace System
