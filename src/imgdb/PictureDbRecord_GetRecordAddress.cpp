// imgdb::PictureDbRecord vtable slot 0x0 (vfunc_0): address of this record.
//
// C++ equivalent: void* imgdb::PictureDbRecord::GetRecordAddress()
//                  {
//                      u8* pTable = *(u8**)((u8*)m_pDatabase04 + 0x2c);
//                      return pTable + *(u16*)(pTable + 0x16) + m_index08 * 0x98;
//                  }
//
// Retail span 0x004bcf44..0x004bcf68 (36 bytes).
#include <imgdb/PictureDbRecord.h>

extern "C"
{
__asm void _ZN5imgdb15PictureDbRecord16GetRecordAddressEv()
{
    ldr r1, [r0, #4]
    ldr r0, [r0, #8]
    ldr r1, [r1, #44]
    add r2, r0, r0, lsl #1
    add r0, r2, r0, lsl #4
    ldrh r3, [r1, #22]
    add r1, r1, r3
    add r0, r1, r0, lsl #3
    bx lr
}
}
