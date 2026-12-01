/* sub_140dd1e80 @ 0x140dd1e80
 * 830 bytes, 43 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd1f0d InternetCrackUrlW (import)
 *   0x140dd1f36 sub_140396550
 *   0x140dd1f88 wcschr (import)
 *   0x140dd1f9f wcschr (import)
 *   0x140dd1fe7 sub_140324c10
 *   0x140dd1ffe sub_140324e20
 *   0x140dd202f sub_140324c10
 *   0x140dd2045 sub_140324e20
 *   0x140dd2056 sub_140346580
 *   0x140dd2069 sub_140324820
 *   0x140dd2083 sub_140324820
 *   0x140dd20c7 sub_140324c10
 *   0x140dd20dd sub_140324e20
 *   0x140dd20ee sub_140346580
 *   0x140dd2101 sub_140324820
 *   0x140dd2117 sub_140324820
 *   0x140dd2156 sub_140396550
 *   0x140dd2178 sub_140391970
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e43730 u"Failed to crack URL parameters for URL:%s"
 *   0x141e43790 u"URL '%s' extra info did not start with a '?', so can't parse..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140dd1e80(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dd1230_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140dd1e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[40];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1e80_0) == 184, "");

struct s_140dd1e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1e80_32) == 104, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd1e80 sub_140dd1e80 (830 bytes)
// likely: that there is no result (heuristic)
void sub_140dd1e80(struct s_140dd1e80_0 *a1)
{
    uint64_t rsi; // = rsi at entry
    uint32_t v1, v5, v6;
    bool v2;
    void *v3, *v7, *v10, *v11;
    uint64_t v4, v8, v9, v12, v13, v16, v17, v18, v19, v21, v24, v25, v26, v28;
    int64_t v14, v22;
    int32_t v15, v20, v23;
    struct s_140dd1e80_32 *v27;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    if ((v2 ? 0 : v1 - 1) == 0) {
        return;
    }
    v3 = (void *)((rsi & 0xffffffffffffff00) | 1);
    local_38 = 1;
    local_30 = (uint64_t)a1;
    if (v2) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = a1->f0x0_64;
    }
    a1->f0x10_64 = v4;
    a1->f0x18_32 = 104;
    a1->f0x38_32 = 1;
    a1->f0x68_32 = 1;
    a1->f0x78_32 = 1;
    v5 = (uint32_t)InternetCrackUrlW(v4, 0, 0, (void *)a1 + 24) /* likely */;
    if (v5 != 0) {
        local_48 = 0;
        local_40 = 0;
        v6 = a1->f0x78_32;
        if (v6 >= 2) {
            v7 = (void *)a1->f0x70_64;
            if (*(uint16_u *)v7 != 63) {
                if (a1->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a1->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"URL '%s' extra info did not start with a '\?', so can't parse headers.", v8) /* likely */;
            } else {
                v3 = v7 + 2;
                v9 = (uint64_t)v7 + ((uint64_t)v6 << 1);
                if ((uint64_t)v3 < v9) {
                    v10 = (void *)a1 + 128;
                    do {
                        v11 = (void *)wcschr(v3, 38) /* likely */;
                        v12 = v11 != NULL ? (uint64_t)v11 : v9;
                        v13 = wcschr(v3, 61) /* likely */;
                        if (v13 == 0 || v13 >= v12) {
                            local_58 = 0;
                            local_50 = 0;
                            v14 = v12 - (uint64_t)v3;
                            v15 = (uint32_t)((uint64_t)v14 >> 1) == 0 ? 0 : (uint32_t)((v14 >> 1) + 1);
                            local_68 = 0;
                            *(uint32_u *)local_60 = v15;
                            *(uint32_u *)&local_60[4] = v15;
                            if (v15 < 1) {
                                v16 = 0;
                            } else {
                                v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                                local_68 = v16;
                            }
                            if (v15 != 0) {
                                sub_140324e20(v16, v3, (uint32_t)v15) /* likely */;
                            }
                            sub_140346580(v10, &local_68, &local_58);
                            *(uint64_u *)local_60 = 0;
                            v17 = local_68;
                            if (v17 != 0) {
                                sub_140324820(v17) /* likely */;
                                local_68 = 0;
                            }
                            local_50 = 0;
                            v18 = local_58;
                            if (v18 != 0) {
                                sub_140324820(v18) /* likely */;
                                local_58 = 0;
                            }
                        } else {
                            v19 = v12 - v13;
                            v20 = (uint32_t)(((int64_t)v19 >> 1) - 1) == 0 ? 0 : (uint32_t)(v19 >> 1);
                            local_78 = 0;
                            *(uint32_u *)local_70 = v20;
                            *(uint32_u *)&local_70[4] = v20;
                            if (v20 < 1) {
                                v21 = 0;
                            } else {
                                v21 = sub_140324c10(0, (uint32_t)(v20 << 1), 8) /* likely */;
                                local_78 = v21;
                            }
                            if (v20 != 0) {
                                sub_140324e20(v21, v13 + 2, (uint32_t)v20) /* likely */;
                            }
                            v22 = v13 - (uint64_t)v3;
                            v23 = (uint32_t)((uint64_t)v22 >> 1) == 0 ? 0 : (uint32_t)((v22 >> 1) + 1);
                            local_88 = 0;
                            *(uint32_u *)local_80 = v23;
                            *(uint32_u *)&local_80[4] = v23;
                            if (v23 < 1) {
                                v24 = 0;
                            } else {
                                v24 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                                local_88 = v24;
                            }
                            if (v23 != 0) {
                                sub_140324e20(v24, v3, (uint32_t)v23) /* likely */;
                            }
                            sub_140346580(v10, &local_88, &local_78);
                            *(uint64_u *)local_80 = 0;
                            v25 = local_88;
                            if (v25 != 0) {
                                sub_140324820(v25) /* likely */;
                                local_88 = 0;
                            }
                            *(uint64_u *)local_70 = 0;
                            v26 = local_78;
                            if (v26 != 0) {
                                sub_140324820(v26) /* likely */;
                                local_78 = 0;
                            }
                        }
                        v3 = (void *)(v12 + 2);
                    } while ((uint64_t)v3 < v9);
                    a1 = (struct s_140dd1e80_0 *)shadow_0;
                }
            }
        }
        v3 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | 0);
        v27 = (void *)a1 + 24;
    } else {
        if (a1->f0x8_32 == v5) {
            v28 = (uint64_t)&g_141a682c0;
        } else {
            v28 = a1->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 216, u"Failed to crack URL parameters for URL:%s", v28) /* likely */;
        v27 = (void *)a1 + 24;
    }
    if ((uint8_t)(uint64_t)v3 != 0) {
        a1->f0x10_64 = 0;
        sub_140391970((void *)a1 + 128, a1->f0x88_32 - a1->f0xb4_32);
        *(uint128_u *)v27 = 0;
        *(uint128_u *)((void *)v27 + 16) = 0;
        *(uint128_u *)((void *)v27 + 32) = 0;
        *(uint128_u *)((void *)v27 + 48) = 0;
        *(uint128_u *)((void *)v27 + 64) = 0;
        *(uint128_u *)((void *)v27 + 80) = 0;
        v27->f0x60_64 = 0;
    }
    return;
}
