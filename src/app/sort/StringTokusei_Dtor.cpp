// StringTokusei: one C++ destructor emits the D0/D1 pair.
namespace app
{
namespace sort
{
class StringBinary
{
public:
    virtual ~StringBinary();
};
} // namespace sort
} // namespace app

namespace app
{
namespace sort
{
class StringTokusei : public app::sort::StringBinary
{
public:
    virtual ~StringTokusei();
};
} // namespace sort
} // namespace app


app::sort::StringTokusei::~StringTokusei()
{
}
