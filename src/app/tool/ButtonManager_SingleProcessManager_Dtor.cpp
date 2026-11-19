// app::tool::ButtonManager::SingleProcessManager: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace app
{
namespace tool
{
namespace ButtonManager
{
class SingleProcessManager
{
public:
    virtual ~SingleProcessManager();
};
}
}
}


app::tool::ButtonManager::SingleProcessManager::~SingleProcessManager()
{
}
