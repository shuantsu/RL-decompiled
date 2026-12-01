/* sub_1408a9e70 @ 0x1408a9e70
 * 1121 bytes, 62 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a9ebf (indirect)
 *   0x1408a9edd (indirect)
 *   0x1408a9f2f (indirect)
 *   0x1408a9f5f (indirect)
 *   0x1408a9f80 (indirect)
 *   0x1408a9f89 sub_1403f5990
 *   0x1408a9f94 sub_14036d060
 *   0x1408a9fab (indirect)
 *   0x1408a9fb6 sub_1406d56d0
 *   0x1408a9fff (indirect)
 *   0x1408aa02c (indirect)
 *   0x1408aa06e (indirect)
 *   0x1408aa09f (indirect)
 *   0x1408aa0c0 (indirect)
 *   0x1408aa0c9 sub_1403f5950
 *   0x1408aa0d4 sub_140301100
 *   0x1408aa0eb (indirect)
 *   0x1408aa0f6 sub_14037a120
 *   0x1408aa140 (indirect)
 *   0x1408aa160 (indirect)
 *   0x1408aa1a2 (indirect)
 *   0x1408aa1cf (indirect)
 *   0x1408aa1ec (indirect)
 *   0x1408aa21f sub_140324c10
 *   0x1408aa24b sub_1402d7bd0
 *   0x1408aa26d sub_140324c10
 *   0x1408aa28d (indirect)
 *   0x1408aa299 sub_140379980
 *   0x1408aa2b0 sub_140324820
 * structure: 26 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 * interface:
 *   signature: i64@rax sub_1408a9e70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408a9e70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9e70_1) == 16, "");

struct s_1408a9e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9e70_0) == 84, "");

struct s_1408a9e70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a9e70_32) == 16, "");

// 0x1408a9e70 sub_1408a9e70 (1121 bytes)
// likely: the result (heuristic)
struct s_1408a9e70_0 *sub_1408a9e70(struct s_1408a9e70_0 *a1, struct s_1408a9e70_1 *a2)
{
    uint64_t v1, v7, v11, v14, v17, v20, v25, v27, v30, v31;
    int32_t v2, v3, v8, v9, v12, v13, v15, v16, v18, v19, v21, v22, v24;
    void *v4, *v5, *v6;
    struct s_1408a9e70_32 *v10;
    uint32_t v23, v29;
    int64_t v26, v28;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    *(ptr_u *)shadow_1 = a2;
    *(uint32_u *)shadow_2 = 12;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_2, 4) /* likely */;
    } else {
        v1 = (uint64_t)&shadow_2[3];
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
        a2 = *(ptr_u *)shadow_1;
    }
    if (a1->f0x1c_32 != 0) {
        sub_1406d56d0(a1, a2);
        v4 = (void *)a1 + 8;
        v5 = (void *)a1 + 16;
        v6 = (void *)a1 + 24;
    } else if ((int32_t)a1->f0x8_32 < *(int32_u *)&g_1422b5170) {
        sub_1406d56d0(a1, a2);
        v4 = (void *)a1 + 8;
        v5 = (void *)a1 + 16;
        v6 = (void *)a1 + 24;
    } else if ((int32_t)a1->f0x10_32 < *(int32_u *)&g_1422b5178) {
        sub_1406d56d0(a1, a2);
        v4 = (void *)a1 + 8;
        v5 = (void *)a1 + 16;
        v6 = (void *)a1 + 24;
    } else {
        VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 12, (int64_t)(int32_t)a2->f0xc_32 * 12) /* likely */;
        if (a1->f0x18_32 == 0) {
            v4 = (void *)a1 + 8;
            v5 = (void *)a1 + 16;
            v6 = (void *)a1 + 24;
        } else {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
            } else {
                v7 = (uint64_t)&shadow_0[3];
                v8 = 3;
                do {
                    VCALL(a1, 1)(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
                a2 = *(ptr_u *)shadow_1;
            }
            sub_1403f5990(a2, *(uint32_u *)shadow_0);
            sub_14036d060(a2, *(uint32_u *)shadow_0);
            VCALL(a1, 1)(a1, a2->f0x0_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_2) /* likely */;
            v4 = (void *)a1 + 8;
            v5 = (void *)a1 + 16;
            v6 = (void *)a1 + 24;
        }
    }
    v10 = (void *)a2 + 16;
    *(ptr_u *)shadow_2 = v10;
    *(uint32_u *)shadow_0 = 16;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v11 = (uint64_t)&shadow_0[3];
        v12 = 3;
        do {
            VCALL(a1, 1)(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
        v4 = (void *)a1 + 8;
        v5 = (void *)a1 + 16;
        v10 = *(ptr_u *)shadow_2;
        v6 = (void *)a1 + 24;
    }
    if (a1->f0x1c_32 != 0 || *(int32_u *)v4 < *(int32_u *)&g_1422b5170 || *(int32_u *)v5 < *(int32_u *)&g_1422b5178) {
        sub_14037a120(a1, v10);
    } else {
        VCALL(a1, 6)(a1, (int64_t)(int32_t)v10->f0x8_32 << 4, (int64_t)(int32_t)v10->f0xc_32 << 4) /* likely */;
        if (a1->f0x18_32 == 0) {
            return a1;
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
        } else {
            v14 = (uint64_t)&shadow_1[3];
            v15 = 3;
            do {
                VCALL(a1, 1)(a1, v14, 1) /* likely */;
                v16 = v15 - 1;
                v14 = v14 - 1;
                v15 = v16;
            } while (v15 > -1);
            v10 = *(ptr_u *)shadow_2;
        }
        sub_1403f5950(v10, *(uint32_u *)shadow_1);
        sub_140301100(v10, *(uint32_u *)shadow_1);
        VCALL(a1, 1)(a1, v10->f0x0_64, *(uint32_u *)shadow_0 * *(uint32_u *)shadow_1) /* likely */;
        v6 = (void *)a1 + 24;
    }
    if (*(uint32_u *)v6 == 0 || *(int32_u *)v4 > 603) {
        return a1;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)shadow_0 = 4;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v17 = (uint64_t)&shadow_0[3];
        v18 = 3;
        do {
            VCALL(a1, 1)(a1, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    if (a1->f0x1c_32 != 0 || *(int32_u *)v4 < *(int32_u *)&g_1422b5170 || *(int32_u *)v5 < *(int32_u *)&g_1422b5178) {
        sub_140379980(a1, &local_48);
    } else {
        VCALL(a1, 6)(a1, (int64_t)*(int32_u *)local_40 << 2, (int64_t)*(int32_u *)&local_40[4] << 2) /* likely */;
        if (*(uint32_u *)v6 != 0) {
            if (a1->f0x50_32 == 0) {
                VCALL(a1, 1)(a1, shadow_1, 4) /* likely */;
            } else {
                v20 = (uint64_t)&shadow_1[3];
                v21 = 3;
                do {
                    VCALL(a1, 1)(a1, v20, 1) /* likely */;
                    v22 = v21 - 1;
                    v20 = v20 - 1;
                    v21 = v22;
                } while (v21 > -1);
            }
            *(uint32_u *)local_40 = 0;
            v23 = *(uint32_u *)&local_40[4];
            v24 = *(uint32_u *)shadow_1;
            v25 = local_48;
            if (v23 == (uint32_t)v24) {
                v26 = (uint32_t)v24;
                v27 = 0;
                v28 = v23;
            } else {
                *(uint32_u *)&local_40[4] = v24;
                if (v25 != 0 || v24 >= 1) {
                    v25 = sub_140324c10(v25, (uint32_t)(v24 << 2), 8) /* likely */;
                    local_48 = v25;
                    v26 = *(uint32_u *)shadow_1;
                    v27 = *(uint32_u *)local_40;
                    v28 = *(uint32_u *)&local_40[4];
                } else {
                    v26 = (uint32_t)v24;
                    v27 = 0;
                    v28 = (uint32_t)v24;
                }
            }
            v29 = v26 + v27;
            *(uint32_u *)local_40 = v29;
            if ((int32_t)v29 > (int32_t)v28) {
                v30 = sub_1402d7bd0(v29, v28, 4);
                *(uint32_u *)&local_40[4] = v30;
                v25 = local_48;
                if (v25 != 0 || (int32_t)v30 >= 1) {
                    v25 = sub_140324c10(v25, (uint32_t)(v30 << 2), 8) /* likely */;
                    local_48 = v25;
                }
                v26 = *(uint32_u *)shadow_1;
            }
            VCALL(a1, 1)(a1, v25, *(uint32_u *)shadow_0 * (uint32_t)v26) /* likely */;
        }
    }
    *(uint64_u *)local_40 = 0;
    v31 = local_48;
    if (v31 == 0) {
        return a1;
    }
    sub_140324820(v31) /* likely */;
    return a1;
}
