// app::tool::ResourceProvider::OnResourceRequest @ 0x002fb534 (retail span
// 0x002fb534..0x002fb590, 92 bytes), vtable slot 0x08. Scans the 32-byte loader records at +0x8
// up to the count at +0xc and returns the data pointer (+0x8) of the record whose id (+0x10) and
// type (+0x14) both match the request, or NULL when the count is zero or nothing matches.
//
// Image symbol: _ZN3app4tool16ResourceProvider17OnResourceRequestEjj
//
// Embedded asm: the record base is one shifted add per iteration and the two key comparisons are
// a `cmp`/`ldreq`/`cmpeq` chain over r1 and r2 in place; the C++ form keeps the record pointer
// and splits the test into two comparisons.

extern "C"
{
// C++ shape: for each of the nCount records: if (nId10 == id && nType14 == type) return pData8;
//            return NULL;
__asm void _ZN3app4tool16ResourceProvider17OnResourceRequestEjj()
{
    push {r4, r5}
    ldr ip, [r0, #8]
    cmp ip, #0
    beq L_002fb584
    ldr r4, [r0, #12]
    mov r0, #0
    cmp r4, #0
    bls L_002fb584
L_002fb554
    add r3, ip, r0, lsl #5
    ldr r5, [r3, #16]
    cmp r5, r1
    ldreq r5, [r3, #20]
    cmpeq r5, r2
    bne L_002fb578
    ldr r0, [r3, #8]
    pop {r4, r5}
    bx lr
L_002fb578
    add r0, r0, #1
    cmp r4, r0
    bhi L_002fb554
L_002fb584
    pop {r4, r5}
    mov r0, #0
    bx lr
}
}
