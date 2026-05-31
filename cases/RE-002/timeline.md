| T+ | Event |
|----|-------|
| 0s | Dropper creates suspended host process (legit binary) |
| 0.3s | `NtAllocateVirtualMemory` in host |
| 0.5s | Section created, mapped RW then RX |
| 0.7s | Import loop — hash compare against API table |
| 1.0s | TLS callback index 0 executed |
| 1.4s | Syscall stub patch at image+0x4A20 |
| 2.0s | Thread resume — payload entry |
