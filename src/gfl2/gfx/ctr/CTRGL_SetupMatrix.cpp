// gfl2::gfx::ctr::CTRGL::SetupMatrix @ 0x003530ec (0x84-byte retail span,
// 0x003530ec..0x00353170, including the 2-word literal pool).
// Appends the matrix command block to the caller's command cursor and publishes
// the advanced cursor: 0x60 indices, written two per iteration, each entry being
// {command word, matrix-upload packet, four zero floats}.
// gfl2::gfx::ctr::CTRGL::Initialize calls it with the device's cursor slot at
// +0x2ac.
//
// Image symbol: _ZN4gfl23gfx3ctr5CTRGL11SetupMatrixEPPj
//
// Lane: semantic. Retail runs the loop as a 48-iteration countdown
// (`subs r2,r2,#1`) and copies the zero float into s1/s2/s3 before storing;
// armcc 4.1 b894 keeps `i + 2` as the loop value and folds two of the four zero
// stores into a paired `vstr`/`stmib`. The 0x84-byte section fills the span.
#include <gfl2/gfx/ctr/CTRGL.h>

#include <nngx/ShaderCommandBlocks.h>

namespace
{

const u32 MATRIX_UPLOAD_PACKET = 0x804f02c0; // GPU packet that uploads four floats
const u32 COMMAND_WORD_FLAG = 0x80000000;    // marks the word as a GPU command
const u32 MATRIX_INDEX_LIMIT = 0x60;         // the index goes in the command word's low bits

} // namespace

namespace gfl2
{
namespace gfx
{
    namespace ctr
    {

        void CTRGL::SetupMatrix(u32** ppCursor)
        {
            u32* p = nngx::BuildMatrixCommandBlock(*ppCursor);
            f32* pf = (f32*)p;

            for (u32 i = 0; i < MATRIX_INDEX_LIMIT; i += 2)
            {
                *p++ = i | COMMAND_WORD_FLAG;
                *p++ = MATRIX_UPLOAD_PACKET;
                *pf++ = 0.0f;
                *pf++ = 0.0f;
                *pf++ = 0.0f;
                *pf++ = 0.0f;
                p = (u32*)pf;

                *p++ = (i + 1) | COMMAND_WORD_FLAG;
                *p++ = MATRIX_UPLOAD_PACKET;
                *pf++ = 0.0f;
                *pf++ = 0.0f;
                *pf++ = 0.0f;
                *pf++ = 0.0f;
                p = (u32*)pf;
            }
            *ppCursor = p;
        }

    } // namespace ctr
} // namespace gfx
} // namespace gfl2
