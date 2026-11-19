// Savedata::QRReaderSaveData: one C++ destructor emits the D0/D1 pair. The body is empty;
// the deleting form calls 0x00301810.
namespace Savedata
{
class QRReaderSaveData
{
public:
    virtual ~QRReaderSaveData();
};
}


Savedata::QRReaderSaveData::~QRReaderSaveData()
{
}
