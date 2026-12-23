// Field::Effect::EffectFesMessage::Finish @ file offset 0xbc4 (vtable slot 4,
// 160-byte span).
// Detaches and deletes the view at +0x40, deletes the word set at +0x44 and
// the two polymorphic helpers at +0x4c/+0x48, then frees the embedded heap and
// reports success.
//
// Image symbol: _ZN5Field6Effect16EffectFesMessage6FinishEv
//
// Lane: exact.
#include <Field/Effect/EffectFes.h>

namespace Field
{
namespace Effect
{
    bool EffectFesMessage::Finish()
    {
        if (m_pView != NULL)
        {
            _ZN3app2ui6UIView19RemoveFromSuperViewEv(m_pView);
            if (m_pView != NULL)
            {
                delete m_pView;
                m_pView = NULL;
            }
        }
        if (m_pWordSet != NULL)
        {
            delete m_pWordSet;
            m_pWordSet = NULL;
        }
        if (m_pOwned4c != NULL)
        {
            delete m_pOwned4c;
            m_pOwned4c = NULL;
        }
        if (m_pOwned48 != NULL)
        {
            delete m_pOwned48;
            m_pOwned48 = NULL;
        }
        m_heap.Delete();
        return true;
    }
} // namespace Effect
} // namespace Field
