// gflnet2::wifi::WifiConnectThread: one C++ destructor emits the D0/D1 pair. The members at
// their retail offsets are destroyed after the vptr store.
namespace gflnet2
{
    namespace wifi
    {
        class WifiConnectThreadCleanup
        {
        public:
            virtual ~WifiConnectThreadCleanup();
        };

        class WifiConnectThread
        {
        public:
            virtual ~WifiConnectThread();
        private:
            unsigned char m_pad[20];
            int m_sentinel;
            WifiConnectThreadCleanup* m_p;
        };
    }
}

gflnet2::wifi::WifiConnectThread::~WifiConnectThread()
{
    *(void**)this = (void*)0x0064c240;
    if (m_p != 0)
    {
        delete m_p;
        m_p = 0;
    }
    m_sentinel = -1;
}
