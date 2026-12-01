/* sub_140c2b000 @ 0x140c2b000
 * 677 bytes, 45 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c2b043 sub_1402d6370
 *   0x140c2b05e sub_1402d9420
 *   0x140c2b0c5 _wcsicmp (import)
 *   0x140c2b0f9 sub_1402d7bd0
 *   0x140c2b11b sub_140324c10
 *   0x140c2b185 _wcsicmp (import)
 *   0x140c2b1d8 sub_140324c10
 *   0x140c2b20a sub_1402d7bd0
 *   0x140c2b22d sub_140324c10
 *   0x140c2b279 sub_140324820
 *   0x140c2b286 __security_check_cookie
 * structure: 25 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140c2b000(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d28b0_1 (likely: the first parameter of 87 functions, structs.tsv)
 */
struct s_140c2b000_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b000_2) == 16, "");

struct s_140c2b000_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b000_1) == 12, "");

struct s_140c2b000_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2b000_0) == 76, "");

// 0x140c2b000 sub_140c2b000 (677 bytes)
// likely: the result (heuristic)
uint64_t sub_140c2b000(struct s_140c2b000_0 *a1, struct s_140c2b000_1 *a2, struct s_140c2b000_2 *a3, uint32_t a4)
{
    void *v1, *v17, *v30;
    int32_t v2, v6, v12, v13, v14, v22, v25, v26, v28;
    uint64_t v3, v4, v8, v10, v11, v15, v16, v18, v20, v21, v24, v29, v32;
    uint32_t v5, v7, v9, v19, v23;
    int64_t v27;
    uint128_t v31;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t local_38;

    local_38 = a4;
    v1 = (void *)sub_1402d6370(a1, a1->f0x8_32 - a1->f0x34_32, 0);
    v2 = a1->f0x48_32;
    if (v2 != 0) {
        v3 = a1->f0x40_64;
        v4 = sub_1402d9420(a2);
        v1 = (void *)a1 + 56;
        v5 = *(uint32_u *)(((v3 == 0 ? (uint64_t)v1 : 0) | v3) + (((int32_t)v4 & ((int64_t)v2 - 1)) << 2));
        if (v5 == -1) {
            v6 = v5;
            v7 = v5;
        } else {
            v6 = v5;
            for (;;) {
                v8 = ((int64_t)v6 << 5) + a1->f0x0_64;
                v9 = *(uint32_u *)(v8 + 24);
                if (a2->f0x8_32 == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = a2->f0x0_64;
                }
                if (*(uint32_u *)(v8 + 8) == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = *(uint64_u *)v8;
                }
                v1 = (void *)_wcsicmp(v11, v10) /* likely */;
                if ((uint32_t)(uint64_t)v1 == 0) {
                    v7 = v9;
                    break;
                }
                if (v9 == -1) {
                    v6 = v9;
                    v7 = v9;
                    break;
                }
                v6 = v9;
            }
        }
        while (v6 != -1) {
            v12 = a3->f0x8_32;
            v13 = v12 + 1;
            a3->f0x8_32 = v13;
            v14 = a3->f0xc_32;
            if (v13 > v14) {
                v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
                a3->f0xc_32 = v15;
                v16 = a3->f0x0_64;
                if (v16 != 0 || (int32_t)v15 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
                }
            }
            v1 = (void *)a3->f0x0_64;
            v17 = v1 + ((int64_t)v12 << 3);
            if (v17 != NULL) {
                v1 = (void *)a1->f0x0_64;
                *(uint64_u *)v17 = *(uint64_u *)(v1 + ((int64_t)v6 << 5) + 16);
            }
            v6 = v7;
            if (v7 == -1) continue;
            for (;;) {
                v18 = ((int64_t)v6 << 5) + a1->f0x0_64;
                v19 = *(uint32_u *)(v18 + 24);
                if (a2->f0x8_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = a2->f0x0_64;
                }
                if (*(uint32_u *)(v18 + 8) == 0) {
                    v21 = (uint64_t)&g_141a682c0;
                } else {
                    v21 = *(uint64_u *)v18;
                }
                v1 = (void *)_wcsicmp(v21, v20) /* likely */;
                if ((uint32_t)(uint64_t)v1 == 0) {
                    v7 = v19;
                    break;
                }
                if (v19 == -1) {
                    v6 = v19;
                    v7 = v19;
                    break;
                }
                v6 = v19;
            }
        }
    }
    if (local_38 == 0) {
        return (uint64_t)v1;
    }
    *(uint64_u *)local_48 = 0;
    *(uint32_u *)&local_48[12] = 0;
    v22 = a3->f0x8_32;
    *(uint32_u *)&local_48[8] = 0;
    if (v22 == 0) {
        v23 = 0;
        v24 = 0;
    } else {
        *(uint32_u *)&local_48[12] = v22;
        if (v22 < 1) {
            v23 = v22;
            v24 = 0;
        } else {
            v24 = sub_140324c10(0, (uint32_t)(v22 << 3), 8) /* likely */;
            *(uint64_u *)local_48 = v24;
            v23 = v22;
        }
    }
    v25 = a3->f0x8_32 - 1;
    if (v25 >= 0) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = v26 + 1;
            *(uint32_u *)&local_48[8] = v28;
            if (v28 > (int32_t)v23) {
                v29 = sub_1402d7bd0((uint32_t)v28, v23, 8);
                v23 = v29;
                *(uint32_u *)&local_48[12] = v29;
                if (v24 != 0 || (int32_t)v29 >= 1) {
                    v24 = sub_140324c10(v24, (uint32_t)(v29 << 3), 8) /* likely */;
                    *(uint64_u *)local_48 = v24;
                }
            }
            v30 = (void *)(v24 + ((int64_t)v26 << 3));
            if (v30 != NULL) {
                *(uint64_u *)v30 = *(uint64_u *)(a3->f0x0_64 + (v27 << 3));
            }
            v27 = v27 - 1;
            v26 = v28;
        } while (v27 > -1);
    }
    v1 = (void *)(uint64_t)*(uint32_u *)local_58;
    v31 = *(uint128_u *)local_48;
    *(uint128_u *)local_58 = v31;
    v32 = *(uint128_u *)a3;
    *(uint128_u *)a3 = v31;
    if (v32 != 0) {
        v1 = (void *)sub_140324820(v32) /* likely */;
    }
    return (uint64_t)v1;
}
