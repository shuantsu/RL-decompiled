/* sub_1403e3a20 @ 0x1403e3a20
 * 1544 bytes, 68 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e3a8a atexit
 *   0x1403e3ab4 sub_140324c10
 *   0x1403e3ad5 GetModuleHandleW (import)
 *   0x1403e3afe GetProcAddress (import)
 *   0x1403e3b1d memset (import)
 *   0x1403e3b41 sub_140324c10
 *   0x1403e3b73 GetEnvironmentVariableW (import)
 *   0x1403e3b87 _wtoi (import)
 *   0x1403e3bb8 sub_140324c10
 *   0x1403e3bf4 GetEnvironmentVariableW (import)
 *   0x1403e3c08 wcslen (import)
 *   0x1403e3c2b sub_140398300
 *   0x1403e3c3d sub_140324820
 *   0x1403e3c76 GetEnvironmentVariableW (import)
 *   0x1403e3c8a wcslen (import)
 *   0x1403e3ca8 sub_140398300
 *   0x1403e3cba sub_140324820
 *   0x1403e3ce4 (indirect)
 *   0x1403e3cfc sub_140311ab0
 *   0x1403e3d1e sub_140398300
 *   0x1403e3d30 sub_140324820
 *   0x1403e3d81 sub_14038f780
 *   0x1403e3d94 sub_140324820
 *   0x1403e3dae GetProcAddress (import)
 *   0x1403e3dcd memset (import)
 *   0x1403e3ddf (indirect)
 *   0x1403e3e6e sub_140398300
 *   0x1403e3e80 sub_140324820
 *   0x1403e3ef1 sub_140324c10
 *   0x1403e3f18 memcpy (import)
 *   0x1403e3f71 sub_140324c10
 *   0x1403e3f8b sub_140324e20
 *   0x1403e3f9d sub_140324820
 *   0x1403e3fcd sub_140324c10
 *   0x1403e3ff0 memcpy (import)
 *   0x1403e4002 __security_check_cookie
 * structure: 35 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 5 loads from read-only memory folded
 * strings:
 *   0x141b7adf0 u"ntdll.dll"
 *   0x141b7ae08 "wine_get_version"
 *   0x141b7ae30 u"SteamDeck"
 *   0x141b7ae48 u"Steam Deck"
 *   0x141b7ae60 u"PROTON_VERSION"
 *   0x141b7ae80 u"%s (Proton %s)"
 *   0x141b7aea0 u"STEAM_COMPAT_DATA_PATH"
 *   0x141b7aed0 u"%s (Proton)"
 *   0x141b7aee8 u"%s (Wine %s)"
 *   0x141b7af08 "RtlGetVersion"
 *   0x141b7af18 u"Windows"
 *   0x141b7af28 u"Windows 11"
 *   0x141b7af40 u"Windows 10"
 *   0x141b7af58 u"Windows 8.1"
 *   0x141b7af70 u"Windows 8"
 *   0x141b7af88 u"Windows 7"
 *   (3 more)
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b796d2 g_141b796d2 addr
 *   0x1424f28f4 g_1424f28f4 read|write 4
 *   0x1424f28f8 g_1424f28f8 read|write 8
 *   0x1424f2900 g_1424f2900 read|write 4,8
 *   0x1424f2904 g_1424f2904 write 4
 *   0x1424f2908 g_1424f2908 read|write 4
 * interface:
 *   signature: i64@rax sub_1403e3a20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e3a20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3a20_0) == 16, "");

struct s_1403e3a20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3a20_32) == 22, "");

struct s_1403e3a20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3a20_33) == 264, "");

// 0x1403e3a20 sub_1403e3a20 (1544 bytes)
// likely: the result (heuristic)
struct s_1403e3a20_0 *sub_1403e3a20(struct s_1403e3a20_0 *a1)
{
    uint32_t v1, v6, v7, v8, v11, v13, v16, v19, v21;
    uint64_t v2, v4, v5, v9, v10, v14, v15, v18, v20, v25, v29, v30, v31, v32, v33, v35;
    int64_t v3;
    struct s_1403e3a20_32 *v12;
    void *v17;
    int32_t v22, v23, v26, v27, v28, v34, v36, v37;
    bool v24;
    uint64_t local_298;
    uint8_t local_290[8];
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint64_t local_270;
    uint8_t local_268[4];
    uint32_t local_264;
    uint32_t local_260;
    uint32_t local_25c;
    uint8_t local_148[256];
    uint64_t local_48;

    local_270 = (uint64_t)a1;
    v1 = *(uint32_u *)&g_1424f2908;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f2908 = v1 | 1;
        *(uint64_u *)&g_1424f28f8 = 0;
        *(uint64_u *)&g_1424f2900 = 0;
        atexit(sub_141a033a0);
    }
    if (*(uint32_u *)&g_1424f28f4 == 0) {
        *(uint32_u *)&g_1424f28f4 = 1;
        v2 = GetModuleHandleW(u"ntdll.dll") /* likely */;
        if (v2 == 0) {
            v3 = *(uint32_u *)&g_1424f2900;
        } else {
            v4 = GetProcAddress(v2, "wine_get_version") /* likely */;
            if (v4 == 0) {
                v5 = GetProcAddress(v2, "RtlGetVersion") /* likely */;
                if (v5 == 0) {
                    v3 = *(uint32_u *)&g_1424f2900;
                } else {
                    memset(&local_264, 0, 280) /* likely */;
                    *(uint32_u *)local_268 = 284;
                    if ((uint32_t)((fn_t)v5)(local_268) /* likely */ != 0) {
                        v3 = *(uint32_u *)&g_1424f2900;
                    } else {
                        v6 = local_25c;
                        v7 = local_260;
                        v8 = local_264;
                        if (v8 != 10) {
                            if (v8 != 6) {
                                v9 = (uint64_t)u"Windows";
                            } else if (v7 == 0) {
                                v9 = (uint64_t)u"Windows Vista";
                            } else if (v7 == 1) {
                                v9 = (uint64_t)u"Windows 7";
                            } else if (v7 == 2) {
                                v9 = (uint64_t)u"Windows 8";
                            } else if (v7 != 3) {
                                v9 = (uint64_t)u"Windows";
                            } else {
                                v9 = (uint64_t)u"Windows 8.1";
                            }
                        } else {
                            v9 = v6 > 0x55ef ? (uint64_t)u"Windows 11" : (uint64_t)u"Windows 10";
                        }
                        sub_140398300(&local_298, u"%s (%u.%u.%u)", v9, v8, v7, v6) /* likely */;
                        v10 = *(uint64_u *)&g_1424f28f8;
                        if (v10 != 0) {
                            sub_140324820(v10) /* likely */;
                        }
                        *(uint64_u *)&g_1424f28f8 = local_298;
                        v11 = *(uint32_u *)local_290;
                        *(uint32_u *)&g_1424f2900 = v11;
                        *(uint32_u *)&g_1424f2904 = *(uint32_u *)&local_290[4];
                        v3 = v11;
                    }
                }
            } else {
                memset(local_268, 0, 256) /* likely */;
                local_288 = 0;
                local_280 = 6;
                local_27c = 6;
                v12 = (struct s_1403e3a20_32 *)sub_140324c10(0, 12, 8) /* likely */;
                local_288 = (uint64_t)v12;
                v12->f0x0_64 = 0x75006e0069004c;
                v12->f0x8_32 = 120;
                if ((uint32_t)GetEnvironmentVariableW(u"SteamDeck", local_268, 128) /* likely */ == 0) {
                    *(uint16_u *)local_268 = 0;
                }
                if ((uint32_t)_wtoi(local_268) /* likely */ == 0 || (void *)v12 == u"Steam Deck") {
                    v13 = 6;
                } else {
                    local_27c = 11;
                    local_280 = 11;
                    v12 = (struct s_1403e3a20_32 *)sub_140324c10(v12, 22, 8) /* likely */;
                    local_288 = (uint64_t)v12;
                    v12->f0x0_64 = 0x61006500740053;
                    *(uint64_u *)((void *)v12 + 8) = 0x6500440020006d;
                    v12->f0x10_32 = 0x6b0063;
                    v12->f0x14_16 = 0;
                    v13 = 11;
                }
                if ((uint32_t)GetEnvironmentVariableW(u"PROTON_VERSION", local_268, 128) /* likely */ == 0) {
                    *(uint16_u *)local_268 = 0;
                }
                if ((int32_t)wcslen(local_268) /* likely */ < 1) {
                    if ((uint32_t)GetEnvironmentVariableW(u"STEAM_COMPAT_DATA_PATH", local_268, 128) /* likely */ == 0) {
                        *(uint16_u *)local_268 = 0;
                    }
                    if ((int32_t)wcslen(local_268) /* likely */ < 1) {
                        v14 = ((fn_t)v4)() /* likely */;
                        sub_140398300(&local_298, u"%s (Wine %s)", v13 != 0 ? (uint64_t)v12 : (uint64_t)&g_141a682c0, *(uint64_u *)(sub_140311ab0(local_148, v14 != 0 ? v14 : (uint64_t)&g_141b796d2) + 256)) /* likely */;
                        v15 = *(uint64_u *)&g_1424f28f8;
                        if (v15 != 0) {
                            sub_140324820(v15) /* likely */;
                        }
                        *(uint64_u *)&g_1424f28f8 = local_298;
                        local_298 = 0;
                        v16 = *(uint32_u *)local_290;
                        *(uint32_u *)&g_1424f2900 = v16;
                        *(uint32_u *)&g_1424f2904 = *(uint32_u *)&local_290[4];
                        *(uint64_u *)local_290 = 0;
                        v17 = (void *)local_48;
                        if (v17 == NULL) {
                            v3 = v16;
                        } else {
                            *(uint16_u *)v17 = 0;
                            if (local_48 != (uint64_t)local_148) {
                                sub_14038f780();
                            }
                            v3 = *(uint32_u *)&g_1424f2900;
                        }
                    } else {
                        sub_140398300(&local_298, u"%s (Proton)", v13 != 0 ? (uint64_t)v12 : (uint64_t)&g_141a682c0) /* likely */;
                        v18 = *(uint64_u *)&g_1424f28f8;
                        if (v18 != 0) {
                            sub_140324820(v18) /* likely */;
                        }
                        *(uint64_u *)&g_1424f28f8 = local_298;
                        v19 = *(uint32_u *)local_290;
                        *(uint32_u *)&g_1424f2900 = v19;
                        *(uint32_u *)&g_1424f2904 = *(uint32_u *)&local_290[4];
                        v3 = v19;
                    }
                } else {
                    sub_140398300(&local_298, u"%s (Proton %s)", v13 != 0 ? (uint64_t)v12 : (uint64_t)&g_141a682c0, local_268) /* likely */;
                    v20 = *(uint64_u *)&g_1424f28f8;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                    }
                    *(uint64_u *)&g_1424f28f8 = local_298;
                    v21 = *(uint32_u *)local_290;
                    *(uint32_u *)&g_1424f2900 = v21;
                    *(uint32_u *)&g_1424f2904 = *(uint32_u *)&local_290[4];
                    v3 = v21;
                }
                if (v12 != NULL) {
                    sub_140324820(v12) /* likely */;
                    v3 = *(uint32_u *)&g_1424f2900;
                }
            }
        }
        v22 = v3 - 1;
        v23 = (uint32_t)v3 == 0 ? 0 : v22;
        if (v23 != 0) {
            if (v23 >= 129) {
                v24 = (uint32_t)v3 != 0;
                v25 = v24 ? *(uint64_u *)&g_1424f28f8 : (uint64_t)&g_141a682c0;
                v26 = v24 ? v22 : 0;
                v27 = v26 > 128 ? 128 : v26;
                v28 = v27 == 0 ? 0 : v27 + 1;
                local_298 = 0;
                *(uint32_u *)local_290 = v28;
                *(uint32_u *)&local_290[4] = v28;
                if (v28 < 1) {
                    v29 = 0;
                    v30 = 0;
                } else {
                    v29 = sub_140324c10(0, (uint32_t)(v28 << 1), 8) /* likely */;
                    local_298 = v29;
                    v30 = v29;
                }
                if (v28 != 0) {
                    sub_140324e20(v29, v25, (uint32_t)v28) /* likely */;
                }
                v31 = *(uint64_u *)&g_1424f28f8;
                if (v31 != 0) {
                    sub_140324820(v31) /* likely */;
                }
                *(uint64_u *)&g_1424f28f8 = v30;
                *(uint32_u *)&g_1424f2900 = v28;
                *(uint32_u *)&g_1424f2904 = v28;
                v3 = (uint32_t)v28;
            }
        } else {
            v32 = *(uint64_u *)&g_1424f28f8;
            if (v32 != (uint64_t)u"Unknown") {
                *(uint32_u *)&g_1424f2904 = 8;
                *(uint32_u *)&g_1424f2900 = 8;
                v33 = sub_140324c10(v32, 16, 8) /* likely */;
                *(uint64_u *)&g_1424f28f8 = v33;
                v34 = *(uint32_u *)&g_1424f2900;
                if (v34 == 0) {
                    v3 = v34;
                } else {
                    memcpy(v33, u"Unknown", (int64_t)v34 << 1) /* likely */;
                    v3 = *(uint32_u *)&g_1424f2900;
                }
            }
        }
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v3;
        a1->f0xc_32 = v3;
        if ((int32_t)v3 < 1) {
            v35 = 0;
        } else {
            v35 = sub_140324c10(0, (uint32_t)(v3 << 1), 8) /* likely */;
            a1->f0x0_64 = v35;
        }
    } else {
        v36 = *(uint32_u *)&g_1424f2900;
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v36;
        a1->f0xc_32 = v36;
        if (v36 < 1) {
            v35 = 0;
        } else {
            v35 = sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
            a1->f0x0_64 = v35;
        }
    }
    v37 = a1->f0x8_32;
    if (v37 != 0) {
        memcpy(v35, *(uint64_u *)&g_1424f28f8, (int64_t)v37 << 1) /* likely */;
    }
    return a1;
}
