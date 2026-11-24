// app::util::AppQRTextureCreateUtility::~AppQRTextureCreateUtility: one C++
// destructor emits the D0/D1 pair. Stores the vptr, deletes the payload at +0x20,
// then destroys the gfl2::qr::QREncodeData member at +0x4.

namespace gfl2
{
namespace qr
{
class QREncodeData
{
public:
    virtual ~QREncodeData();
};
} // namespace qr
} // namespace gfl2

namespace app
{
namespace util
{
class Base
{
public:
    virtual ~Base();
};

class AppQRTextureCreateUtility
{
public:
    virtual void KeyFunctionAnchor();
    virtual ~AppQRTextureCreateUtility();
private:
    gfl2::qr::QREncodeData m_enc4;
    unsigned char m_pad8[0x18];
    Base* m_p20;
};

AppQRTextureCreateUtility::~AppQRTextureCreateUtility()
{
    if (m_p20)
    {
        delete m_p20;
        m_p20 = 0;
    }
}
} // namespace util
} // namespace app
