// gfl2::fs::ExtSaveThread: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x8.

namespace gfl2
{
    namespace fs
    {
        class D
        {
        public:
            virtual ~D();
        };

        class ExtSaveThread
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~ExtSaveThread();
            void* m_04;
            D* m_p08;
        };
    }
}

gfl2::fs::ExtSaveThread::~ExtSaveThread()
{
    if (m_p08 != 0)
    {
        delete m_p08;
        m_p08 = 0;
    }
}
