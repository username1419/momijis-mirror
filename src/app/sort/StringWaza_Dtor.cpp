// StringWaza: one C++ destructor emits the D0/D1 pair.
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
class StringWaza : public app::sort::StringBinary
{
public:
    virtual ~StringWaza();
};
} // namespace sort
} // namespace app


app::sort::StringWaza::~StringWaza()
{
}
