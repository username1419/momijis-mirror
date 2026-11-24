// gfl2::sound::SoundDataManagerThread: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x18.

namespace gfl2
{
    namespace sound
    {
        class D
        {
        public:
            virtual ~D();
        };

        class SoundDataManagerThread
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~SoundDataManagerThread();
            void* m_04;
            void* m_08;
            void* m_0c;
            void* m_10;
            void* m_14;
            D* m_p18;
        };
    }
}

gfl2::sound::SoundDataManagerThread::~SoundDataManagerThread()
{
    if (m_p18 != 0)
    {
        delete m_p18;
        m_p18 = 0;
    }
}
