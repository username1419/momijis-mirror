// app::tool::ButtonManager::MultipleProcessManager: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace app
{
namespace tool
{
namespace ButtonManager
{
class MultipleProcessManager
{
public:
    virtual ~MultipleProcessManager();
};
}
}
}


app::tool::ButtonManager::MultipleProcessManager::~MultipleProcessManager()
{
}
