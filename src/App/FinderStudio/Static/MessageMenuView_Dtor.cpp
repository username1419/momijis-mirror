// App::FinderStudio::Static::MessageMenuView: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x14.

namespace App
{
    namespace FinderStudio
    {
        namespace Static
        {
            class D
            {
            public:
                virtual ~D();
            };

            class MessageMenuView
            {
            public:
                virtual void KeyFunctionAnchor();
                virtual ~MessageMenuView();
                void* m_04;
                void* m_08;
                void* m_0c;
                void* m_10;
                D* m_p14;
            };
        }
    }
}

App::FinderStudio::Static::MessageMenuView::~MessageMenuView()
{
    if (m_p14 != 0)
    {
        delete m_p14;
        m_p14 = 0;
    }
}
