// Field::FieldScript::ScriptTrialModel: one C++ destructor emits the D0/D1 pair.
// It re-installs the class vptr (0x00649c58) and runs the teardown at
// 0x0038c974.
namespace Field { namespace FieldScript { class ScriptTrialModel
{
public:
    virtual ~ScriptTrialModel();
}; } }

extern "C" void func_0038c974(void* p);

Field::FieldScript::ScriptTrialModel::~ScriptTrialModel()
{
    *(void**)this = (void*)0x00649c58;
    func_0038c974(this);
}
