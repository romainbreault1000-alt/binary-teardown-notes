# RE-003 — Hybrid IOCTL Comms Fingerprint

**Status:** Complete  
**Tags:** `DeviceIoControl`, `driver`, `METHOD_BUFFERED`

## Summary

Usermode client spoke to lab driver via fixed 24-byte IOCTLs at ~12/min. Behavioral fingerprint detected without signature.

## IOCTL profile

| Code | Size | Rate/min |
|------|------|----------|
| 0x800 | 24 | 12 |
| 0x808 | 260 | 2 |

## Cross-reference

- Baseline JSON: [kernel-ioctl-baseline/examples/baseline.sample.json](../../kernel-ioctl-baseline/examples/baseline.sample.json)
- CASE-001: [cheat-autopsy-index](../../cheat-autopsy-index/cases/CASE-001-silent-channel-ioctl.md)

## Detection

Mahalanobis > 3.0 on feature vector — see kernel-ioctl-baseline thresholds.
