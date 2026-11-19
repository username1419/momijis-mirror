// gflnet2::friends::FriendLoginThread: one C++ destructor emits the D0/D1 pair. The members at
// their retail offsets are destroyed after the vptr store.
namespace gflnet2
{
    namespace friends
    {
        class FriendLoginThreadCleanup
        {
        public:
            virtual ~FriendLoginThreadCleanup();
        };

        class FriendLoginThread
        {
        public:
            virtual ~FriendLoginThread();
        private:
            unsigned char m_pad[24];
            int m_sentinel;
            FriendLoginThreadCleanup* m_p;
        };
    }
}

gflnet2::friends::FriendLoginThread::~FriendLoginThread()
{
    *(void**)this = (void*)0x0064c264;
    if (m_p != 0)
    {
        delete m_p;
        m_p = 0;
    }
    m_sentinel = -1;
}
