// NetEvent::BattleVideoRecording::Event::vfunc_5 @ 0x00438a5c (4-byte retail
// span, 0x00438a5c..0x00438a60).
// Empty finish step: the recording event has released everything before this
// slot runs, so there is nothing left to do.
//
// Image symbol: _ZN8NetEvent20BattleVideoRecording5Event7vfunc_5Ev
//
// Lane: asm. The class has no header in the tree and its table lives in the raw
// data tail, so declaring slot +0x14 would mean inventing the two virtuals
// between it and the owned slot +0x8. The body is a bare return.
//
// C++ equivalent:
//   void Event::vfunc_5() {}

extern "C"
{
__asm void _ZN8NetEvent20BattleVideoRecording5Event7vfunc_5Ev()
{
    bx lr
}
}
