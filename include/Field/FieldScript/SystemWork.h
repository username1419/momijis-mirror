#ifndef MOMIJIS_FIELD_FIELDSCRIPT_SYSTEMWORK_H
#define MOMIJIS_FIELD_FIELDSCRIPT_SYSTEMWORK_H

#include <nn/types.h>

// Field::FieldScript::SystemWork (Ghidra struct /Field/FieldScript/SystemWork), 0x8 bytes, not polymorphic.
namespace Field
{
namespace FieldScript
{
class SystemWork
{
public:
    void OnCheckBit(u8);                         // 0x0037eb48
    void OffCheckBit(u8);                        // 0x0037eb5c
    void CheckBit(u8);                           // 0x004b9038

private:
    u8 m_unk0[0x4];                              // 0x0
    u32 m_unk4;                                  // 0x4
};

typedef char __size_check_SystemWork[(sizeof(SystemWork) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_FIELDSCRIPT_SYSTEMWORK_H
