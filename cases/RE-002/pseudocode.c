// RE-002 — manual map (sanitized)

void *manual_map(uint8_t *pe, size_t size, HANDLE target) {
    void *base = map_section(pe, size, target);  // NtMapViewOfSection
    resolve_imports_hashed(base, HASH_TABLE);
    run_tls_callbacks(base);
    patch_syscall_stub(base + 0x4A20);
    return base;
}

// No LdrLoadDll — module list out of sync with VAD
