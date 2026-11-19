// gfl2::ngc::NGWordCheckThread::ThreadFunc::~ThreadFunc(): one C++ destructor emits the D0/D1 pair. The class is declared
// here because no header carries it.
namespace gfl2 { namespace ngc { namespace NGWordCheckThread { class ThreadFunc
{
public:
    virtual ~ThreadFunc();
}; } } }

gfl2::ngc::NGWordCheckThread::ThreadFunc::~ThreadFunc()
{
}
