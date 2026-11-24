// app::tool::CursorController: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x54.

namespace app
{
    namespace tool
    {
        class D
        {
        public:
            virtual ~D();
        };

        class CursorController
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~CursorController();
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
            D* m_p54;
        };
    }
}

app::tool::CursorController::~CursorController()
{
    if (m_p54 != 0)
    {
        delete m_p54;
        m_p54 = 0;
    }
}
