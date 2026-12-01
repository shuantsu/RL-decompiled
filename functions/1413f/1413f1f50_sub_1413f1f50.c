/* sub_1413f1f50 @ 0x1413f1f50
 * 1286 bytes, 85 blocks, 355 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f1f88 sub_141375290
 *   0x1413f1f99 sub_141375290
 *   0x1413f1fbb sub_14135f680
 *   0x1413f2024 sub_14135f700
 *   0x1413f208a sub_14135f700
 *   0x1413f21e7 sub_1413f2530
 *   0x1413f2209 sub_14135f680
 *   0x1413f2226 sub_14135f700
 *   0x1413f222e sub_14135f680
 *   0x1413f2243 sub_14135f700
 *   0x1413f226d sub_141375930
 *   0x1413f227b sub_141375160
 *   0x1413f22a1 sub_141375930
 *   0x1413f22b3 sub_1413743d0
 *   0x1413f22f6 sub_14135f720
 *   0x1413f230b sub_14135f720
 *   0x1413f2336 sub_141375290
 *   0x1413f2347 sub_141375290
 *   0x1413f236c sub_14135f680
 *   0x1413f23aa sub_14135f700
 *   0x1413f23b8 sub_14135f720
 *   0x1413f23de (indirect)
 *   0x1413f23fd (indirect)
 *   0x1413f241f sub_14170a484
 *   0x1413f2434 sub_1413741b0
 *   0x1413f2440 atexit
 *   0x1413f244c sub_14170a418
 * structure: 40 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 *   0x1425305a8 g_1425305a8 addr|arg
 *   0x1425305b0 g_1425305b0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1413f1f50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f1f50_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64; /* struct s_1413f1f50_35 * */
            uint64_t f0x30_64; /* struct s_14135f680_0 * */
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[1];
            uint8_t f0x42_8;
            uint8_t _pad_0x43[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[59];
            uint8_t f0x3b_8;
            uint8_t _pad1_0x3c[6];
            uint16_t f0x42_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1f50_2) == 68, "");

struct s_1413f1f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* struct s_1413f1f50_33 * */
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1f50_0) == 68, "");

struct s_1413f1f50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64; /* struct s_1413f1f50_36 * */
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1f50_1) == 68, "");

struct s_1413f1f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1f50_32) == 96, "");

struct s_1413f1f50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1f50_33) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1f50_34) == 100, "");

struct s_1413f2530_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1f50_35) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f1f50_36) == 12, "");

// 0x1413f1f50 sub_1413f1f50 (1286 bytes)
// likely: the result (heuristic)
struct s_1413f1f50_1 *sub_1413f1f50(struct s_1413f1f50_0 *a1, struct s_1413f1f50_1 *a2, struct s_1413f1f50_2 *a3)
{
    struct s_1413f1f50_32 *gs_base; // = gs_base at entry
    void *v1, *v31, *v37, *v41, *v42, *v44, *v45, *v46, *v48;
    struct s_1413f1f50_33 *v2;
    struct s_14135f680_0 *v3, *v4;
    uint8_t v5, v7, v9, v10, v11, v15, v19;
    uint16_t v6, v8, v12, v13, v14, v16, v17, v18, v20, v22, v23, v24, v25, v26, v30, v32, v33;
    uint32_t v21, v40, v43, v47;
    struct s_1413f2530_1 *v27;
    struct s_14135f680_0 *v28, *v29;
    struct s_1413f1f50_35 *v34, *v35;
    struct s_14135f720_0 *v36;
    struct s_1413f1f50_36 *v38;
    struct s_14135f680_0 *v39;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint16_t local_2c;
    uint16_t local_2a;
    uint8_t local_28;
    uint16_t local_26;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)shadow_0 = 0;
    v1 = (void *)a1->f0x10_64;
    local_68 = 1;
    sub_141375290(&local_60, (void *)a1 + 8, v1);
    sub_141375290(&local_50, (void *)a1 + 24, a1->f0x10_64);
    v2 = (struct s_1413f1f50_33 *)a1->f0x28_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_14135f680_0 *)a1->f0x30_64;
    local_40 = a1->f0x28_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    v4 = (struct s_14135f680_0 *)a1->f0x30_64;
    v5 = a1->f0x40_8;
    v6 = a1->f0x42_16;
    local_30 = a1->f0x38_32;
    local_2c = a1->f0x3c_16;
    local_2a = a1->f0x3e_16;
    v7 = a3->f0x42_8 >> 4;
    local_38 = (uint64_t)v4;
    local_28 = v5;
    local_26 = v6;
    if ((v7 & 1) == 0) {
        v8 = v6;
        v9 = v5;
    } else {
        v10 = a3->f0x40_8 & 1;
        if (((uint8_t)(v6 >> 11) & 1) == 0 || (v5 & 1) == v10) {
            v11 = v5;
            v12 = v6;
        } else {
            if (v4 == NULL) {
                v13 = v6;
                v11 = v5;
            } else {
                sub_14135f700(v4);
                v13 = local_26;
                v11 = local_28;
            }
            local_38 = 0;
            v12 = v13 & 0xf7ff;
            v4 = NULL;
        }
        if (v10 == 0) {
            v9 = v11 & 0xfe;
        } else {
            v9 = v11 | 1;
        }
        v14 = v12 | 0x10;
        local_28 = v9;
        local_26 = v14;
        v8 = v14;
    }
    if (((a3->f0x42_8 >> 5) & 1) != 0) {
        v15 = (a3->f0x40_8 >> 1) & 1;
        if (((uint8_t)(v8 >> 11) & 1) != 0 && ((v9 >> 1) & 1) != v15) {
            if (v4 != NULL) {
                sub_14135f700(v4);
                v8 = local_26;
                v9 = local_28;
            }
            local_38 = 0;
            v8 = v8 & 0xf7ff;
            v4 = NULL;
        }
        if (v15 == 0) {
            v9 = v9 & 0xfd;
        } else {
            v9 = v9 | 2;
        }
        v16 = v8 | 0x20;
        local_28 = v9;
        local_26 = v16;
        v8 = v16;
    }
    v17 = a3->f0x42_16;
    if ((((uint8_t)v17 >> 6) & 1) != 0) {
        if ((a3->f0x40_8 & 4) == 0) {
            v9 = v9 & 0xfb;
        } else {
            v9 = v9 | 4;
        }
        v18 = v8 | 0x40;
        local_28 = v9;
        local_26 = v18;
        v8 = v18;
    }
    if ((uint8_t)v17 >> 7 != 0) {
        if ((a3->f0x40_8 & 8) == 0) {
            v19 = v9 & 0xf7;
        } else {
            v19 = v9 | 8;
        }
        local_28 = v19;
        v20 = v8 | 0x80;
        local_26 = v20;
        v8 = v20;
    }
    if ((a3->f0x42_8 & 1) != 0) {
        v21 = a3->f0x38_32;
        v22 = v8 | 1;
        local_26 = v22;
        local_30 = v21;
        v8 = v22;
    }
    if (((uint8_t)(v17 >> 10) & 1) != 0) {
        v23 = v8 | 0x400;
        local_30 = ((uint32_t)a3->f0x3b_8 << 24) | (local_30 & 0xffffff);
        local_26 = v23;
        v8 = v23;
    }
    if ((((uint8_t)v17 >> 1) & 1) != 0) {
        v24 = v8 | 2;
        local_2c = a3->f0x3c_16;
        local_26 = v24;
        v8 = v24;
    }
    if ((((uint8_t)v17 >> 3) & 1) != 0) {
        v25 = a3->f0x3e_16;
        v26 = v8 | 8;
        local_26 = v26;
        local_2a = v25;
        v8 = v26;
    }
    if ((((uint8_t)v17 >> 2) & 1) != 0) {
        if (*(int32_u *)&g_1425305b0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
            sub_14170a484(&g_1425305b0);
            if (*(uint32_u *)&g_1425305b0 == -1) {
                sub_1413741b0(&g_1425305a8);
                atexit(sub_141a4a590);
                sub_14170a418(&g_1425305b0);
            }
        }
        if (((a3->f0x42_8 >> 2) & 1) == 0) {
            v27 = (struct s_1413f2530_1 *)&g_1425305a8;
        } else {
            v27 = (void *)a3 + 8;
        }
        sub_1413f2530(&local_68, v27);
        v4 = (struct s_14135f680_0 *)local_38;
        v8 = local_26;
    }
    if (((uint8_t)(a3->f0x42_16 >> 11) & 1) != 0) {
        v28 = (struct s_14135f680_0 *)a3->f0x30_64;
        if (v28 != NULL) {
            sub_14135f680(v28);
            v4 = (struct s_14135f680_0 *)local_38;
            v8 = local_26;
        }
        v29 = (struct s_14135f680_0 *)a3->f0x30_64;
        *(ptr_u *)shadow_0 = v29;
        if (v29 != NULL) {
            sub_14135f700(v29);
            sub_14135f680(v29);
            v4 = (struct s_14135f680_0 *)local_38;
            v8 = local_26;
        }
        if (v4 != NULL) {
            sub_14135f700(v4);
            v8 = local_26;
        }
        local_38 = (uint64_t)v29;
        v30 = v8 | 0x800;
        local_26 = v30;
        v8 = v30;
    }
    if ((a3->f0x42_16 & 0x100) != 0) {
        v31 = (void *)a3 + 24;
        if (sub_141375930(v31) != 0) {
            if ((a3->f0x42_16 & 0x100) == 0) {
                v8 = local_26;
            } else if (sub_141375930(v31) == 0) {
                v8 = local_26;
            } else {
                sub_1413743d0(&local_50, v31);
                v32 = local_26 | 0x100;
                local_26 = v32;
                v8 = v32;
            }
        } else {
            sub_141375160(&local_50);
            v33 = local_26 & 0xfeff;
            local_26 = v33;
            v8 = v33;
        }
    }
    if (((uint8_t)(a3->f0x42_16 >> 9) & 1) != 0) {
        v34 = (struct s_1413f1f50_35 *)a3->f0x28_64;
        if (v34 != NULL) {
            v34->f0x8_32 = v34->f0x8_32 + 1;
            v8 = local_26;
        }
        v35 = (struct s_1413f1f50_35 *)a3->f0x28_64;
        shadow_1 = (uint64_t)v35;
        if (v35 != NULL) {
            sub_14135f720(v35);
            v35->f0x8_32 = v35->f0x8_32 + 1;
            v8 = local_26;
        }
        v36 = (struct s_14135f720_0 *)local_40;
        if (v36 != NULL) {
            sub_14135f720(v36);
            v8 = local_26;
        }
        local_40 = (uint64_t)v35;
        local_26 = v8 | 0x200;
    }
    v37 = (void *)local_58;
    a2->f0x0_32 = 1;
    sub_141375290((void *)a2 + 8, &local_60, v37);
    sub_141375290((void *)a2 + 24, &local_50, local_58);
    v38 = (struct s_1413f1f50_36 *)local_40;
    if (v38 != NULL) {
        v38->f0x8_32 = v38->f0x8_32 + 1;
        v38 = (struct s_1413f1f50_36 *)local_40;
    }
    v39 = (struct s_14135f680_0 *)local_38;
    a2->f0x28_64 = (uint64_t)v38;
    if (v39 != NULL) {
        sub_14135f680(v39);
        v39 = (struct s_14135f680_0 *)local_38;
        v38 = (struct s_1413f1f50_36 *)local_40;
    }
    v40 = local_30;
    a2->f0x30_64 = (uint64_t)v39;
    a2->f0x38_32 = v40;
    a2->f0x3c_16 = local_2c;
    a2->f0x3e_16 = local_2a;
    a2->f0x40_8 = local_28;
    a2->f0x42_16 = local_26;
    if (v39 != NULL) {
        sub_14135f700(v39);
        v38 = (struct s_1413f1f50_36 *)local_40;
    }
    if (v38 != NULL) {
        sub_14135f720(v38);
    }
    v41 = (void *)(local_50 & 0xfffffffffffffffc);
    v42 = v41 + 8;
    v43 = *(uint32_u *)v42;
    *(uint32_u *)v42 = v43 - 1;
    if (v43 == 1) {
        v44 = *(ptr_u *)&g_14251f348;
        VCALL(v44, 12)(v44, v41) /* likely */;
    }
    v45 = (void *)(local_60 & 0xfffffffffffffffc);
    v46 = v45 + 8;
    v47 = *(uint32_u *)v46;
    *(uint32_u *)v46 = v47 - 1;
    if (v47 == 1) {
        v48 = *(ptr_u *)&g_14251f348;
        VCALL(v48, 12)(v48, v45) /* likely */;
    }
    return a2;
}
