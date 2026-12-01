/* sub_140395e70 @ 0x140395e70
 * 795 bytes, 59 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ba400
 * calls:
 *   0x140395ea5 wcslen (import)
 *   0x140395ece sub_140324c10
 *   0x140395eea memcpy (import)
 *   0x140395f14 _wcsicmp (import)
 *   0x140395f48 wcsstr (import)
 *   0x140395f8c sub_1402d7bd0
 *   0x140395faf sub_140324c10
 *   0x140395ff0 sub_140324c10
 *   0x140396007 sub_140324e20
 *   0x140396020 wcsstr (import)
 *   0x14039605d sub_1402d7bd0
 *   0x14039607d sub_140324c10
 *   0x140396099 sub_1402d3210
 *   0x1403960e6 sub_140395780
 *   0x1403960fb sub_140324820
 *   0x14039612a sub_140324820
 *   0x140396150 sub_140324820
 *   0x14039616a sub_140324820
 * structure: 29 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b663fc g_141b663fc arg
 *   0x141b66524 g_141b66524 arg
 * interface:
 *   signature: i64@rax sub_140395e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140395e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395e70_0) == 16, "");

struct s_140395e70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395e70_32) == 16, "");

// 0x140395e70 sub_140395e70 (795 bytes)
// likely: the result; parameter a3 (heuristic)
void *sub_140395e70(struct s_140395e70_0 *a1, void *a2, uint64_t a3)
{
    int32_t v1, v3, v6, v12, v13, v15, v19, v20;
    uint64_t v2, v4, v8, v11, v14, v17, v22, v26, v27, v29, v30;
    void *v5, *v7, *v16, *v21, *v23, *v24, *v28;
    uint32_t v9, v18;
    int64_t v10;
    struct s_140395e70_32 *v25;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    local_68 = 0;
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2, a2, a3) /* likely */ + 1);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v1;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        a1->f0x0_64 = v2;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        memcpy(v2, a2, (int64_t)v3 << 1) /* likely */;
    }
    local_68 = 1;
    if (a1->f0x8_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = a1->f0x0_64;
    }
    if ((uint32_t)_wcsicmp(v4, &g_141b663fc) /* likely */ == 0) {
        return (void *)a1;
    }
    local_60 = 0;
    *(uint64_u *)local_58 = 0;
    v5 = (void *)a1->f0x0_64;
    if (v5 == NULL) {
        v6 = 0;
        v7 = NULL;
    } else {
        v8 = wcsstr(v5, &g_141b66524) /* likely */;
        if (v8 == 0) {
            v6 = 0;
            v9 = 0;
            v7 = NULL;
        } else {
            v6 = 0;
            v9 = 0;
            v7 = NULL;
            do {
                v10 = v8 - (uint64_t)v5;
                v11 = v10 >> 1;
                if (v11 == 0) goto continue_b25;
                v12 = v6 + 1;
                *(uint32_u *)local_58 = v12;
                if (v12 > (int32_t)v9) {
                    v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, v9, 16);
                    *(uint32_u *)&local_58[4] = v13;
                    if (v7 != NULL || v13 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)(v13 << 4), 8) /* likely */;
                        local_60 = (uint64_t)v7;
                        v9 = v13;
                    } else {
                        v9 = v13;
                    }
                }
                v14 = ((int64_t)v6 << 4) + (uint64_t)v7;
                shadow_1 = v14;
                if (v14 == 0) {
                    v6 = v12;
                    goto continue_b25;
                }
                v15 = (uint32_t)((uint64_t)v10 >> 1) == 0 ? 0 : (uint32_t)(v11 + 1);
                *(uint64_u *)v14 = 0;
                v16 = (void *)(v14 + 8);
                *(uint32_u *)v16 = v15;
                *(uint32_u *)(v14 + 12) = v15;
                if (v15 < 1) {
                    v17 = 0;
                } else {
                    v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                    *(uint64_u *)v14 = v17;
                }
                v18 = *(uint32_u *)v16;
                if (v18 == 0) {
                    v6 = v12;
                } else {
                    sub_140324e20(v17, v5, v18) /* likely */;
                    v6 = v12;
                }
            continue_b25:
                v5 = v5 + (v11 << 1) + 2;
                v8 = wcsstr(v5, &g_141b66524) /* likely */;
            } while (v8 != 0);
            a1 = (struct s_140395e70_0 *)shadow_0;
        }
        if (*(uint16_u *)v5 != 0) {
            v19 = v6 + 1;
            *(uint32_u *)local_58 = v19;
            if (v19 > (int32_t)v9) {
                v20 = (uint32_t)sub_1402d7bd0((uint32_t)v19, v9, 16);
                *(uint32_u *)&local_58[4] = v20;
                if (v7 != NULL || v20 >= 1) {
                    v7 = (void *)sub_140324c10(v7, (uint32_t)(v20 << 4), 8) /* likely */;
                    local_60 = (uint64_t)v7;
                }
            }
            v21 = v7 + ((int64_t)v6 << 4);
            if (v21 == NULL) {
                v6 = v19;
            } else {
                sub_1402d3210(v21, v5);
                v6 = v19;
            }
        }
        if (v6 >= 3) {
            if (*(uint32_u *)(v7 + 8) == 0) {
                v22 = (uint64_t)&g_141a682c0;
            } else {
                v22 = *(uint64_u *)v7;
            }
            if (*(uint32_u *)(v7 + 40) == 0) {
                v23 = (void *)&g_141a682c0;
            } else {
                v23 = *(ptr_u *)(v7 + 32);
            }
            if (*(uint32_u *)(v7 + 24) == 0) {
                v24 = (void *)&g_141a682c0;
            } else {
                v24 = *(ptr_u *)(v7 + 16);
            }
            v25 = (struct s_140395e70_32 *)sub_140395780(&local_50, v24, v23, v22, 0, 1);
            if ((void *)a1 != v25) {
                v26 = a1->f0x0_64;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                }
                a1->f0x0_64 = v25->f0x0_64;
                v25->f0x0_64 = 0;
                a1->f0x8_32 = v25->f0x8_32;
                a1->f0xc_32 = v25->f0xc_32;
                v25->f0x8_64 = 0;
            }
            local_48 = 0;
            v27 = local_50;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
            }
        }
    }
    if (v6 >= 1) {
        v28 = v7;
        v29 = v6;
        do {
            *(uint64_u *)(v28 + 8) = 0;
            v30 = *(uint64_u *)v28;
            if (v30 != 0) {
                sub_140324820(v30) /* likely */;
                *(uint64_u *)v28 = 0;
            }
            v28 = v28 + 16;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    if (v7 != NULL) {
        sub_140324820(v7) /* likely */;
    }
    return (void *)a1;
}
