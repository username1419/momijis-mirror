// NetAppLib::JoinFesta::JoinFestaAttractionManager vfunc_1: closes the
// attraction.
//
// Retail span 0x0048c644 (20 bytes).

#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

void NetAppLib::JoinFesta::JoinFestaAttractionManager::vfunc_1()
{
    bAttractionState = 2;
    bCloseFlag = 1;
}
