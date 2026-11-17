// gfl2::renderingengine::renderer::DrawManager::~DrawManager @ 0x0033dcec
// (624-byte retail span, 0x0033dcec..0x0033df5c).
//
// Complete-object destructor of the renderer's draw manager. It stores the
// DrawManager vptr, releases the owned block at +0x6c, empties the two
// 16-byte-stride ring buffers at +0x18 and +0x50, then installs the two
// secondary vptrs (at +0x40 and +0x14) and releases the three heap objects that
// each of them owns through vtable slot 4. The final result is the primary
// object pointer.
//
// Image symbol: _ZN4gfl215renderingengine8renderer11DrawManagerD1Ev
//
// Lane: asm. Three fixed vptr literals are stored straight into the object
// (0x00648378, 0x00648cc8, 0x00648ce8), and the two secondary tables are
// addressed by a write-back store that moves `this` to the sub-object (the
// `[r4, #64]!` / `[r4, #-44]!` pair that ends with `sub r0, r4, #20`); C++
// emits neither for a destructor.
//
// C++ equivalent:
//   DrawManager::~DrawManager()
//   {
//       if (m_pBlock6c != NULL)
//       {
//           m_pBlock6c->vfunc_4();
//           m_pBlock6c = NULL;
//       }
//       ResetRing18();
//       ResetRing50();
//       m_ringHeader40.SetVptr(0x00648cc8);
//       ReleaseOwned(0x40);
//       m_owned14.SetVptr(0x00648ce8);
//       ReleaseOwned(0x14);
//   }
extern "C"
{
__asm void _ZN4gfl215renderingengine8renderer11DrawManagerD1Ev()
{
    push {r4, r5, r6, r7, r8, r9, sl, fp, ip, lr}
    mov r4, r0
    mov r5, #0
    ldr r1, [r0, #108]
    ldr r0, [pc, #588]
    cmp r1, #0
    str r0, [r4]
    beq L_0033dd20
    ldr r0, [r4, #4]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
    str r5, [r4, #108]
L_0033dd20
    ldr r2, [r4, #48]
    mov r1, #4
    cmp r2, #0
    andne r0, r2, #1
    cmpne r2, r0
    bls L_0033dd44
L_0033dd38
    add r0, r0, #2
    cmp r2, r0
    bhi L_0033dd38
L_0033dd44
    ldr r2, [r4, #36]
    ldr ip, [r4, #24]
    mvn sl, #15
    cmp r2, #0
    mov r3, #8
    mov fp, #16
    mov r0, #0
    bls L_0033ddc8
L_0033dd64
    ldr r6, [r4, #28]
    add r2, ip, r0, lsl #2
    add r7, sl, r0, lsl #4
    add r9, r1, r0, lsl #4
    str r2, [r6, r0, lsl #4]
    ldr r6, [r4, #28]
    add r2, r3, r0, lsl #4
    add r8, r0, #1
    str r5, [r6, r2]
    ldr r6, [r4, #28]
    add r7, r7, r6
    str r7, [r6, r9]
    ldr r6, [r4, #36]
    cmp r6, r8
    bls L_0033ddb0
    ldr r6, [r4, #28]
    add r7, fp, r0, lsl #4
    add r7, r7, r6
    str r7, [r6, r2]
L_0033ddb0
    ldr r2, [r4, #32]
    str r5, [r2, r0, lsl #2]
    ldr r2, [r4, #36]
    add r0, r0, #1
    cmp r2, r0
    bhi L_0033dd64
L_0033ddc8
    ldr r0, [r4, #28]
    add r2, r4, #40
    stm r2, {r0, r5}
    str r5, [r4, #48]
    ldr r2, [r4, #92]
    cmp r2, #0
    andne r0, r2, #1
    cmpne r2, r0
    bls L_0033ddf8
L_0033ddec
    add r0, r0, #2
    cmp r2, r0
    bhi L_0033ddec
L_0033ddf8
    ldr ip, [r4, #80]
    ldr r2, [r4, #68]
    mov r0, #0
    cmp ip, #0
    bls L_0033de70
L_0033de0c
    ldr r6, [r4, #72]
    add ip, r2, r0, lsl #2
    add r7, sl, r0, lsl #4
    add r9, r1, r0, lsl #4
    str ip, [r6, r0, lsl #4]
    ldr r6, [r4, #72]
    add ip, r3, r0, lsl #4
    add r8, r0, #1
    str r5, [r6, ip]
    ldr r6, [r4, #72]
    add r7, r7, r6
    str r7, [r6, r9]
    ldr r6, [r4, #80]
    cmp r6, r8
    bls L_0033de58
    ldr r6, [r4, #72]
    add r7, fp, r0, lsl #4
    add r7, r7, r6
    str r7, [r6, ip]
L_0033de58
    ldr ip, [r4, #76]
    str r5, [ip, r0, lsl #2]
    ldr ip, [r4, #80]
    add r0, r0, #1
    cmp ip, r0
    bhi L_0033de0c
L_0033de70
    ldr r0, [r4, #72]
    add r1, r4, #84
    stm r1, {r0, r5}
    ldr r1, [pc, #208]
    str r1, [r4, #64]!
    add r0, r1, #16
    str r5, [r4, #28]
    str r0, [r4, #32]
    ldr r1, [r4, #4]
    cmp r1, #0
    beq L_0033deac
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033deac
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_0033dec8
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033dec8
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_0033dee4
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033dee4
    ldr r1, [pc, #108]
    str r1, [r4, #-44]!
    add r0, r1, #16
    ldr r1, [r4, #4]
    str r0, [r4, #32]
    cmp r1, #0
    beq L_0033df10
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033df10
    ldr r1, [r4, #8]
    cmp r1, #0
    beq L_0033df2c
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033df2c
    ldr r1, [r4, #12]
    cmp r1, #0
    beq L_0033df48
    ldr r0, [r4, #40]
    ldr r2, [r0]
    ldr r2, [r2, #16]
    blx r2
L_0033df48
    sub r0, r4, #20
    pop {r4, r5, r6, r7, r8, r9, sl, fp, ip, pc}
    DCD 0x00648378
    DCD 0x00648cc8
    DCD 0x00648ce8
}
}
