# RE-002 — Manual Map Loader Trace

**Status:** Complete (sanitized)  
**Tags:** `manual map`, `IAT`, `syscall stub`

## Executive summary

Traced a manual mapper that never calls `LoadLibrary` on the payload. Imports resolved via PEB walk + hashed API names.

## Key findings

- Payload mapped with `NtMapViewOfSection` from self handle
- IAT rebuilt in-place; TLS callbacks executed manually
- Syscall stub installed at fixed offset `+0x4A20` from image base

## Files

- [timeline.md](timeline.md)
- [iocs.json](iocs.json)
- [pseudocode.c](pseudocode.c)

## Detection

- Image load callback miss (no Ldr entry) but VAD present
- Compare PEB module list vs memory scan (VAD walk)
