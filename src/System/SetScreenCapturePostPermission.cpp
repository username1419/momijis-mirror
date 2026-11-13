// System::SetScreenCapturePostPermission @ 0x0027d93c (36-byte retail span,
// 0x0027d93c..0x0027d960).
// Forwards the post-boot screen-capture permission to the apt:u 0x00550040
// command under the APT global mutex: acquire, issue the command, release, return
// the command's result. The mutex is the handle apt:u hands the application
// through GetLockHandle (0x0069f060), not a session handle.
//
// Image symbol: _ZN6System30SetScreenCapturePostPermissionENS_27ScreenCapturePostPermissionE
//
// The mutex pair is still an embedded-asm port (libs/3ds_sdk/src/ctr/aptu/) that
// ctr/aptu.h does not declare, so it is declared here by its image symbol.
#include <ctr/aptu.h>
#include <nn/types.h>
#include <System/ScreenCapture.h>

namespace ctr
{
namespace aptu
{
    extern "C" void _ZN3ctr4aptu18AcquireGlobalMutexEv(void); // AcquireGlobalMutex @ 0x00107d1c
    extern "C" void _ZN3ctr4aptu18ReleaseGlobalMutexEv(void); // ReleaseGlobalMutex @ 0x00107e14
} // namespace aptu
} // namespace ctr

namespace System
{
nn::Result SetScreenCapturePostPermission(ScreenCapturePostPermission permission)
{
    ctr::aptu::_ZN3ctr4aptu18AcquireGlobalMutexEv();
    nn::Result result = ctr::aptu::SetScreenCapturePostPermission((ctr::aptu::ScreenCapturePostPermission)permission);
    ctr::aptu::_ZN3ctr4aptu18ReleaseGlobalMutexEv();
    return result;
}
} // namespace System
