; Minimal CTR startup object for a CRO link.
;
; The Nintendo-branded armlink in build_tools/standard-win_32-pentium-rel only
; emits an executable image when the input named crt0.o carries the CTR startup
; chain (a crt0.o without these references reports L6048U).  The entry is never
; called: the linker output is used as a container image, and the packed bytes
; start at 0x180.  The functions this calls are satisfied by link_stub.s and
; live next to this object in the 0x0-0x180 header gap.

	AREA |i.cro_crt0|, CODE, READONLY, ALIGN=2
__ctr_start PROC
	BL nninitRegion
	BL _fp_init
	BL nninitLocale
	BL nninitSystem
	BLX nninitStartUp
	BL nninitCallStaticInitializers
	BL nninitSetup
	BL nnMain
	B _ZN2nn3svc11ExitProcessEv
	ENDP
	EXPORT __ctr_start [CODE]
	IMPORT _ZN2nn3svc11ExitProcessEv
	IMPORT _fp_init
	IMPORT nnMain
	IMPORT nninitCallStaticInitializers
	IMPORT nninitLocale
	IMPORT nninitRegion
	IMPORT nninitSetup
	IMPORT nninitStartUp
	IMPORT nninitSystem
	END
