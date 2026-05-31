# RE Methodology

## Phase map

```
RECON → STATIC → DYNAMIC → DOCUMENT → MITIGATE
```

## Static (IDA / Ghidra)

1. Load with correct arch (x64 default for modern clients)
2. Identify packer/protector (DiE, section entropy)
3. If packed: dump at OEP, re-analyze
4. Recover imports — watch for manual resolve loops
5. Tag dispatcher blocks (CFF) — build block graph JSON

## Dynamic (x64dbg / WinDbg)

1. Snapshot VM before run
2. Break on `NtMapViewOfSection`, `NtCreateThreadEx`, `LdrLoadDll`
3. Log handle operations on game process
4. ETW: `Microsoft-Windows-Kernel-Process` + image load

## Output contract (every case)

| File | Purpose |
|------|---------|
| `README.md` | Executive summary |
| `timeline.md` | Ordered events |
| `iocs.json` | Hashes, mutexes, pipes (no raw binaries) |
| `pseudocode.c` | Sanitized logic |
| `detection.md` | Blue-team hooks |

## Ethics

- Samples stay in isolated VM
- Publish hashes + behavior, not full stolen binaries
- No live game offsets in public repos
