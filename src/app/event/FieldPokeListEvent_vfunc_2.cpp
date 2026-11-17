// app::event::FieldPokeListEvent::vfunc_2 @ 0x0031a500 (retail span
// 0x0031a500..0x0031a504, 4 bytes).
//
// Event slot 2, the query the event runner asks after each update: the poké-list
// event never ends itself, so it always reports that it wants to keep running.
//
// Image symbol: _ZN3app5event18FieldPokeListEvent7vfunc_2Ev
#include <app/event/FieldPokeListEvent.h>

namespace app
{
namespace event
{
    bool FieldPokeListEvent::vfunc_2()
    {
        return true;
    }
} // namespace event
} // namespace app
