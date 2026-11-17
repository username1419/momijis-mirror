// app::event::FinderStudioCaptureEvent::vfunc_5 @ 0x0031b1f0 (retail span
// 0x0031b1f0..0x0031b20c, 28 bytes), vtable slot 0x14. Ends the app BGM once the
// event's capture is over, gated by the byte at +0x27e.
//
// Image symbol: _ZN3app5event24FinderStudioCaptureEvent7vfunc_5Ev
//
// Lane: cpp. The tail branch to 0x003b9aa4 is armcc's epilogue-less call.
#include <nn/types.h>

#include <app/event/FinderStudioCaptureEvent.h>

// app::Sound::EndAppBGMReq(u32 request, u32 frame)
extern "C" void func_003b9aa4(u32 request, u32 frame);

namespace app
{
namespace event
{
void FinderStudioCaptureEvent::vfunc_5()
{
    if (*(u8*)((u8*)this + 0x27e) != 0)
    {
        func_003b9aa4(10, 60);
    }
}
} // namespace event
} // namespace app
