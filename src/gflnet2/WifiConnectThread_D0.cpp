// gflnet2::wifi::WifiConnectThread deleting destructor @ 0x0041e840 (76-byte
// retail span, 0x0041e840..0x0041e88c; the last word is the vptr literal
// 0x0064c240).
// Runs when a connect thread is freed through a base pointer: stores the class
// vptr, releases the thread object at +0x1c through its own virtual slot 1 and
// clears the pointer, sets the cached result at +0x18 to -1, then frees `this`
// with operator delete.
//
// Image symbol: _ZN7gflnet24wifi17WifiConnectThreadD0Ev
//
// C++ equivalent:
//   this->vptr = (void*)0x0064c240;
//   if (p->p1c != NULL) {
//       (*(void***)p->p1c)[1](p->p1c);
//       p->p1c = NULL;
//   }
//   p->result18 = -1;
//   operator delete(this);
//
// Embedded asm: retail stores the vtable address as a fixed pool literal, which
// C++ would spell as a reference to _ZTV (a raw-data-tail address), and a
// deleting destructor has no C++ definition: `~WifiConnectThread()` emits both
// D0 and D1 into one section.
extern "C"
{
__asm void _ZN7gflnet24wifi17WifiConnectThreadD0Ev()
{
    IMPORT _ZdlPv
    push	{r4, lr}
    ldr	r2, [pc, #60]
    ldr	r1, [r0, #28]
    mov	r4, r0
    str	r2, [r0]
    cmp	r1, #0
    beq |L0041e874|
    ldr	r0, [r1]
    ldr	r2, [r0, #4]
    mov	r0, r1
    blx r2
    mov	r0, #0
    str	r0, [r4, #28]
|L0041e874|
    mvn	r0, #0
    str	r0, [r4, #24]
    mov	r0, r4
    pop	{r4, lr}
    b _ZdlPv
    dcd 0x0064c240
}
}
