# RE-001 Timeline

| T+ | Event |
|----|-------|
| 0s | Loader drops packed blob to `%TEMP%\\{random}.tmp` |
| 0.4s | `VirtualProtect` RX on unpacked region |
| 0.9s | CFF dispatcher entered — state var init `0x1A2B3C` |
| 1.2s | Import resolve stub for `ntdll!NtQuerySystemInformation` |
| 2.1s | Mutex create `Global\\{REDACTED-GUID}` |
| 3.0s | Pipe server `\\.\pipe\{REDACTED}` |
| 5.4s | First cross-process OpenProcess attempt (sandbox target) |
| 8.0s | Exit — persistence not observed in lab |

## Static milestones

- OEP at `.tmp+0x1C40` after first unpack stage
- Dispatcher block: `.text+0x8820`
- 847 blocks in flattened region (Ghidra count)
