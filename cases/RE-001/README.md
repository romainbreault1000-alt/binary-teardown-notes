# RE-001 — Control-Flow Flattening Recovery

**Status:** Complete (sanitized)  
**Protector class:** Commercial VM / flattening hybrid  
**Tools:** Ghidra 11, x64dbg, BinDiff

## Executive summary

Recovered real control flow from a flattened dispatcher with 847 bogus blocks. Key: dominator tree on dispatcher + symbolic slice on selector variable.

## Problem

- `.text` entropy 7.8+
- Single mega-dispatcher with state variable `v45`
- Anti-debug: `RDTSC` delta checks every 12 blocks

## Approach

1. Ghidra auto-analysis → locate dispatcher via high in-degree node
2. Export handler table addresses to JSON
3. Emulate selector updates for 200 iterations (Unicorn / ghidra emulation)
4. Patch opaque predicates statically where pattern matched `(x*x+x) % 2 == 0`

## Outcome

- 94% of handlers resolved to named functions
- Build diff showed +12 new handlers in v2 — patch cadence ~14 days

See [timeline.md](timeline.md), [iocs.json](iocs.json), [detection.md](detection.md).
