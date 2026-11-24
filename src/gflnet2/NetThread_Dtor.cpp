// gflnet2::base::NetThread: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x8.

namespace gflnet2
{
    namespace base
    {
        class D
        {
        public:
            virtual ~D();
        };

        class NetThread
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~NetThread();
            void* m_04;
            D* m_p08;
        };
    }
}

gflnet2::base::NetThread::~NetThread()
{
    if (m_p08 != 0)
    {
        delete m_p08;
        m_p08 = 0;
    }
}
