#ifndef MOMIJIS_FIELD_FIELDSCRIPT_SCRIPTMOVEMODELMANAGER_H
#define MOMIJIS_FIELD_FIELDSCRIPT_SCRIPTMOVEMODELMANAGER_H

#include <nn/types.h>

// Field::FieldScript::ScriptMoveModelManager (Ghidra struct /Field/FieldScript/ScriptMoveModelManager), 0x8 bytes, not polymorphic.
class FieldMoveModelManager;

namespace Field
{
namespace FieldScript
{
class ScriptMoveModelManager
{
public:
    void UnloadResource(u8);                     // 0x00390aac
    void LoadResourceReq(u8);                    // 0x00390b40
    void ResourceIsLoaded(u8);                   // 0x00390bac
    void UnloadResourceForce(void);              // 0x00390bdc

private:
    u8 m_unk0[0x4];                              // 0x0
    FieldMoveModelManager * m_unk4;              // 0x4
};

typedef char __size_check_ScriptMoveModelManager[(sizeof(ScriptMoveModelManager) == 0x8) ? 1 : -1];
}
}

#endif // MOMIJIS_FIELD_FIELDSCRIPT_SCRIPTMOVEMODELMANAGER_H
