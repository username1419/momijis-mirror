// Field::FieldGimmick default hook implementations (vtable slots 2..15, shared
// by every FieldGimmick*.cro module that carries the base copy).
//
// Slots 4, 6 return true; slots 13, 14 return false; the rest are empty.
#include <Field/FieldGimmick.h>

namespace Field
{
    void FieldGimmick::vfunc_2() {}
    void FieldGimmick::vfunc_3() {}
    bool FieldGimmick::vfunc_4()
    {
        return true;
    }
    void FieldGimmick::vfunc_5() {}
    bool FieldGimmick::vfunc_6()
    {
        return true;
    }
    void FieldGimmick::vfunc_7() {}
    void FieldGimmick::vfunc_8() {}
    void FieldGimmick::vfunc_9() {}
    void FieldGimmick::vfunc_10() {}
    void FieldGimmick::vfunc_11() {}
    void FieldGimmick::vfunc_12() {}
    bool FieldGimmick::vfunc_13()
    {
        return false;
    }
    bool FieldGimmick::vfunc_14()
    {
        return false;
    }
    void FieldGimmick::vfunc_15() {}
} // namespace Field
