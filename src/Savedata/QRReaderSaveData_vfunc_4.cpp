// Savedata::QRReaderSaveData::Reset @ 0x00453e24 (128-byte retail span,
// 0x00453e24..0x00453ea4).
//
// Save interface slot +0x10: clears the 0x1c8-byte payload, seeds the scan quota
// and the two 3600-second timers, clears the second block at +0x18 and the island
// scan counters that follow it. Retail reads no argument.
//
// Image symbol: _ZN8Savedata16QRReaderSaveData5ResetEv
//
// The payload layout it seeds is include/Savedata/QRReaderSaveData.h's
// Savedata::QRReaderSaveDataPayload.
#include <string.h>

#include <Savedata/QRReaderSaveData.h>

// Clears the QR field-scan state: the whole payload, then the scan counters the
// island scan updates, so the next scan starts from an empty history.
void Savedata::QRReaderSaveData::Reset()
{
    memset(m_payload08, 0, kPayloadSize);

    payload.m_unk00 = 0;
    payload.fieldScanStatus = 0;
    payload.batteryPercent = 100; // scan quota
    payload.scanChargePower = 0;
    payload.m_unk0c = 3600; // the two scan timers, in seconds
    payload.m_unk0e = 3600;
    payload.fieldScanStartTime = 0;

    // Retail clears the hash block a second time, after the timers.
    memset(payload.aScannedDataHashes, 0, sizeof(payload.aScannedDataHashes));

    payload.scannedDataHistoryCount = 0;
    payload.fieldScanTargetId = 0;
    payload.fieldScanTargetParam = 0;
    payload.fieldScanMonsNo = 0;
    payload.fieldScanFormNo = 0;
    payload.fieldScanSex = 0;
    payload.batteryQueryTime = 0;
}
