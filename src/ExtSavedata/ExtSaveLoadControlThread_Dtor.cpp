// ExtSavedata::ExtSaveLoadControlThread: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x10.

namespace ExtSavedata
{
    class D
    {
    public:
        virtual ~D();
    };

    class ExtSaveLoadControlThread
    {
    public:
        virtual void KeyFunctionAnchor();
        virtual ~ExtSaveLoadControlThread();
        void* m_04;
        void* m_08;
        void* m_0c;
        D* m_p10;
    };
}

ExtSavedata::ExtSaveLoadControlThread::~ExtSaveLoadControlThread()
{
    if (m_p10 != 0)
    {
        delete m_p10;
        m_p10 = 0;
    }
}
