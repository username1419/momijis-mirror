// gfl2::ui::LogRecorder::LogRecorder @ 0x0034d948 (retail span
// 0x0034d948..0x0034d974, 44 bytes; 40 bytes of code plus the vptr literal
// 0x00648894, vtable 0x0064888c + 8)
// Publishes the LogRecorder vtable, stores the implementer whose raw frames are
// recorded and clears the frame pointer, the frame count, the capacity and the
// two ownership flags.
//
// Image symbol: _ZN4gfl22ui11LogRecorderC1EPNS0_17DeviceImplementerE
//
// Lane: vptr literal. Retail stores the vtable pointer 0x00648894 from the
// literal pool, where C++ can only store `_ZTVN4gfl22ui11LogRecorderE + 8`; the
// group at 0x0064888c has no row in data/extra_labels.csv, so that reference has
// no place in the image (notes/asm_to_cpp.md). The C++ shape would be:
//   LogRecorder::LogRecorder(DeviceImplementer* pImpl)
//       : pDeviceImplementer(pImpl), pFrames(NULL), frameCount(0), capacity(0),
//         bOwnsBuffer(false), bUnk15(false) {}
extern "C"
{
__asm void _ZN4gfl22ui11LogRecorderC1EPNS0_17DeviceImplementerE()
{
    ldr r3, [pc, #0x20]
    mov r2, #0
    str r2, [r0, #8]
    str r3, [r0]
    str r2, [r0, #0xc]
    str r2, [r0, #0x10]
    strb r2, [r0, #0x14]
    strb r2, [r0, #0x15]
    str r1, [r0, #4]
    bx lr
    DCD 0x00648894
}
}
