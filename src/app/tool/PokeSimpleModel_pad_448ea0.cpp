// app::tool::PokeSimpleModel animation change entry @ 0x00448ea0 (4-byte retail
// span, 0x00448ea0..0x00448ea4).
//
// The model's animation switch is reached through this address; the body at
// 0x00448ea4 checks the animation index against the count and slot table at
// +0x12ac/+0x12b0, retires the previous slot through 0x00422b24 and starts the new
// animation through the model's vtable slot +0x38 before tail-calling 0x00422820.
//
// Image symbol: func_00448ea0
//
// Lane: semantic, and it fits the span exactly. Retail is a lone `mov r0,r0`
// interworking pad that falls through into 0x00448ea4; armcc lowers the C++ tail
// call to a bare `b`, so the section is 4 bytes like the span but its single word
// is a branch rather than the pad (notes/source_style.md §9).

#include <nn/types.h>

// Body at 0x00448ea4; reads the model in r0 and the animation index in r1.
extern "C" void func_00448ea4(void* pModel, s32 animIndex);

// Forwards the model and the animation index; the body does the switch.
extern "C" void func_00448ea0(void* pModel, s32 animIndex)
{
    func_00448ea4(pModel, animIndex);
}
