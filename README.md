# Binary Teardown Notes

> **Reverse engineering case files** — static/dynamic analysis writeups, IOC tables, and sanitized pseudocode from protector and loader research.

[![License: MIT](https://img.shields.io/badge/License-MIT-purple.svg)](LICENSE)
[![Tools](https://img.shields.io/badge/Tools-IDA%20%7C%20Ghidra%20%7C%20x64dbg-22d3ee)]()

---

## Table of Contents

- [Overview](#overview)
- [Methodology](#methodology)
- [Case Index](#case-index)
- [Toolkit](#toolkit)
- [Disclaimer](#disclaimer)

---

## Overview

Structured repository for **forensic teardown documentation**. Each case follows: *Recon → Dissect → Document → Mitigate*.

## Cases

| ID | Folder | Topic |
|----|--------|-------|
| RE-001 | [cases/RE-001](cases/RE-001) | Control-flow flattening recovery |
| RE-002 | [cases/RE-002](cases/RE-002) | Manual map loader |
| RE-003 | [cases/RE-003](cases/RE-003) | IOCTL comms fingerprint |

Methodology: [docs/methodology.md](docs/methodology.md)

---

## Methodology

### Static Analysis
- Import / export reconstruction
- Control-flow flattening recovery
- String & config extraction (hashed IOCs only)
- Diff across builds for patch cadence

### Dynamic Analysis
- Sandbox execution with ETW / API trace
- Break-on-injection milestones
- Handle & object callback correlation

---

## Case Index

| ID | Title | Tags | Status |
|----|-------|------|--------|
| RE-001 | Obfuscated packer — CFF dispatcher recovery | `flattening` | Draft |
| RE-002 | Manual map loader — import resolution trace | `manual map` | Draft |
| RE-003 | Hybrid UM/KM comms — IOCTL fingerprint | `ioctl` | Draft |
| RE-004 | Syscall stub hook — shadow SSDT notes | `syscall` | Draft |

---

## Toolkit

| Tool | Role |
|------|------|
| **IDA Pro / Ghidra** | Static lift + xref chains |
| **x64dbg** | Dynamic trace, unpack stages |
| **Binary Ninja** | IL diff between builds |
| **WinDbg** | Kernel-adjacent debugging |

---

## Disclaimer

Published for **security research and defensive analysis**. Not a source dump or cheat distribution point.

---

## License

MIT — see [LICENSE](LICENSE).
