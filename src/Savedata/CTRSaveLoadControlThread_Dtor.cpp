// Savedata::CTRSaveLoadControlThread: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x10.

namespace Savedata
{
    class D
    {
    public:
        virtual ~D();
    };

    class CTRSaveLoadControlThread
    {
    public:
        virtual void KeyFunctionAnchor();
        virtual ~CTRSaveLoadControlThread();
        void* m_04;
        void* m_08;
        void* m_0c;
        D* m_p10;
    };
}

Savedata::CTRSaveLoadControlThread::~CTRSaveLoadControlThread()
{
    if (m_p10 != 0)
    {
        delete m_p10;
        m_p10 = 0;
    }
}
