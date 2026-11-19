// Field::EventWork: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace Field
{
class EventWork
{
public:
    virtual ~EventWork();
};
}


Field::EventWork::~EventWork()
{
}
