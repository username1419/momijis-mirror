// NetEvent::QRReader::QRReaderEvent NijiNetworkErrorListener (+0x18) vtable slot 0x4:
// this-adjusting deleting destructor @ 0x004cd31c (retail span
// 0x004cd31c..0x004cd334, 24 bytes).
// Rebases the sub-object pointer by -0x18 and frees the QR reader event through
// _ZdlPv.
//
// Image symbol: _ZThn24_N8NetEvent8QRReader13QRReaderEventD0Ev
//
// Lane: assembly, pointer adjustor thunk. The `sub r0,r0,#24` rebase belongs to a
// secondary base sub-object, and the two `mov r0,r0` barriers around it are retail's
// interworking padding; C++ only emits `_ZThn` thunks of its own making and never the
// barrier, so no source form yields this symbol with these bytes.
//
// C++ shape: _ZThn24_ form: this -= 0x18; ~QRReaderEvent(); operator delete(this);

extern "C"
{
__asm void _ZThn24_N8NetEvent8QRReader13QRReaderEventD0Ev()
{
    IMPORT _ZdlPv
    push {r4, lr}
    mov r0, r0
    sub r0, r0, #24
    mov r0, r0
    pop {r4, lr}
    b _ZdlPv
}
}
