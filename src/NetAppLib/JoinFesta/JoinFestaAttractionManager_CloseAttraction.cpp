// NetAppLib::JoinFesta::JoinFestaAttractionManager CloseAttraction: closes the
// attraction.
//
// Retail span 0x0048c644 (20 bytes).

#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

void NetAppLib::JoinFesta::JoinFestaAttractionManager::CloseAttraction()
{
    bAttractionState = 2;
    bCloseFlag = 1;
}
