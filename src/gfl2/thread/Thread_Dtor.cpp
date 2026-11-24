// gfl2::thread::Thread: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x4.

namespace gfl2
{
    namespace thread
    {
        class D
        {
        public:
            virtual ~D();
        };

        class Thread
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~Thread();
            D* m_p04;
        };
    }
}

gfl2::thread::Thread::~Thread()
{
    if (m_p04 != 0)
    {
        delete m_p04;
        m_p04 = 0;
    }
}
