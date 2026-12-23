#ifndef MOMIJIS_FIELD_LOCATION_H
#define MOMIJIS_FIELD_LOCATION_H

#include <nn/types.h>

// Field::Location (Ghidra struct /Field/Location), 0x24 bytes, not polymorphic.
namespace Field
{
class Location
{
public:
    Location(); // 0x003a8394

private:
    u16 m_unk0;                                  // 0x0
    u16 m_unk2;                                  // 0x2
    f32 m_unk4[7];                      // 0x4
    s32 m_unk20;                        // 0x20
};

typedef char __size_check_Location[(sizeof(Location) == 0x24) ? 1 : -1];
}

#endif // MOMIJIS_FIELD_LOCATION_H
