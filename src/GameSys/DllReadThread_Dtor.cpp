// GameSys::DllReadThread: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases its owned subobjects.

namespace GameSys
{
    class D
    {
    public:
        virtual ~D();
    };

    class DllReadThread
    {
    public:
        virtual void KeyFunctionAnchor();
        virtual ~DllReadThread();
        void* m_04;
        void* m_08;
        void* m_0c;
        void* m_10;
        void* m_14;
        void* m_18;
        void* m_1c;
        void* m_20;
        void* m_24;
        void* m_28;
        void* m_2c;
        void* m_30;
        void* m_34;
        void* m_38;
        void* m_3c;
        void* m_40;
        void* m_44;
        void* m_48;
        void* m_4c;
        void* m_50;
        void* m_54;
        D* m_p58;
    };
}

GameSys::DllReadThread::~DllReadThread()
{
    if (m_p58 != 0)
    {
        delete m_p58;
    }
}
