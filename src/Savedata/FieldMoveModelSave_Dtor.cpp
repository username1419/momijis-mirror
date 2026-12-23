// Savedata::FieldMoveModelSave: one C++ destructor emits the D0/D1 pair. The body only
// re-installs the class vptr (0x0064d2c8).
namespace Savedata { class FieldMoveModelSave { public: virtual void vfunc_0(); virtual ~FieldMoveModelSave(); }; }

Savedata::FieldMoveModelSave::~FieldMoveModelSave()
{
    *(void**)this = (void*)0x0064d2c8;
}
