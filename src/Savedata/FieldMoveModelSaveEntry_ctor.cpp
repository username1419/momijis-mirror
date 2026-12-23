// func_00456568 @ 0x00456568 (24-byte retail span, 0x00456568..0x00456580).
// Element constructor of the 0x88-byte Savedata::FieldMoveModelSaveEntry array:
// clears the three header floats at +0x8..+0x10. The entry stays a POD so the
// payload union can hold it, so the element constructor is a plain C function
// passed to the array constructor by address.
//
// Image symbol: func_00456568
#include <Savedata/FieldMoveModelSave.h>

extern "C" void func_00456568(Savedata::FieldMoveModelSaveEntry* pEntry)
{
    pEntry->m_unk08 = 0.0f;
    pEntry->m_unk0c = 0.0f;
    pEntry->m_unk10 = 0.0f;
}
