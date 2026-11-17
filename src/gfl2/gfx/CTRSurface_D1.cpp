// gfl2::gfx::ctr::CTRSurface::~CTRSurface @ 0x00350030 (retail span
// 0x00350030..0x003500a0, 112 bytes, plus the 4-byte literal pool at 0x0035009c
// holding the class vptr 0x00648d7c), complete-object destructor, vtable slot
// +0x00.
//
// Publishes the CTRSurface vptr and, when the word at +0x70 is set, releases the
// two pixel buffers at +0x28 and +0x4c through the base allocator's +0x1c slot
// and nulls each, then tail-branches into Surface::~Surface. CTRGL.h models the
// same 0x78-byte object as ctr::CTRSurfaceObject, where +0x28 and +0x4c are
// pBuffer0 and pBuffer1 and +0x70 the word set once the target is complete.
//
// Image symbol: _ZN4gfl23gfx3ctr10CTRSurfaceD1Ev
//
// Lane: asm. The vptr store is a fixed literal (`ldr r0, [pc, #88]` / `DCD
// 0x00648d7c`), this destructor is CTRSurface's first virtual so C++ would emit
// `_ZTV<CTRSurface>`, and both releases go through the allocator interface's
// unnamed +0x1c slot (IGLAllocator::vfunc_7), which no header types for a buffer
// argument. The base call is a `b` after `pop {r4, r5, r6, lr}`, a tail branch
// armcc forms for `this->Surface::~Surface()` but only with its own frame.
//
// C++ equivalent:
//   CTRSurface::~CTRSurface()
//   {
//       dwUnk00 = 0x00648d7c; // the CTRSurface vptr
//       if (dwUnk70 != 0)
//       {
//           if (pBuffer0 != NULL) // +0x28
//           {
//               pAllocator->vfunc_7(pBuffer0); // IGLAllocator slot +0x1c
//               pBuffer0 = NULL;
//           }
//           if (pBuffer1 != NULL) // +0x4c
//           {
//               pAllocator->vfunc_7(pBuffer1);
//               pBuffer1 = NULL;
//           }
//       }
//       gfl2::gfx::Surface::~Surface();
//   }
extern "C"
{
__asm void _ZN4gfl23gfx3ctr10CTRSurfaceD1Ev()
{
    IMPORT _ZN4gfl23gfx7SurfaceD1Ev
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r1, [r0, #112]
    ldr r0, [pc, #88]
    cmp r1, #0
    str r0, [r4]
    beq L_00350090
    ldr r1, [r4, #40]
    mov r5, #0
    cmp r1, #0
    beq L_00350070
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #28]
    blx r2
    str r5, [r4, #40]
L_00350070
    ldr r1, [r4, #76]
    cmp r1, #0
    beq L_00350090
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #28]
    blx r2
    str r5, [r4, #76]
L_00350090
    mov r0, r4
    pop {r4, r5, r6, lr}
    b _ZN4gfl23gfx7SurfaceD1Ev
    DCD 0x00648d7c
}
}
