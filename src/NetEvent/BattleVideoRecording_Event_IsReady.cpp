// NetEvent::BattleVideoRecording::Event::IsReady @ 0x00438a54 (8-byte retail
// span, 0x00438a54..0x00438a5c).
// Reports the battle-video recording event as ready as soon as the event driver
// asks; the capture itself happens in the later slots, so nothing is polled here.
//
// Image symbol: _ZN8NetEvent20BattleVideoRecording5Event7IsReadyEPN7GameSys14AppInit_UnkownE
//
// The class has no header yet, so the pinned slot is defined with C linkage.
extern "C" bool _ZN8NetEvent20BattleVideoRecording5Event7IsReadyEPN7GameSys14AppInit_UnkownE()
{
    return true;
}
