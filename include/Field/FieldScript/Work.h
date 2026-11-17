#ifndef MOMIJIS_FIELD_FIELDSCRIPT_WORK_H
#define MOMIJIS_FIELD_FIELDSCRIPT_WORK_H

#include <nn/types.h>

// Field::FieldScript::Work (Ghidra struct /Field/FieldScript/Work), 0xb4 bytes, not polymorphic.
namespace Field
{
namespace FieldScript
{
class Work
{
public:
    void SetWorkValue(u8, u8);                   // 0x00390e44
    void GetTempWorkValue(u8);                   // 0x00390f30
    void SetTempWorkValue(u8, u8);               // 0x00390fac
    void IsTargetObjidNone(void);                // 0x00390ff4
    void GetChildGlobalParam(u8);                // 0x0039112c
    void SetChildGlobalParam(u8, u8);            // 0x00391160
    void GetParentGlobalParam(u8);               // 0x00391198
    void SetParentGlobalParam(u8, u8);           // 0x003911cc

private:
    u8 m_unk0[0xb0];                             // 0x0
    s32 m_unkb0;                                 // 0xb0
};

typedef char __size_check_Work[(sizeof(Work) == 0xb4) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_FIELDSCRIPT_WORK_H
