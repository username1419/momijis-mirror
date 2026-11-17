#ifndef MOMIJIS_FIELD_FIELDSCRIPT_MOTIONCOMMANDPARAM_H
#define MOMIJIS_FIELD_FIELDSCRIPT_MOTIONCOMMANDPARAM_H

#include <nn/types.h>

// Field::FieldScript::MotionCommandParam (Ghidra struct /Field/FieldScript/MotionCommandParam), 0x54 bytes, not polymorphic.
namespace Field
{
namespace FieldScript
{
class MotionCommandParam
{
public:
    void Clear(void);                            // 0x0038f4d0
    void Entry(u8, u8, u8, u8);                  // 0x0038f510

private:
    u8 m_unk0[0x50];                             // 0x0
    u32 m_unk50;                                 // 0x50
};

typedef char __size_check_MotionCommandParam[(sizeof(MotionCommandParam) == 0x54) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_FIELDSCRIPT_MOTIONCOMMANDPARAM_H
