// gfl2::dev session close entry @ 0x00170aa0 (4-byte retail span,
// 0x00170aa0..0x00170aa4).
//
// Second entry to the teardown helper at 0x00170aa4: it collects the protocol
// state through the call at 0x00171508, closes the handle word it was given
// (`svc 0x23`), clears that word and returns the collected value. Retail reaches
// the helper through this pad as well as through its own address.
//
// Image symbol: func_00170aa0
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x00170aa4; armcc has no source form
// for that word and lowers the C++ tail call to a bare `b`, so the section is 4
// bytes like the span but its single word is a branch rather than the pad
// (notes/source_style.md §9).

#include <nn/types.h>

// Teardown body at 0x00170aa4; the word r0 points at is the handle it closes.
extern "C" u32 func_00170aa4(void* pHandleSlot);

// Forwards the handle slot; the helper does the close and the clear.
extern "C" u32 func_00170aa0(void* pHandleSlot)
{
    return func_00170aa4(pHandleSlot);
}
