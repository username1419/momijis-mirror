// NetAppLib::JoinFesta::JoinFestaAttractionManager CloseAttractionDefault: closes the
// attraction.
//
// Retail span 0x0048c658 (20 bytes).

#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

void NetAppLib::JoinFesta::JoinFestaAttractionManager::CloseAttractionDefault()
{
    bAttractionState = 2;
    bCloseFlag = 1;
}
