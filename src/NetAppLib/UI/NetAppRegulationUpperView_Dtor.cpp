// NetAppRegulationUpperView: one C++ destructor emits the D0/D1 pair.
namespace NetAppLib
{
namespace System
{
class NetApplicationViewBase
{
public:
    virtual ~NetApplicationViewBase();
};
} // namespace System
} // namespace NetAppLib

namespace NetAppLib
{
namespace UI
{
class NetAppRegulationUpperView : public NetAppLib::System::NetApplicationViewBase
{
public:
    virtual ~NetAppRegulationUpperView();
};
} // namespace UI
} // namespace NetAppLib


NetAppLib::UI::NetAppRegulationUpperView::~NetAppRegulationUpperView()
{
}
