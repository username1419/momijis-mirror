; Minimal startup object for a CRO link.
;
; The Nintendo-branded armlink in build_tools/standard-win_32-pentium-rel only
; creates an executable image for input that satisfies two checks: an input
; file named crt0.o must be present, and the image must define the eight CTR
; startup symbols below.  Nothing else about them is inspected - the call
; chain, the entry point and the symbol types are irrelevant, the names only
; have to exist as labels in a code section.  An image missing one of the
; names is refused with L6048U (reason 6); one built without crt0.o on the
; command line is refused with L6048U (reason 3).
;
; The linker output is only used as a source of section bytes at retail
; addresses, so these stubs are never called.  Everything here lands at 0x0,
; inside the CRO header gap (0x0-0x180), and cro_pack.py copies only the
; sections that fall inside the loadable segments, so these bytes are dropped.

	AREA |i.cro_crt0|, CODE, READONLY, ALIGN=2
__ctr_start PROC
	BX lr
	ENDP
nninitRegion PROC
	BX lr
	ENDP
_fp_init PROC
	BX lr
	ENDP
nninitLocale PROC
	BX lr
	ENDP
nninitSystem PROC
	BX lr
	ENDP
nninitStartUp PROC
	BX lr
	ENDP
nninitCallStaticInitializers PROC
	BX lr
	ENDP
nninitSetup PROC
	BX lr
	ENDP
nnMain PROC
	BX lr
	ENDP
	EXPORT __ctr_start [CODE]
	EXPORT nninitRegion [CODE]
	EXPORT _fp_init [CODE]
	EXPORT nninitLocale [CODE]
	EXPORT nninitSystem [CODE]
	EXPORT nninitStartUp [CODE]
	EXPORT nninitCallStaticInitializers [CODE]
	EXPORT nninitSetup [CODE]
	EXPORT nnMain [CODE]
	END
