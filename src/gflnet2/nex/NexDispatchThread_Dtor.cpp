// gflnet2::nex::NexDispatchThread: one C++ destructor emits the D0/D1 pair. The members at
// their retail offsets are destroyed after the vptr store.
namespace gflnet2
{
    namespace nex
    {
        class NexDispatchThreadCleanup
        {
        public:
            virtual ~NexDispatchThreadCleanup();
        };

        class NexDispatchThread
        {
        public:
            virtual ~NexDispatchThread();
        private:
            unsigned char m_pad[16];
            int m_sentinel;
            NexDispatchThreadCleanup* m_p;
        };
    }
}

gflnet2::nex::NexDispatchThread::~NexDispatchThread()
{
    *(void**)this = (void*)0x0064bcfc;
    if (m_p != 0)
    {
        delete m_p;
        m_p = 0;
    }
    m_sentinel = -1;
}
