# RE-001 Detection Notes

## Static signals

- `.text` section entropy > 7.5
- CFG node with in-degree > 40 (dispatcher fingerprint)
- Import table size mismatch vs resolved API at runtime

## Dynamic signals

- Burst of `VirtualProtect` → RX on private memory
- Mutex + named pipe creation before game attach attempt
- `RDTSC` heavy basic blocks (timing anti-debug)

## Mitigation (AC / EDR)

- Flag non-module RX regions in client process
- Correlate pipe/mutex IOC with known families (update from `iocs.json`)
- Behavioral: OpenProcess + unusual memory prot sequence

## Not recommended

- Signature-only packer name matching (changes every build)
