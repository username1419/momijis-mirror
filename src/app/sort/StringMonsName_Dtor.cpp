// StringMonsName: one C++ destructor emits the D0/D1 pair.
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
class StringMonsName : public app::sort::StringBinary
{
public:
    virtual ~StringMonsName();
};
} // namespace sort
} // namespace app


app::sort::StringMonsName::~StringMonsName()
{
}
