// gfl2::dev session close entry @ 0x00170bb4 (4-byte retail span,
// 0x00170bb4..0x00170bb8).
//
// Second entry to the teardown helper at 0x00170bb8, the sibling of the one at
// 0x00170aa4: it collects the protocol state through the call at 0x00171610
// instead, closes the handle word it was given (`svc 0x23`), clears that word and
// returns the collected value.
//
// Image symbol: func_00170bb4
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x00170bb8; armcc has no source form
// for that word and lowers the C++ tail call to a bare `b`, so the section is 4
// bytes like the span but its single word is a branch rather than the pad
// (notes/source_style.md §9).

#include <nn/types.h>

// Teardown body at 0x00170bb8; the word r0 points at is the handle it closes.
extern "C" u32 func_00170bb8(void* pHandleSlot);

// Forwards the handle slot; the helper does the close and the clear.
extern "C" u32 func_00170bb4(void* pHandleSlot)
{
    return func_00170bb8(pHandleSlot);
}
