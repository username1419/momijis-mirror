// App::TrainerPass::PlayData::PlayData @ 0x002c935c (16-byte retail span,
// 0x002c935c..0x002c936c).
// Constructs the trainer-pass session record: publishes the class vtable and
// clears its single word at +0x4.
//
// Image symbol: _ZN3App11TrainerPass8PlayDataC1Ev
#include <App/TrainerPass/PlayData.h>

namespace App
{
namespace TrainerPass
{
    PlayData::PlayData()
    {
        m_unk04 = 0;
    }
} // namespace TrainerPass
} // namespace App
