#ifndef MOMIJIS_FIELD_FIELDITEMMANAGER_H
#define MOMIJIS_FIELD_FIELDITEMMANAGER_H

#include <nn/types.h>

// Field::FieldItemManager (typeinfo 0x00626834, vtable 0x00649ec8), 0x270 bytes.
// The block is the item drop table reset by Initialize (0x0039b024).
//   +0x00 ~FieldItemManager (complete) 0x0039b440  bare return
//   +0x04 ~FieldItemManager (deleting) 0x0039b43c  b operator delete
namespace Field
{
    class FieldItemManager
    {
    public:
        FieldItemManager();              // 0x0039b42c
        void Initialize();               // 0x0039b024
        virtual ~FieldItemManager();

    private:
        u32 dwUnk04;                       // 0x004
        u32 dwUnk08;                       // 0x008
        u8 m_unk0c[0x100];                 // 0x00c..0x10b
        u32 dwUnk10c;                      // 0x10c
        u32 dwUnk110;                      // 0x110
        u8 m_unk114[0x14];                 // 0x114..0x127
        u32 dwUnk128;                      // 0x128
        u32 dwUnk12c;                      // 0x12c
        u8 m_unk130[0x14];                 // 0x130..0x143
        u32 dwUnk144;                      // 0x144
        u32 dwUnk148;                      // 0x148
        u8 m_unk14c[0x14];                 // 0x14c..0x15f
        u32 dwUnk160;                      // 0x160
        u32 dwUnk164;                      // 0x164
        u8 m_unk168[0x14];                 // 0x168..0x17b
        u32 dwUnk17c;                      // 0x17c
        u8 m_unk180[0x270 - 0x180];        // 0x180..0x26f
    };

    typedef char __size_check_FieldItemManager[(sizeof(FieldItemManager) == 0x270) ? 1 : -1];
}

#endif // MOMIJIS_FIELD_FIELDITEMMANAGER_H
