// Savedata::JoinFestaDataSave::~JoinFestaDataSave @ 0x00455374 (complete object,
// 72-byte retail span 0x00455374..0x004553bc) and @ 0x00455328 (deleting form,
// 76-byte span 0x00455328..0x00455374); one C++ destructor emits both halves.
// Republished class vtable plus teardown of the Festival Plaza shared data: the
// hundred 0x58-byte records at payload+0x7f0 are destroyed through the element
// destructor at 0x00462260, and the deleting half then hands the object to
// `operator delete`.
//
// Image symbol: _ZN8Savedata17JoinFestaDataSaveD1Ev
//               _ZN8Savedata17JoinFestaDataSaveD0Ev
//
// Lane: semantic (fits the span; regen writes the zero pad). Retail schedules
// this body as `ldr r1,=<vptr literal>; push {r4,lr}; str r1,[r0],#8` and then
// reaches the record array from the payload base through an anchor at
// payload+0x2ec4, where an inlined empty member destructor leaves a
// `mov r0,r0` barrier (`add r0,r0,#11264; add r0,r0,#708; mov r0,r0; ...`).
// armcc emits the frame first with `this` in r4, stores the vptr with a plain
// `str` and addresses the array from `this`; the barrier and that register
// allocation are the shapes notes/asm_to_cpp.md records as unreachable from
// source.
#include <nn/types.h>

namespace Savedata
{
// One 0x58-byte record of the array at payload+0x7f0. The image carries no
// symbol for the type: its constructor is the 0x00462230 body and its 20-byte
// destructor sits inside that body at 0x00462260, so both the type and the
// destructor label come from data/extra_labels.csv.
class JoinFestaDataSaveRecord
{
public:
    ~JoinFestaDataSaveRecord(); // 0x00462260
    u8 m_unk00[0x58];
};

// Declares the first vfunc ahead of the destructor so this TU is not the
// class's key function: the vtable stays in the data tail (exported as
// _ZTVN8Savedata17JoinFestaDataSaveE at 0x0064d250) and the destructor's vptr
// store references it instead of defining a second copy.
class JoinFestaDataSave
{
public:
    virtual void* vfunc_2();      // +0x08
    virtual ~JoinFestaDataSave(); // +0x00 complete, +0x04 deleting

    u32 m_unk04;                                // +0x04
    u8 m_pad08[0x7f0];                          // +0x08, payload up to the records
    JoinFestaDataSaveRecord m_aRecords7f8[100]; // +0x7f8, 100 x 0x58
    u8 m_pad2a58[0x3998 - 0x2260 - 0x7f0];      // +0x2a58, tail of the payload
};
} // namespace Savedata


// Republishes the vtable and destroys the shared Festival Plaza records.
Savedata::JoinFestaDataSave::~JoinFestaDataSave() {}
