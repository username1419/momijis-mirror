#ifndef MOMIJIS_APP_UTIL_APPCOUNTRYREGIONNAMEUTILITY_H
#define MOMIJIS_APP_UTIL_APPCOUNTRYREGIONNAMEUTILITY_H

#include <nn/types.h>

// app::util::AppCountryRegionNameUtility (RTTI index 1139, typeinfo 0x00625058), 0x204 bytes.
// vtables: 0x00647094
class ThreadLocalStorage;

namespace app
{
namespace util
{
class AppCountryRegionNameUtility
{
public:
    virtual ~AppCountryRegionNameUtility();      // +0x00 0x003159c8 _ZN3app4util27AppCountryRegionNameUtilityD1Ev
    void GetRegionName(u8, u8);                  // 0x00315504
    void GetCountryName(u8);                     // 0x00315610

private:
    // vptr at +0x0
    u8 m_unk4[0x200];    // ThreadLocalStorage
};

typedef char __size_check_AppCountryRegionNameUtility[(sizeof(AppCountryRegionNameUtility) == 0x204) ? 1 : -1];
}
}

#endif // MOMIJIS_APP_UTIL_APPCOUNTRYREGIONNAMEUTILITY_H
