#ifndef MOMIJIS_PML_POKEPARTY_H
#define MOMIJIS_PML_POKEPARTY_H

#include <nn/types.h>

// pml::PokeParty (Ghidra struct /pml/PokeParty), 0x1c bytes, not polymorphic.
class CoreParam;
class PokemonParam;
class SERIALIZE_DATA;

namespace pml
{
class PokeParty
{
public:
    void RemoveMember(u8);                       // 0x00326c48
    void ReplaceMember(u8, PokemonParam * param_2); // 0x00326db0
    void DeserializeCore(SERIALIZE_DATA * param_1); // 0x00326e80
    CoreParam * GetMemberPointer(u8);            // 0x003270e0
    void DeserializeFromShortStruct(void * param_1); // 0x003272cc
    void GetSerializeShortStructSize(void);      // 0x0032732c
    void Clear(void);                            // 0x00327338
    void CopyFrom(PokeParty * param_1);          // 0x003273c0
    void AddMember(PokemonParam * param_1);      // 0x003273f4
    void SerializeCore(SERIALIZE_DATA * param_1); // 0x004afa28
    void GetMemberCount(void);                   // 0x004afbb8
    void GetMemberIndex(PokemonParam * param_1); // 0x004afbc0
    void GetMarkingIndex(void);                  // 0x004afc28
    void GetMemberCountEx(u8);                   // 0x004afc58
    void CheckPokerusExist(void);                // 0x004afe00
    void GetMemberPointerConst(u8);              // 0x004aff40
    void SerializeToShortStruct(void * param_1); // 0x004aff68
    void IsFull(void);                           // 0x004affa0

private:
    u8 memberArray[0x18];    // CoreParam *[6]
    u8 partySize;    // 0x18
    u8 m_unk19[0x3];                             // 0x19
};

typedef char __size_check_PokeParty[(sizeof(PokeParty) == 0x1c) ? 1 : -1];
}

#endif // MOMIJIS_PML_POKEPARTY_H
