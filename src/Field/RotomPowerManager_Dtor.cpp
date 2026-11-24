// Field::RotomPower::RotomPowerManager: one C++ destructor emits the D0/D1 pair. The body restores the
// class vptr and releases the owned subobject at +0x24.

namespace Field
{
    namespace RotomPower
    {
        class D
        {
        public:
            virtual ~D();
        };

        class RotomPowerManager
        {
        public:
            virtual void KeyFunctionAnchor();
            virtual ~RotomPowerManager();
            void* m_04;
            void* m_08;
            void* m_0c;
            void* m_10;
            void* m_14;
            void* m_18;
            void* m_1c;
            void* m_20;
            D* m_p24;
        };
    }
}

Field::RotomPower::RotomPowerManager::~RotomPowerManager()
{
    if (m_p24 != 0)
    {
        delete m_p24;
        m_p24 = 0;
    }
}
