#ifndef MOMIJIS_IMGDB_CRC16CONTEXT_H
#define MOMIJIS_IMGDB_CRC16CONTEXT_H

#include <nn/types.h>

// imgdb::Crc16Context (typeinfo 0x00626bb0, vtable 0x0064ac28) :
// nn::crypto::HashContextBase (typeinfo 0x006244e4). The CRC-16 hash context
// used by the image database (table at 0x006bf54c).
//   +0x00 vfunc_0  0x003bff94  start: crc = 0, running = 1
//   +0x04 vfunc_1  0x003c0044  stop:  running = 0
//   +0x08 vfunc_2  0x003bffb0  update(buf, size): table-driven CRC-16, 2 bytes/step
//   +0x0c vfunc_3  nn::crypto::HashContextBase (inherited, 0x0028103c -> 0)
//   +0x10 vfunc_4  0x003c0038  get: *pOut = crc
//   +0x14 ~Crc16Context (complete) 0x003c0054  empty
//   +0x18 ~Crc16Context (deleting) 0x003c0050  b operator delete
//   +0x1c vfunc_7  nn::crypto::HashContextBase (inherited, 0x00281044 -> empty)
//   +0x20 vfunc_8  0x003bffa8  returns 2 (hash size in bytes)
//
// Layout: +0x04 running, +0x06 crc (u16).
namespace imgdb
{
    class Crc16Context  // : nn::crypto::HashContextBase
    {
    public:
        virtual void vfunc_0();                     // +0x0
        virtual void vfunc_1();                     // +0x4
        virtual void vfunc_2(const u8* pData, u32 size);  // +0x8
        virtual void vfunc_4(u16* pOut);            // +0x10
        virtual ~Crc16Context();                    // +0x14 complete, +0x18 deleting
        virtual u32 vfunc_8();                      // +0x20

    private:
        u8 m_running04;         // 0x4
        u8 m_unk05;             // 0x5
        u16 m_crc06;            // 0x6
    };
}

#endif // MOMIJIS_IMGDB_CRC16CONTEXT_H
