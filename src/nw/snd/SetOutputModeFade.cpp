// func_002bd15c @ 0x002bd15c (124-byte retail span, 0x002bd15c..0x002bd1d8:
// 116 bytes of code plus the two-word literal pool).
//
// Sound output-mode change with a fade. The per-system ramp lives at +0x4 of the
// sound system: `bars` becomes a duration in tenths ((bars + 4) / 5), the new
// volume is clamped to >= 0 and started on the ramp. A zero-bar fade also pushes
// driver command 0x3a so the DSP picks the new mode up on the next frame.
//
// Image symbol: func_002bd15c (no recovered name; nw::snd's two fade wrappers
// 0x002bd0a8 and 0x00364f40 call it)
//
// Lane: semantic. The two literal-pool words come out in the opposite order (0.0f
// and the 1/5 multiply constant), which shifts every pc-relative load and the
// pool itself; the instruction sequence is otherwise the same.
#include <nn/types.h>
#include <nw/snd/internal/driver/CommandQueue.h>
#include <math/Interpolation.h>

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

extern "C" void func_002bd15c(void* pSystem, s32 bars, float volume)
{
    // +0x04 is the sound system's own interpolation ramp.
    Interpolation* pRamp = (Interpolation*)((u8*)pSystem + 4);
    StartInterpolation(pRamp, (s32)((u32)(bars + 4) / 5), volume < 0.0f ? 0.0f : volume);

    if (bars != 0)
    {
        return;
    }

    nw::snd::internal::driver::CommandBuffer* pBuffer =
        (nw::snd::internal::driver::CommandBuffer*)nw::snd::internal::driver::GetCommandBufferInstance();
    u8* pCmd = _ZN2nw3snd8internal6driver13CommandBuffer12AllocCommandEj(pBuffer, 5); // 5 words
    *(u32*)(pCmd + 0xc) = *(u32*)((u8*)pBuffer + 0x184);                              // CommandBuffer::m_unk184
    *(u8*)(pCmd + 4) = 0x3a;                                                          // the command id
    *(u32*)(pCmd + 0x10) = 0x40;
    pBuffer->AppendCommand(pCmd);
}
