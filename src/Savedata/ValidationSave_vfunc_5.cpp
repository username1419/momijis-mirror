// Savedata::ValidationSave::vfunc_5 @ 0x00451030 (48-byte retail span,
// 0x00451030..0x00451060).
//
// Save interface slot +0x14: asks the object for its payload size through the
// +0x0c vtable slot and copies that many bytes from the caller's buffer into the
// payload at +0x4.
//
// Image symbol: _ZN8Savedata14ValidationSave7vfunc_5Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the source
// pointer from r1 (the header declares `vfunc_5(const void*)`), so a C++
// definition cannot keep the mangled name.
//
// C++ equivalent:
//   void ValidationSave::vfunc_5(const void* pSrc)
//   {
//       memcpy(m_payload04, pSrc, vfunc_3());
//   }
extern "C"
{
__asm void _ZN8Savedata14ValidationSave7vfunc_5Ev()
{
    IMPORT __aeabi_memcpy
    push {r4, r5, r6, lr}
    mov r4, r0
    ldr r0, [r0]
    mov r5, r1
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
    mov r2, r0
    mov r1, r5
    add r0, r4, #4
    pop {r4, r5, r6, lr}
    b __aeabi_memcpy
}
}
