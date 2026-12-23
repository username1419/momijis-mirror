// Savedata::Situation: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace Savedata
{
class Situation
{
public:
    virtual void vfunc_0();
    virtual ~Situation();
};
}


Savedata::Situation::~Situation()
{
}
