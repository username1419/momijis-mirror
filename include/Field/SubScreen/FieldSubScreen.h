#ifndef MOMIJIS_FIELD_SUBSCREEN_FIELDSUBSCREEN_H
#define MOMIJIS_FIELD_SUBSCREEN_FIELDSUBSCREEN_H

#include <nn/types.h>

// Field::SubScreen::FieldSubScreen (Ghidra struct /Field/SubScreen/FieldSubScreen), 0x4 bytes, not polymorphic.
class EventXMenu;
class FieldMenuSubWindowProc;

namespace Field
{
namespace SubScreen
{
class FieldSubScreen
{
public:
    void SetEventXMenu(EventXMenu * param_1);    // 0x003b79d8
    void SetFieldMenuProc(FieldMenuSubWindowProc * param_1); // 0x003b79e0

private:
    u8 m_unk0[0x4];                              // 0x0
};

typedef char __size_check_FieldSubScreen[(sizeof(FieldSubScreen) == 0x4) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_SUBSCREEN_FIELDSUBSCREEN_H
