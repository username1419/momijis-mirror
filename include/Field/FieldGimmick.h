#ifndef MOMIJIS_FIELD_FIELDGIMMICK_H
#define MOMIJIS_FIELD_FIELDGIMMICK_H

#include <nn/types.h>

// Field::FieldGimmick, the 16-slot base vtable every FieldGimmick*.cro module
// carries a local copy of (RTTI Field::FieldGimmick). Slots 0/1 are the
// destructor pair, slots 2..15 are hook methods with trivial defaults shared by
// all eight modules; a gimmick overrides only the ones it needs.
namespace Field
{
class FieldGimmick
{
public:
    // Keeps the class's first non-inline virtual undefined so armcc emits no
    // _ZTV copy here; the vtable is raw .rodata exported as an alias instead.
    virtual void vptrAnchor();
    virtual ~FieldGimmick();       // slots 0/1
    virtual void vfunc_2();        // slot 2
    virtual void vfunc_3();        // slot 3
    virtual bool vfunc_4();        // slot 4, returns true
    virtual void vfunc_5();        // slot 5
    virtual bool vfunc_6();        // slot 6, returns true
    virtual void vfunc_7();        // slot 7
    virtual void vfunc_8();        // slot 8
    virtual void vfunc_9();        // slot 9
    virtual void vfunc_10();       // slot 10
    virtual void vfunc_11();       // slot 11
    virtual void vfunc_12();       // slot 12
    virtual bool vfunc_13();       // slot 13, returns false
    virtual bool vfunc_14();       // slot 14, returns false
    virtual void vfunc_15();       // slot 15
};
} // namespace Field

#endif // MOMIJIS_FIELD_FIELDGIMMICK_H
