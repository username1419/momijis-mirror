// Savedata::MyStatus::~MyStatus @ 0x00459cec (28-byte retail span,
// 0x00459cec..0x00459d08; the pool word ends the span).
// Complete-object destructor of the trainer card: it republishes the class
// vtable pointer 0x0064d418 and returns `this`, with no member teardown. The
// deleting half is a separate TU (src/Savedata/MyStatus_D0.cpp).
//
// Image symbol: _ZN8Savedata8MyStatusD1Ev
//
// Lane: asm. The body is the compiler's destructor schedule, which no source
// form here reproduces: the vptr store is a fixed literal (the vtable group at
// 0x0064d410 has no `_ZTV` label), it is issued as a member-destroy writeback
// (`str r1, [r0], #0x5c` rewound by `sub r0, r0, #0x5c`, 0x5c being
// `pIconData`'s offset), and a `mov r0, r0` barrier fills the slot where the
// subobject destructor call would go. An empty C++ destructor of this class
// compiles to a bare `bx lr` under `--vfe`, which moves the vptr store into the
// vtable record, and a destructor definition would also emit the deleting form
// retail pins at 0x00459ccc. The thirteen other destructors with this shape
// (src/GameSys/DeviceDate_D1.cpp, src/app/tool/ModelViewerSequence_D1.cpp, ...)
// stay asm for the same reason.
//
// C++ equivalent:
//   MyStatus::~MyStatus()
//   {
//       m_vptr = 0x0064d418;  // class vtable pointer
//   }
extern "C"
{
__asm void _ZN8Savedata8MyStatusD1Ev()
{
    ldr r1, [pc, #16]
    push {r4, lr}
    str r1, [r0], #0x5c
    mov r0, r0
    sub r0, r0, #0x5c
    pop {r4, pc}
    DCD 0x0064d418
}
}
