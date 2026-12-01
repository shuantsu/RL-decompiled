/* sub_141865670 @ 0x141865670
 * 804 bytes, 51 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffbc0
 * calls:
 *   0x14186570b (indirect)
 *   0x14186572f (indirect)
 *   0x14186577b (indirect)
 *   0x14186579f (indirect)
 *   0x141865808 (indirect)
 *   0x14186584d (indirect)
 *   0x141865898 sub_141865b60
 *   0x1418658d2 sub_1418659d0
 *   0x1418658f5 (indirect)
 *   0x14186593e sub_141753c30
 *   0x14186596e (indirect)
 * structure: 28 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_141865670(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141865330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141865670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[32];
    uint64_t f0x1e0_64; /* struct s_141865670_0 * */
    uint8_t _pad_0x1e8[16];
    uint64_t f0x1f8_64; /* struct s_141865670_32 * */
    uint64_t f0x200_64; /* struct s_141865670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865670_0) == 520, "");

struct s_141865670_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_141865670_32 * */
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865670_32) == 368, "");

struct s_141865670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_141865670_33 * */
    uint8_t _pad_0x58[264];
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865670_33) == 368, "");

struct s_141865670_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865670_34) == 48, "");

struct s_141865670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141865670_35) == 448, "");

// 0x141865670 sub_141865670 (804 bytes)
// likely: the result (heuristic)
uint64_t sub_141865670(struct s_141865670_0 *a1)
{
    uint64_t v1, v3, v18, v22, v27, v29;
    void *v2, *v6, *v11, *v19, *v20, *v21, *v23, *v24, *v28, *v30;
    struct s_141865670_32 *v4;
    uint32_t v5, v7, v8, v9, v12, v13, v14, v16, v17;
    struct s_141865670_33 *v10;
    int64_t v15;
    struct s_141865670_34 *v25;
    struct s_141865670_35 *v26;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_68 = 0xfffffffffffffffe;
    *(uint128_u *)local_60 = 0;
    local_50 = 0;
    v1 = *(uint64_u *)&local_60[8];
    v2 = *(ptr_u *)local_60;
    v3 = 0;
    while (a1 != NULL) {
        a1->f0x1bc_32 = a1->f0x1bc_32 & 0xffffffef;
        *(ptr_u *)local_48 = a1;
        *(uint32_u *)&local_48[24] = 0;
        *(uint128_u *)&local_48[8] = 0;
        v4 = (struct s_141865670_32 *)a1->f0x1f8_64;
        v5 = 0;
        while (v4 != NULL) {
            v6 = (void *)v4->f0x160_64;
            if (a1 == v6) {
                v6 = (void *)v4->f0x168_64;
            }
            if (v6 != NULL) {
                if ((int8_t)VCALL(v6, 30)(v6) /* likely */ >= 0) {
                    v7 = v5 + 1000;
                    *(uint32_u *)&local_48[24] = v7;
                    v5 = v7;
                    goto continue_b12;
                }
            }
            v8 = v5 + 0x186a0;
            *(uint32_u *)&local_48[24] = v8;
            if ((uint32_t)VCALL(v4, 32)(v4) /* likely */ == 0) {
                v5 = v8;
            } else {
                v9 = v5 + 0x18704;
                *(uint32_u *)&local_48[24] = v9;
                v5 = v9;
            }
            *(ptr_u *)&local_48[16] = v4;
        continue_b12:
            v4 = (struct s_141865670_32 *)v4->f0x48_64;
        }
        v10 = (struct s_141865670_33 *)a1->f0x200_64;
        while (v10 != NULL) {
            v11 = (void *)v10->f0x160_64;
            if (a1 == v11) {
                v11 = (void *)v10->f0x168_64;
            }
            if (v11 != NULL) {
                if ((int8_t)VCALL(v11, 30)(v11) /* likely */ >= 0) {
                    v12 = v5 + 1000;
                    *(uint32_u *)&local_48[24] = v12;
                    v5 = v12;
                    goto continue_b23;
                }
            }
            v13 = v5 + 0x186a0;
            *(uint32_u *)&local_48[24] = v13;
            if ((uint32_t)VCALL(v10, 32)(v10) /* likely */ == 0) {
                v5 = v13;
            } else {
                v14 = v5 + 0x18704;
                *(uint32_u *)&local_48[24] = v14;
                v5 = v14;
            }
            *(ptr_u *)&local_48[16] = v10;
        continue_b23:
            v10 = (struct s_141865670_33 *)v10->f0x50_64;
        }
        if (v3 > v1) goto continue_b35;
        v15 = v1 - (uint64_t)v2;
        if (v2 != NULL) {
            v16 = (int64_t)(v3 - (uint64_t)v2) >> 5;
        } else {
            v16 = 0;
        }
        v17 = (v15 >> 5 << 1) + 2;
        if (v16 >= v17) goto continue_b35;
        v18 = (uint64_t)v17 << 5;
        v19 = *(ptr_u *)&g_1425578d0;
        v20 = (void *)VCALL(v19, 2)(v19, v18, 289) /* likely */;
        v21 = v2;
        while ((uint64_t)v21 != v1) {
            v22 = (uint64_t)v20 - (uint64_t)v2 + (uint64_t)v21;
            *(uint128_u *)v22 = *(uint128_u *)v21;
            *(uint128_u *)(v22 + 16) = *(uint128_u *)(v21 + 16);
            v21 = v21 + 32;
        }
        if (v2 != NULL) {
            v23 = *(ptr_u *)&g_1425578d0;
            VCALL(v23, 5)(v23, v2) /* likely */;
        }
        v3 = v18 + (uint64_t)v20;
        local_50 = v3;
        *(ptr_u *)local_60 = v20;
        v1 = ((uint64_t)(uint32_t)((uint64_t)v15 >> 5) << 5) + (uint64_t)v20;
        v2 = v20;
    continue_b35:
        *(uint128_u *)v1 = *(uint128_u *)local_48;
        *(uint128_u *)(v1 + 16) = *(uint128_u *)&local_48[16];
        v1 = v1 + 32;
        *(uint64_u *)&local_60[8] = v1;
        a1 = (struct s_141865670_0 *)a1->f0x1e0_64;
    }
    sub_141865b60(v2, v1 - 32);
    v24 = v2;
    v25 = NULL;
    while ((uint64_t)v24 != v1) {
        v26 = *(ptr_u *)v24;
        if (((uint8_t)(v26->f0x1bc_32 >> 4) & 1) != 0) goto continue_b47;
        *(uint8_t *)shadow_0 = 0;
        v27 = sub_1418659d0(0, v26, *(uint64_u *)(v24 + 16), shadow_0);
        if (v27 == 0) goto continue_b47;
        if (v25 == NULL) {
            v28 = *(ptr_u *)&g_1425578d0;
            v25 = (struct s_141865670_34 *)VCALL(v28, 2)(v28, (uint32_t)((uint64_t)v25 + 48), (uint32_t)((uint64_t)v25 + 2)) /* likely */;
            *(ptr_u *)shadow_0 = v25;
            if (v25 != NULL) {
                v25->f0x0_64 = 0;
                v25->f0x8_64 = 0;
                v25->f0x10_64 = 0;
                v25->f0x18_64 = 0;
                v25->f0x20_64 = 0;
                v25->f0x28_64 = 0;
            }
        }
        v29 = v25->f0x20_64;
        if (v25->f0x28_64 <= v29) {
            sub_141753c30((void *)v25 + 24, (uint32_t)(((int64_t)(v29 - v25->f0x18_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)v25->f0x20_64 = v27;
        v25->f0x20_64 = v25->f0x20_64 + 8;
    continue_b47:
        v24 = v24 + 32;
    }
    if (v2 != NULL) {
        v30 = *(ptr_u *)&g_1425578d0;
        VCALL(v30, 5)(v30, v2) /* likely */;
    }
    return (uint64_t)v25;
}
