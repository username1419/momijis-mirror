// Field::Encount::EventSymbolEncount::vfunc_5 @ 0x003a6964 (44-byte retail span, 0x003a6964..0x003a6990).
// Releases the encount object the event built: retail calls its third virtual
// slot (vptr+8), which frees the object's resources, then drops the pointer.
//
// Image symbol: _ZN5Field7Encount18EventSymbolEncount7vfunc_5Ev

#include <Field/Encount/EventSymbolEncount.h>

namespace Field
{
    namespace Encount
    {
        namespace detail
        {
            // The released object belongs to another module and only its slot at
            // vptr+8 is ever called, so the class is spelled as an empty
            // interface with the three leading slots.
            class ReleasedObject
            {
            public:
                virtual void vfunc_0();
                virtual void vfunc_1();
                virtual void vfunc_2();
            };
        }
    }
}

void Field::Encount::EventSymbolEncount::vfunc_5()
{
    // +0x30 holds the object; the header types the member as void* because the
    // class is not declared anywhere in the tree.
    detail::ReleasedObject* pObject = (detail::ReleasedObject*)m_pObject30;
    if (pObject != NULL)
    {
        pObject->vfunc_2();
        m_pObject30 = NULL;
    }
}
