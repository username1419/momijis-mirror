#ifndef MOMIJIS_GAMESYS_ALOLATIME_H
#define MOMIJIS_GAMESYS_ALOLATIME_H

#include <nn/types.h>

// GameSys::AlolaTime (typeinfo 0x00627350, vtable 0x0064bbac,
// __si_class_type_info: GameSys::INijiDate @0).
// The in-game ("Alola") clock implementation of INijiDate: the accessors forward
// to the embedded gfl2::system::Date at +0x08 unless the 64-bit word at +0x10
// still holds the "unset" sentinel stored at 0x005d4220 (in which case armcc's
// zeroing block at 0x004bf66c runs and the date is read anyway).
//   +0x00 ~AlolaTime complete  0x00406f4c
//   +0x04 ~AlolaTime deleting  0x00406f2c
//   +0x08 GetHour              0x004bf644
//   +0x0c GetMinute            0x004bf690
//   +0x10 GetSecond            0x004bf6dc
//   +0x14 GetMilliSecond       0x004bf5f8
//   +0x18 vfunc_6              0x0040677c  empty
//   +0x1c GetDate              0x004bf5f0  returns &m_date
namespace GameSys
{
    class AlolaTime  // : public INijiDate
    {
    public:
        virtual ~AlolaTime();                // +0x00 complete, +0x04 deleting
        virtual u8 GetHour() const;          // +0x08
        virtual u16 GetMinute() const;       // +0x0c
        virtual u8 GetSecond() const;        // +0x10
        virtual u16 GetMilliSecond() const;  // +0x14
        virtual void vfunc_6();              // +0x18
        virtual void* GetDate();             // +0x1c

    private:
        u32 m_unk04;            // 0x04
        u8 m_date[0x18];        // 0x08 embedded gfl2::system::Date
    };
}

#endif // MOMIJIS_GAMESYS_ALOLATIME_H
