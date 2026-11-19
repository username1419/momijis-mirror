// NetLib::Delivery::DeliveryWirelessSystem: one C++ destructor emits the D0/D1 pair. The vptr literal is stored in the
// body; the implicit base destructor supplies the tail call.
extern "C" void func_003f22fc(void* p);

namespace NetLib
{
    namespace Delivery
    {
        class DeliverySystem { public: virtual ~DeliverySystem(); };
    }
}

namespace NetLib
{
    namespace Delivery
    {
        class DeliveryWirelessSystem : public ::NetLib::Delivery::DeliverySystem
        {
        public:
            virtual ~DeliveryWirelessSystem();
        };
    }
}

NetLib::Delivery::DeliveryWirelessSystem::~DeliveryWirelessSystem()
{
    void* v = (void*)0x0064b878;
    *(void**)this = v;
    func_003f22fc(this);
}
