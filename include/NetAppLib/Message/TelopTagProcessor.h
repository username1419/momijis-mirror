#ifndef MOMIJIS_NETAPPLIB_MESSAGE_TELOPTAGPROCESSOR_H
#define MOMIJIS_NETAPPLIB_MESSAGE_TELOPTAGPROCESSOR_H

#include <nn/types.h>
#include <nw/font/TagProcessorBase.h>

// NetAppLib::Message::TelopTagProcessor (RTTI index 2093, typeinfo 0x00628058), 0xc bytes.
// Base: nw::font::TagProcessorBase<wchar_t>; vtable 0x0064e254.
namespace NetAppLib
{
namespace Message
{
class TelopTagProcessor : public nw::font::TagProcessorBase<wchar_t>
{
public:
    // retail vtable 0x0064e254: vfunc_0, vfunc_1, vfunc_2, vfunc_3, vfunc_4 inherit from the base
    virtual void vfunc_1();                      // 0x0057bb0c
    virtual void vfunc_2();                      // 0x0047cbc4
    virtual void vfunc_5();                      // 0x0047cad4
    virtual void vfunc_6();                      // 0x0047cbc0
    void Update(void);                           // 0x0047cbac

private:
    f32 m_unk4;                                  // 0x4
    f32 m_unk8;                                  // 0x8
};

typedef char __size_check_TelopTagProcessor[(sizeof(TelopTagProcessor) == 0xc) ? 1 : -1];
}
}

#endif // MOMIJIS_NETAPPLIB_MESSAGE_TELOPTAGPROCESSOR_H
