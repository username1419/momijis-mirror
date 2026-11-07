// NetAppLib::JoinFesta::JoinFestaAttractionManager vfunc_3: closes the
// attraction.
//
// Retail span 0x0048c658 (20 bytes).

#include <NetAppLib/JoinFesta/JoinFestaAttractionManager.h>

void NetAppLib::JoinFesta::JoinFestaAttractionManager::vfunc_3()
{
    *(unsigned char*)((unsigned char*)this + 0x8) = 2;
    *(unsigned char*)((unsigned char*)this + 0x9) = 1;
}
