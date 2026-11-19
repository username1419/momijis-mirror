// P2PTradeSequenceGuest: one C++ destructor emits the D0/D1 pair.
namespace NetAppLib
{
namespace P2PTrade
{
class P2PTradeSequenceBase
{
public:
    virtual ~P2PTradeSequenceBase();
};
} // namespace P2PTrade
} // namespace NetAppLib

namespace NetAppLib
{
namespace P2PTrade
{
class P2PTradeSequenceGuest : public NetAppLib::P2PTrade::P2PTradeSequenceBase
{
public:
    virtual ~P2PTradeSequenceGuest();
};
} // namespace P2PTrade
} // namespace NetAppLib


NetAppLib::P2PTrade::P2PTradeSequenceGuest::~P2PTradeSequenceGuest()
{
}
