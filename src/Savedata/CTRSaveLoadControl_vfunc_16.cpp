// Savedata::CTRSaveLoadControl::vfunc_16 @ 0x00455c2c (544-byte retail span,
// 0x00455c2c..0x00455e4c).
//
// Save interface slot +0x40: verifies an existing save. It queries the media
// state, maps specific archive-open failures to "already saved" or "empty", then
// compares the stored mount id and slot with the live ones, backs up every
// directory entry through a 40-byte BackupHandle and finally reports a pending
// save error through nn::err.
//
// Image symbol: _ZN8Savedata18CTRSaveLoadControl8vfunc_16Ev
//
// Lane: asm. The pinned symbol takes no parameters while the body reads the heap
// from r1, so a C++ definition cannot keep the mangled name; retail also keeps
// two `mov r0,r0` interworking markers and `nop` padding around the tail calls,
// which no source form emits.
//
// C++ equivalent:
//   s32 CTRSaveLoadControl::vfunc_16(gfl2::heap::CtrHeapBase* pHeap)
//   {
//       u32 mountId;
//       s32 slotId;
//       u8 mounted;
//       s32 result = 2;
//       nn::Result media = func_00168b80(&mountId, &slotId, &mounted);
//       if (media.IsFailure())
//       {
//           u32 module = (media.GetValue() & 0x0003fc00) >> 10;
//           u32 description = media.GetValue() & 0x3ff;
//           if (module == 0x11 && description >= 340 && description < 360) return 1;
//           if (module == 0x11 && description >= 360 && description <= 389) return 2;
//           if (module == 0x11 && description >= 390 && description < 400) return 2;
//           nn::err::CTR::detail::ThrowFatalErr(media, 0);
//           return 2;
//       }
//       if (m_unk04[2] != mountId) return 2;
//       if (slotId != 1) return 2;
//       if (!mounted) return 2;
//       s32 state = func_003496b0(m_pSave04);
//       if (state == 3) return 1;
//       if (state != 0) return 2;
//       s32 count = m_nCount10;
//       u8* pEntries = m_pDirectory0c;
//       bool ok = true;
//       BackupHandle* pHandle = (pHeap == NULL) ? NULL : new (pHeap) BackupHandle(0x28);
//       for (s32 i = 0; i < count; i++, pEntries += 48)
//       {
//           if (pHandle->Open(pEntries + 16, 0) == 0) { ok = false; break; }
//           u64 size = pHandle->GetSize();
//           if (size != *(u64*)(pEntries + 8)) { ok = false; break; }
//           pHandle->Close();
//       }
//       if (pHandle != NULL) pHandle->Release();
//       if (ok) result = 0;
//       if (func_00349950(m_pSave04) != 0 && m_pSave04->result < 0)
//           nn::err::CTR::ThrowFatalErrAll(m_pSave04->result, 0);
//       return result;
//   }
extern "C"
{
__asm void _ZN8Savedata18CTRSaveLoadControl8vfunc_16Ev()
{
    IMPORT func_00168b80
    IMPORT _ZN2nn3err3CTR6detail13ThrowFatalErrENS_6ResultEj
    IMPORT func_003496b0
    IMPORT _ZnwjPN4gfl24heap11CtrHeapBaseE
    IMPORT func_00346d1c
    IMPORT func_00349950
    IMPORT _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
    push {r4, r5, r6, r7, r8, r9, sl, fp, lr}
    sub sp, sp, #12
    mov r8, r0
    mov r4, r1
    mov r9, #2
    add r2, sp, #8
    add r1, sp, #4
    mov r0, sp
    bl func_00168b80
    ands r1, r0, #-2147483648
    bpl |L_00455ce8|
    and r1, r0, #261120
    lsr r1, r1, #10
    cmp r1, #17
    bne |L_00455c88|
    lsl r2, r0, #22
    lsr r2, r2, #22
    cmp r2, #340
    blt |L_00455c88|
    cmp r2, #360
    bge |L_00455c88|
|L_00455c80|
    mov r9, #1
    b |L_00455e38|
|L_00455c88|
    cmp r1, #17
    bne |L_00455cac|
    lsl r2, r0, #22
    lsr r2, r2, #22
    cmp r2, #360
    blt |L_00455cac|
    ldr r3, [pc, #412]
    cmp r2, r3
    ble |L_00455e38|
|L_00455cac|
    cmp r1, #17
    bne |L_00455cd0|
    ldr r2, [pc, #396]
    lsl r1, r0, #22
    lsr r1, r1, #22
    cmp r1, r2
    blt |L_00455cd0|
    cmp r1, #400
    blt |L_00455e38|
|L_00455cd0|
    mov r1, pc
    lsrs r2, r0, #31
    blne _ZN2nn3err3CTR6detail13ThrowFatalErrENS_6ResultEj
    nop
    nop
    b |L_00455e38|
|L_00455ce8|
    ldr r0, [r8, #12]
    ldr r1, [sp]
    cmp r0, r1
    ldreq r0, [sp, #4]
    cmpeq r0, #1
    bne |L_00455e38|
    ldrb r0, [sp, #8]
    cmp r0, #0
    beq |L_00455e38|
    ldr r0, [r8, #4]
    bl func_003496b0
    cmp r0, #0
    nop
    beq |L_00455d2c|
    cmp r0, #3
    beq |L_00455c80|
    b |L_00455e38|
|L_00455d2c|
    ldr r7, [r8, #16]
    ldr fp, [r8, #12]
    mov r1, r4
    mov sl, #1
    mov r0, #40
    bl _ZnwjPN4gfl24heap11CtrHeapBaseE
    cmp r0, #0
    moveq r4, #0
    beq |L_00455d58|
    bl func_00346d1c
    mov r4, r0
|L_00455d58|
    cmp fp, #0
    mov r5, #0
    ble |L_00455dd4|
|L_00455d64|
    ldr r0, [r4]
    add r1, r5, r5, lsl #1
    mov r2, #0
    add r6, r7, r1, lsl #4
    ldr r3, [r0, #8]
    add r1, r6, #16
    mov r0, r4
    blx r3
    cmp r0, #0
    beq |L_00455db0|
    ldr r0, [r4]
    ldr r1, [r0, #28]
    mov r0, r4
    blx r1
    add r6, r6, #8
    ldm r6, {r1, r2}
    eor r0, r0, r1
    orrs r0, r0, r2
    beq |L_00455db8|
|L_00455db0|
    mov sl, #0
    b |L_00455dd4|
|L_00455db8|
    ldr r0, [r4]
    ldr r1, [r0, #12]
    mov r0, r4
    blx r1
    add r5, r5, #1
    cmp r5, fp
    blt |L_00455d64|
|L_00455dd4|
    cmp r4, #0
    beq |L_00455dec|
    ldr r0, [r4]
    ldr r1, [r0, #4]
    mov r0, r4
    blx r1
|L_00455dec|
    cmp sl, #0
    ldr r0, [r8, #4]
    movne r9, #0
    bl func_00349950
    cmp r0, #0
    nop
    beq |L_00455e38|
    mov r3, #0
    mov r2, r3
    mov r1, r3
    mov r0, r3
    mov r0, r0
    ldr r0, [r8, #4]
    add r1, pc, #12
    add r0, r0, #65536
    add r0, r0, #2560
    ldr r0, [r0, #60]
    lsrs r2, r0, #31
    blne _ZN2nn3err3CTR16ThrowFatalErrAllENS_6ResultEj
|L_00455e38|
    add sp, sp, #12
    mov r0, r9
    pop {r4, r5, r6, r7, r8, r9, sl, fp, pc}
    DCD 0x00000185
    DCD 0x00000186
}
}
