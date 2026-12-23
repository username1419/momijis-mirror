#ifndef MOMIJIS_ROMFS_NUMBERINPUT_APP_NUMBERINPUT_H
#define MOMIJIS_ROMFS_NUMBERINPUT_APP_NUMBERINPUT_H

#include <nn/types.h>

#include <app/util/Heap.h>

namespace App
{
namespace NumberInput
{
    struct NumberInputState
    {
        u8 m_unk00[0x14]; // 0x00..0x13
        u32 m_state;      // 0x14
    };

    class NumberInputFrame
    {
    public:
        // Keeps the class's first non-inline virtual undefined so armcc emits no
        // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
        virtual void vptrAnchor();
        virtual ~NumberInputFrame();
        u32 InitFunc();             // create the frame heap and advance the async file load
        u32 UpdateFunc();           // run the selected state handler and update the 2D layer
        void DrawFunc(u32 param_1); // draw the layout work for one frame
        u32 EndFunc();              // release the file buffer and heap
        u32 GetState();             // current frame state (0)

    private:
        u8 m_unk04[0x14];              // 0x04..0x17
        void** m_pp18;                 // 0x18
        NumberInputState m_stateBlock; // 0x1c..0x33, state at 0x30
        u8 m_unk34[0x4c];              // 0x34..0x7f
        app::util::Heap m_heap;        // 0x80..0xa3
        void* m_pA4;                   // 0xa4
        u8 m_stateA8;                  // 0xa8
        u8 m_stepA9;                   // 0xa9
        u8 m_unkAa[0x2];               // 0xaa..0xab
    };
} // namespace NumberInput
} // namespace App

#endif // MOMIJIS_ROMFS_NUMBERINPUT_APP_NUMBERINPUT_H
