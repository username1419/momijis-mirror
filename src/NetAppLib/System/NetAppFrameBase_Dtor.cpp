// NetAppLib::System::NetAppFrameBase::~NetAppFrameBase: one C++ destructor emits
// the D0/D1 pair. Stores the vptr then runs func_00407508().

extern "C" void func_00407508();

namespace NetAppLib
{
namespace System
{
class NetAppFrameBase
{
public:
    virtual void KeyFunctionAnchor();
    virtual ~NetAppFrameBase();
};

NetAppFrameBase::~NetAppFrameBase()
{
    func_00407508();
}
} // namespace System
} // namespace NetAppLib
