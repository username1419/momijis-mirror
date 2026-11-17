// NetAppLib::System::NetAppFrameBase::~NetAppFrameBase @ 0x0047a160 (32-byte
// retail span, 0x0047a160..0x0047a180, ending with the vtable word 0x0064e104).
//
// Complete destructor: republishes the base vtable and hands the object to
// func_00407508, which releases the frame's members.
//
// Image symbol: _ZN9NetAppLib6System15NetAppFrameBaseD1Ev
//
// Lane: asm. A complete destructor with a fixed vptr literal (0x0064e104) taken
// from the function's own pool; the destructor is also the class's first declared
// virtual, so a C++ definition would emit `_ZTV` and the `D0` body too.
//
// C++ equivalent:
//     NetAppFrameBase::~NetAppFrameBase()
//     {
//         m_pVptr = (void*)0x0064e104;             // +0x0
//         func_00407508(this);
//     }

extern "C"
{
__asm void _ZN9NetAppLib6System15NetAppFrameBaseD1Ev()
{
    IMPORT func_00407508
    push {r4, lr}
    mov r4, r0
    ldr r0, [pc, #12]
    str r0, [r4]
    bl func_00407508
    mov r0, r4
    pop {r4, pc}
    DCD 0x0064e104
}
}
