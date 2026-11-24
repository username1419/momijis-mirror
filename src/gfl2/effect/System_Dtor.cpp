// gfl2::Effect::System::~System: one C++ destructor emits the D0/D1 pair. Stores
// the vptr, then issues the two interface calls on +0x4 (slot 0) and on +0x8
// (slot 3, argument +0xc).

namespace gfl2
{
namespace Effect
{
class Iface1
{
public:
    virtual void v0();
};

class Iface2
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void* p);
};

class System
{
public:
    virtual void KeyFunctionAnchor();
    virtual ~System();
private:
    Iface1* m_p4;
    Iface2* m_p8;
    void* m_pc;
};

System::~System()
{
    m_p4->v0();
    m_p8->v3(m_pc);
}
} // namespace Effect
} // namespace gfl2
