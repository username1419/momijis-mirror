// ExtSavedata::FinderStudioExtSaveData::~FinderStudioExtSaveData: one C++ destructor
// emits the D0/D1 pair. Stores the vptr, then calls func_003f803c with the value
// returned by func_0035fd50() and this.

extern "C" void* func_0035fd50();
extern "C" void func_003f803c(void*, void*);

namespace ExtSavedata
{
class FinderStudioExtSaveData
{
public:
    virtual void KeyFunctionAnchor();
    virtual ~FinderStudioExtSaveData();
};

FinderStudioExtSaveData::~FinderStudioExtSaveData()
{
    func_003f803c(func_0035fd50(), this);
}
} // namespace ExtSavedata
