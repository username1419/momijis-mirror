// nn::os::RegisterInputDevices: registers the HID input devices with the
// service name held at 0x006087d4 + 8 and the HidDevices record at 0x006b92a0.
// Tail call into the registration body at 0x0017747c.
//
// C++ equivalent:
//   return _ZN2nn2os6detail20RegisterInputDevicesEPvPc((HidDevices*)0x006b92a0, *(char**)(0x006087d4 + 8));
//
// The leading `mov r0, r0` is interworking padding, so this stays asm.
//
// Retail span 0x0017773c..0x00177758 (20 bytes + two pool words).
extern "C"
{
__asm void _ZN2nn2os20RegisterInputDevicesEv()
{
    IMPORT _ZN2nn2os6detail20RegisterInputDevicesEPvPc
    mov r0, r0
    ldr r0, [pc, #8]
    ldr r1, [r0, #8]
    ldr r0, [pc, #4]
    b _ZN2nn2os6detail20RegisterInputDevicesEPvPc
    DCD 0x006087d4
    DCD 0x006b92a0
}
}
