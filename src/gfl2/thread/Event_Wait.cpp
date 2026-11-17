// gfl2::thread::Event::Wait @ 0x003679d0 (16-byte retail span,
// 0x003679d0..0x003679e0): forwards to the adapter's wait slot, which blocks on
// the light event and answers 1 once it was signalled.
//
// Image symbol: _ZN4gfl26thread5Event4WaitEv
//
// The header declares this out of line (it used to be an inline forward) so this
// TU can own the pinned symbol; no caller in the tree expands it.
//
// Lane: cpp. Retail loads pAdapter and tail-calls its +0xc slot, which is the
// direct form of the virtual call.
#include <gfl2/thread/Event.h>

namespace gfl2
{
namespace thread
{
    s32 Event::Wait()
    {
        return pAdapter->Wait();
    }
} // namespace thread
} // namespace gfl2
