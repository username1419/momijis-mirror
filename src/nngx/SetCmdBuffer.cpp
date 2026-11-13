// SetCmdBuffer @ 0x002798ac (96-byte retail span,
// 0x002798ac..0x0027990c).
// Binds a command buffer to a GSP queue and resets the buffer's header word: the
// write-index byte is kept unless it is saturated (> 0xe), the other three bytes
// are cleared. The queue slot is shared with the GSP worker thread, so the reset
// goes through an atomic read-modify-write.
//
// Image symbol: SetCmdBuffer
//
// Lane: semantic. Retail clears the three upper bytes through a volatile-bitfield
// read-modify-write, which armcc only expands into the byte-wise exclusive
// sequence from a source shape that could not be reproduced; the port keeps a
// plain LDREX/STREX retry loop with the same effect.
#include <nn/types.h>

extern "C" void SetCmdBuffer(u32** ppQueue, u32* pBuffer)
{
    *ppQueue = pBuffer;

    volatile u32* pHeader = (volatile u32*)*ppQueue; // {writeIndex : 8, 0}
    u32 value;
    s32 retry;
    do
    {
        value = __ldrex(pHeader);
        value = (value & 0xff) > 0xe ? 0 : (value & 0xff);
        retry = __strex(value, pHeader);
    } while (retry != 0);
}
