// NetAppLib::JoinFestaUI::JoinFestaAttractionData::~JoinFestaAttractionData @ 0x00484f2c
// (4-byte retail span, 0x00484f2c..0x00484f30; the whole span is the pad word).
// Complete-object destructor of the attraction record. The class adds nothing to
// JoinFesta::JoinFestaPersonalData, so there is no base call to chain and retail emits
// only the arm/thumb interworking placeholder.
//
// Image symbol: _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev
//
// Embedded asm: the body is a single `mov r0, r0` interworking pad (0xe1a00000). No
// source form produces a four-byte empty function - armcc emits `bx lr` - so the word
// is written out verbatim.
//
// C++ shape: ~JoinFestaAttractionData() {} - the empty destructor over
// JoinFestaPersonalData.

extern "C"
{
__asm void _ZN9NetAppLib11JoinFestaUI23JoinFestaAttractionDataD1Ev()
{
    mov r0, r0
}
}
