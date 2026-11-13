// func_002bcee0 @ 0x002bcee0 (168-byte retail span, 0x002bcee0..0x002bcf88).
//
// Sound output-mode change on the sound system: returns early when the mode
// byte at +0x01 already holds the new mode, otherwise stores it, forwards the
// three known modes (0/1/2) to nn::snd::CTR::SetSoundOutputMode, queues driver
// command 0x3a with parameter 8 on the global CommandBuffer, and finally
// releases every node of the two actor lists at +0x54/+0x60 through the node
// owner's vtable slot +0x14.
//
// Image symbol: func_002bcee0 (identity not recovered). It is reached only from
// nw::snd::SoundSystem::SetOutput @ 0x00364cc0, which passes the BSS sound
// system at 0x006b6a50 as pSystem.
//
// Lane: semantic. Retail tests the mode three times in sequence
// (`cmp`/`moveq`/shared `bl`), calling SetSoundOutputMode with the mode value
// already in r0; the ported `if (mode == 0 || mode == 1) ... else if (mode ==
// 2)` makes armcc chain the comparisons (`cmp`/`cmpne`) and emit two call sites.
// The per-mode-constant and `switch` spellings were both measured and still
// diverge (212 and 168 bytes). The section is the full 168-byte span.
#include <nn/snd/snd_ctr_master.h>
#include <nn/types.h>
#include <nw/snd/internal/driver/CommandQueue.h>

// Stub: CommandBuffer::AllocCommand is not ported yet.
extern "C" u8* _ZN2nw3snd8internal6driver13CommandBuffer12AllocCommandEj(void* pBuffer, u32 size);

namespace nw
{
namespace snd
{
    namespace internal
    {
        namespace driver
        {

            void* GetCommandBufferInstance();

        } // namespace driver
    } // namespace internal
} // namespace snd
} // namespace nw

extern "C" void func_002bcee0(void* pSystem, u32 mode)
{
    u8* pSelf = (u8*)pSystem;
    if ((u32)pSelf[1] == mode)
    {
        return;
    }

    pSelf[1] = (u8)mode;
    if (mode == 0 || mode == 1)
    {
        nn::snd::CTR::SetSoundOutputMode(mode);
    }
    else if (mode == 2)
    {
        nn::snd::CTR::SetSoundOutputMode(mode);
    }

    // ---- driver command 0x3a, parameter 8 ----
    nw::snd::internal::driver::CommandBuffer* pBuffer =
        (nw::snd::internal::driver::CommandBuffer*)nw::snd::internal::driver::GetCommandBufferInstance();
    u8* pCmd = _ZN2nw3snd8internal6driver13CommandBuffer12AllocCommandEj(pBuffer, 5);
    // The command header takes the queue cursor (+0x184, CommandBuffer::m_cursor,
    // private in the header), the id byte at +0x04 and one word argument.
    *(u32*)(pCmd + 0xc) = *(u32*)((u8*)pBuffer + 0x184);
    *(u8*)(pCmd + 4) = 0x3a;
    *(u32*)(pCmd + 0x10) = 8;
    pBuffer->AppendCommand(pCmd);

    // ---- release every actor of the two lists at +0x54 and +0x60 ----
    for (u32 i = 0; i < 2; i++)
    {
        // The list head is at +0x54 and its sentinel link at +0x58; a node's
        // owner sits four bytes before the link and is released through the
        // owner's vtable slot +0x14.
        u32* pList = (u32*)(pSelf + i * 0xc + 0x54);
        for (u32* pNode = (u32*)pList[1]; pNode != pList + 1; pNode = (u32*)*pNode)
        {
            void** pVtable = (void**)pNode[-1];
            ((void (*)(u32*))pVtable[5])(pNode - 1);
        }
    }
}
