#ifndef MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELSHADOWMANAGER_H
#define MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELSHADOWMANAGER_H

#include <nn/types.h>

// Field::MoveModel::FieldMoveModelShadowManager (typeinfo 0x00626aa8, vtable 0x0064aa0c)
// Standalone class (no base) owning up to four field shadow models; the destructor
// destroys each non-null one through its vtable slot +0x18 (the 7th virtual).
//   +0x00 ~FieldMoveModelShadowManager (complete)  0x003b78b8
//   +0x04 ~FieldMoveModelShadowManager (deleting)  0x003b7848
namespace Field
{
    namespace MoveModel
    {
        class FieldMoveModelShadowManager
        {
        public:
            virtual ~FieldMoveModelShadowManager();  // +0x0 complete, +0x4 deleting

        private:
            u32  m_unk04[2];    // 0x04
            void* m_pShadow0;   // 0x0c
            void* m_pShadow1;   // 0x10
            void* m_pShadow2;   // 0x14
            void* m_pShadow3;   // 0x18
        };
    }
}

#endif // MOMIJIS_FIELD_MOVEMODEL_FIELDMOVEMODELSHADOWMANAGER_H
