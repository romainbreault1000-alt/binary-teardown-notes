/* RE-001 — sanitized dispatcher recovery (pseudocode) */

typedef uint64_t state_t;

state_t dispatch(state_t s, ctx_t *ctx) {
    while (1) {
        switch (s) {
        case 0x1A2B3C:
            resolve_import(ctx, "NtQuerySystemInformation");
            s = 0x1A2B3D;
            break;
        case 0x1A2B3D:
            if (rdtsc_delta() > THRESH) s = BOGUS_A; else s = 0x1A2B40;
            break;
        case 0x1A2B40:
            create_mutex(ctx, "Global\\{REDACTED}");
            s = 0x1A2B41;
            break;
        /* ... 844 more cases collapsed in Ghidra ... */
        default:
            s = anti_tamper_exit(ctx);
        }
    }
}

/* Detection: single block with in-degree > 50 + state var phi node */
