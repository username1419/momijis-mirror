; Definitions for the startup chain imported by crt0.s.  They sit at 0x80 in the
; header gap and are discarded by cro_pack.py together with the startup object.

	AREA |i.cro_link_stub|, CODE, READONLY, ALIGN=2
nninitRegion
	BX lr
_fp_init
	BX lr
nninitLocale
	BX lr
nninitSystem
	BX lr
nninitStartUp
	BX lr
nninitCallStaticInitializers
	BX lr
nninitSetup
	BX lr
nnMain
	BX lr
_ZN2nn3svc11ExitProcessEv
	BX lr
	EXPORT nninitRegion [CODE]
	EXPORT _fp_init [CODE]
	EXPORT nninitLocale [CODE]
	EXPORT nninitSystem [CODE]
	EXPORT nninitStartUp [CODE]
	EXPORT nninitCallStaticInitializers [CODE]
	EXPORT nninitSetup [CODE]
	EXPORT nnMain [CODE]
	EXPORT _ZN2nn3svc11ExitProcessEv [CODE]
	END
