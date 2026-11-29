// gflnet2::p2p::proc::P2pConnectionIr::Initialize @ 0x00416d68 (32-byte retail span,
// 0x00416d68..0x00416d87).
// IR connection step: hands the transfer context's handle, its +0x8 field and
// its +0x20 field to the IR connection helper, then reports the step as handled.
//
// Image symbol: _ZN7gflnet23p2p4proc15P2pConnectionIr7InitializeEv
//
// vfunc_2 is declared after the destructor in include/gflnet2/p2p/proc/
// P2pConnectionIr.h, so it is not the class key function and no _ZTV is emitted.
#include <gflnet2/p2p/proc/P2pConnectionIr.h>

extern "C" void func_004094c4(void* pHandle, void* pArg1, void* pArg2); // nn::ir transfer request

namespace gflnet2
{
namespace p2p
{
    namespace proc
    {
        namespace
        {
            // Layout of the context published at +0x1c; only the three fields
            // the helper consumes are named.
            struct IrContext
            {
                u8 m_unk00[0x8];
                u32 m_unk08; // +0x08
                u32 m_unk0c; // +0x0c
                void* m_p10; // +0x10 handle passed to the helper
                u8 m_unk14[0xc];
                u32 m_unk20; // +0x20
            };

            // The class header does not declare the context pointer.
            struct Layout
            {
                u8 m_unk00[0x1c];
                IrContext* m_p1c; // +0x1c
            };
        } // namespace

        bool P2pConnectionIr::Initialize()
        {
            IrContext* pContext = ((Layout*)this)->m_p1c;
            func_004094c4(pContext->m_p10, &pContext->m_unk08, &pContext->m_unk20);
            return true;
        }
    } // namespace proc
} // namespace p2p
} // namespace gflnet2
