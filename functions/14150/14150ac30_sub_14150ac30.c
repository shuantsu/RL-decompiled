/* sub_14150ac30 @ 0x14150ac30
 * 883 bytes, 35 blocks, 236 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150ac93 sub_141522140
 *   0x14150ac9a sub_1414e77a0
 *   0x14150acc2 sub_1414dc8a0
 *   0x14150acd7 sub_141520cf0
 *   0x14150ad2f (indirect)
 *   0x14150ada8 sub_1414dc8a0
 *   0x14150adbb sub_141520cf0
 *   0x14150ae14 (indirect)
 *   0x14150ae32 (indirect)
 *   0x14150ae9d (indirect)
 *   0x14150aec1 sub_141534a60
 *   0x14150aed0 sub_1414e77a0
 *   0x14150aeee (indirect)
 *   0x14150af16 (indirect)
 *   0x14150af58 (indirect)
 *   0x14150af7f (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14150ac30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150ac30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141534a60_2 * */
    uint64_t f0x10_64; /* struct s_141522140_1 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150ac30_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ac30_1) == 64, "");

struct class_1420220f0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

struct s_14150ac30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_14150ac30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ac30_32) == 232, "");

struct s_141522140_1; /* likely: accessed elsewhere (types.h) */

struct s_14150ac30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14150ac30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ac30_33) == 40, "");

struct s_14150ac30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14150ac30_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ac30_34) == 24, "");

struct s_14150ac30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14150ac30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ac30_35) == 32, "");

struct s_14150ac30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ac30_36) == 24, "");

struct s_1414dc8a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141534a60_2; /* likely: accessed elsewhere (types.h) */

struct s_14150ac30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ac30_37) == 40, "");

// 0x14150ac30 sub_14150ac30 (883 bytes)
// likely: the result (heuristic)
uint64_t sub_14150ac30(struct class_1420220f0 *a1, struct s_14150ac30_1 *a2)
{
    struct s_14150ac30_32 *v1, *v11;
    struct s_141522140_1 *v2;
    uint64_t v3, v9, v18, v26;
    void *v4, *v5, *v6, *v7, *v8, *v15, *v16, *v17, *v19, *v20, *v22, *v23, *v25, *v29, *v30;
    int32_t v10, v21;
    uint32_t v12, v13, v28;
    struct s_1414dc8a0_2 *v14;
    uint16_t v24;
    struct s_14150ac30_37 *v27;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint8_t local_110[16];
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint32_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint8_t local_98[4];
    uint64_t local_90;
    uint8_t local_80;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    v1 = (struct s_14150ac30_32 *)a2->f0x30_64;
    local_128 = 0;
    v2 = (struct s_141522140_1 *)a2->f0x10_64;
    local_120 = 0;
    local_118 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_a0 = 0;
    *(uint32_u *)local_98 = 0;
    local_80 = 0;
    if (v2 == NULL) {
        sub_1414e77a0(&local_80);
        local_80 = 1;
    } else {
        sub_141522140(&local_80, v2);
    }
    sub_1414dc8a0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16) + 24), v1, &local_80, local_110);
    sub_141520cf0(&local_128, &local_128, 1);
    v3 = local_120;
    v4 = (void *)local_128;
    v5 = v4 - 48 + v3 * 48;
    if (v5 != NULL) {
        v6 = v5 + 16;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(v5 + 24) = local_f8;
        v7 = v5 + 32;
        *(uint64_u *)v7 = local_f0;
        *(uint64_u *)(v5 + 40) = local_e8;
        if (((uint8_t)(local_f8 >> 6) & 1) != 0) {
            v8 = (void *)local_100;
            v9 = *(uint64_u *)v7;
            *(ptr_u *)v6 = v8;
            VCALL(v8, 1)(v8, v5, v9) /* likely */;
        }
    }
    if ((int32_t)a2->f0x38_32 >= 1) {
        v10 = 0;
        do {
            v11 = (struct s_14150ac30_32 *)a2->f0x30_64;
            v12 = a2->f0x3c_32;
            local_d0 = 0;
            v13 = v12 - v10;
            local_c8 = 0;
            if (v13 > (v11->f0x30_32 << 5) - 32 + (uint32_t)((v11->f0x8_64 - v11->f0x10_64) >> 5)) {
                v14 = NULL;
            } else {
                v14 = (struct s_1414dc8a0_2 *)(((uint64_t)(v13 & 0x1f) << 5) + *(uint64_u *)(v11->f0x28_64 + ((uint64_t)v13 >> 5 << 3)));
            }
            sub_1414dc8a0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16) + 24), v1, v14, local_e0);
            sub_141520cf0(&local_128, &local_128, v3 + 1);
            v3 = local_120;
            v4 = (void *)local_128;
            v15 = v4 - 48 + v3 * 48;
            if (v15 != NULL) {
                v16 = v15 + 16;
                *(uint64_u *)v16 = 0;
                *(uint32_u *)(v15 + 24) = local_c8;
                v17 = v15 + 32;
                *(uint64_u *)v17 = local_c0;
                *(uint64_u *)(v15 + 40) = local_b8;
                if (((uint8_t)(local_c8 >> 6) & 1) != 0) {
                    v18 = *(uint64_u *)v17;
                    *(uint64_u *)v16 = local_d0;
                    v19 = (void *)local_d0;
                    VCALL(v19, 1)(v19, v15, v18) /* likely */;
                }
            }
            if (((uint8_t)(local_c8 >> 6) & 1) != 0) {
                v20 = (void *)local_d0;
                VCALL(v20, 2)(v20, local_e0, local_c0) /* likely */;
            }
            v21 = v10 + 1;
            v10 = v21;
        } while (v10 < (int32_t)a2->f0x38_32);
    }
    local_58 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16) + 24) + 16);
    local_60 = (uint64_t)local_b0;
    local_50 = (uint64_t)local_110;
    if ((int32_t)a2->f0x38_32 < 1) {
        local_40 = 0;
    } else {
        local_40 = (uint64_t)v4 + 48;
    }
    v22 = (void *)a1->f0x68_64;
    local_38 = v3 - 1;
    local_30 = a1->f0x70_64;
    local_48 = (uint64_t)v4;
    VCALL(v22, 1)(v22, &local_60) /* likely */;
    if ((*(uint8_t *)local_98 & 0x8f) != 0) {
        sub_141534a60(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xe0_64 + 32) + 16) + 24), local_b0, a2->f0x8_64);
    }
    if (local_80 >= 5) {
        sub_1414e77a0(&local_80);
    }
    if (((uint8_t)(*(uint32_u *)local_98 >> 6) & 1) != 0) {
        v23 = (void *)local_a0;
        VCALL(v23, 2)(v23, local_b0, local_90) /* likely */;
        local_a0 = 0;
    }
    v24 = local_f8;
    *(uint32_u *)local_98 = 0;
    if (((uint8_t)(v24 >> 6) & 1) != 0) {
        v25 = (void *)local_100;
        VCALL(v25, 2)(v25, local_110, local_f0) /* likely */;
        local_100 = 0;
    }
    local_f8 = 0;
    v26 = v3 * 48;
    v27 = v4 - 48 + v26;
    while (v3 != 0) {
        v28 = v27->f0x18_32;
        if (((uint8_t)(v28 >> 6) & 1) == 0) {
            v26 = v28 >> 6;
        } else {
            v29 = (void *)v27->f0x10_64;
            v26 = VCALL(v29, 2)(v29, v27, v27->f0x20_64) /* likely */;
            v27->f0x10_64 = 0;
        }
        v27->f0x18_32 = 0;
        v27 = (void *)v27 - 48;
        v3 = v3 - 1;
    }
    if (v4 != NULL) {
        v30 = *(ptr_u *)&g_14251f348;
        v26 = VCALL(v30, 12)(v30, v4) /* likely */;
    }
    return v26;
}
