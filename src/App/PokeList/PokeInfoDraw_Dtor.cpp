// App::PokeList::PokeInfoDraw: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases its owned subobjects.

namespace App
{
    namespace PokeList
    {
        class D
        {
        public:
            virtual ~D();
        };

        class PokeInfoDraw
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~PokeInfoDraw();
            void* m_04;
            D* m_p08;
        };
    }
}

App::PokeList::PokeInfoDraw::~PokeInfoDraw()
{
    if (m_p08 != 0)
    {
        delete m_p08;
    }
}
