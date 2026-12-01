/* sub_141632de0 @ 0x141632de0
 * 716 bytes, 29 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141632e49 sub_14161bd80
 *   0x141632e5c sub_141520cf0
 *   0x141632eb4 (indirect)
 *   0x141632ee3 sub_14161bd80
 *   0x141632ef6 sub_141520cf0
 *   0x141632f51 (indirect)
 *   0x141632f6d (indirect)
 *   0x141632fd6 (indirect)
 *   0x141632fea sub_1416383b0
 *   0x141633008 (indirect)
 *   0x14163302f (indirect)
 *   0x141633068 (indirect)
 *   0x14163308e (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141632de0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141560f00_0; /* likely: accessed elsewhere (types.h) */

struct class_142054688; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64, f0x50_64 */

struct s_14161bd80_1; /* likely: accessed elsewhere (types.h) */

struct s_141632de0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141632de0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632de0_32) == 136, "");

struct s_141632de0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_14161bd80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632de0_33) == 736, "");

struct s_14161bd80_0; /* likely: accessed elsewhere (types.h) */

struct s_141632de0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141632de0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632de0_34) == 736, "");

struct s_141632de0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632de0_35) == 24, "");

struct s_141632de0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141632de0_36) == 40, "");

// 0x141632de0 sub_141632de0 (716 bytes)
// likely: the result (heuristic)
uint64_t sub_141632de0(struct class_142054688 *a1, struct s_14161bd80_1 *a2, struct s_141560f00_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141632de0_32 *v1;
    struct s_141632de0_33 *v2;
    struct s_14161bd80_0 *v3;
    uint64_t v4, v10, v12, v14, v18, v21, v28;
    void *v5, *v6, *v7, *v8, *v9, *v15, *v16, *v17, *v19, *v20, *v22, *v25, *v27, *v31, *v32;
    bool v11;
    struct s_14161bd80_1 *v13;
    uint32_t v23, v30;
    uint16_t v24, v26;
    struct s_141632de0_36 *v29;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint32_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[16];
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_141632de0_32 *)a1->f0x28_64;
    local_f0 = 0;
    local_e8 = 0;
    local_90 = 0;
    local_88 = 0;
    v2 = (struct s_141632de0_33 *)v1->f0x80_64;
    local_118 = 0;
    local_110 = 0;
    v3 = (struct s_14161bd80_0 *)v2->f0x2d8_64;
    local_108 = 0;
    shadow_0 = (uint64_t)v2;
    sub_14161bd80(v3, a2, local_100);
    sub_141520cf0(&local_118, &local_118, 1);
    v4 = local_110;
    v5 = (void *)local_118;
    v6 = v5 - 48 + v4 * 48;
    if (v6 != NULL) {
        v7 = v6 + 16;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v6 + 24) = local_e8;
        v8 = v6 + 32;
        *(uint64_u *)v8 = local_e0;
        *(uint64_u *)(v6 + 40) = local_d8;
        if (((uint8_t)(local_e8 >> 6) & 1) != 0) {
            v9 = (void *)local_f0;
            v10 = *(uint64_u *)v8;
            *(ptr_u *)v7 = v9;
            VCALL(v9, 1)(v9, v6, v10) /* likely */;
        }
    }
    v11 = a4 == 0;
    if (v11) {
        v12 = 0;
    } else {
        v13 = (struct s_14161bd80_1 *)a5;
        v14 = a4;
        for (;;) {
            local_c0 = 0;
            local_b8 = 0;
            sub_14161bd80(v3, v13, local_d0);
            sub_141520cf0(&local_118, &local_118, v4 + 1);
            v4 = local_110;
            v5 = (void *)local_118;
            v15 = v5 - 48 + v4 * 48;
            if (v15 != NULL) {
                v16 = v15 + 16;
                *(uint64_u *)v16 = 0;
                *(uint32_u *)(v15 + 24) = local_b8;
                v17 = v15 + 32;
                *(uint64_u *)v17 = local_b0;
                *(uint64_u *)(v15 + 40) = local_a8;
                if (((uint8_t)(local_b8 >> 6) & 1) != 0) {
                    v18 = *(uint64_u *)v17;
                    *(uint64_u *)v16 = local_c0;
                    v19 = (void *)local_c0;
                    VCALL(v19, 1)(v19, v15, v18) /* likely */;
                }
            }
            if (((uint8_t)(local_b8 >> 6) & 1) != 0) {
                v20 = (void *)local_c0;
                VCALL(v20, 2)(v20, local_d0, local_b0) /* likely */;
            }
            v12 = v14 - 1;
            if (v14 != 1) {
                v13 = (void *)v13 + 32;
                v14 = v12;
            } else {
                break;
            }
        }
        a3 = (struct s_141560f00_0 *)shadow_2;
    }
    v21 = *(uint64_u *)(*(uint64_u *)(shadow_0 + 728) + 16);
    local_70 = (uint64_t)local_a0;
    local_60 = (uint64_t)local_100;
    local_68 = v21;
    if (v11) {
        local_50 = v12;
    } else {
        local_50 = (uint64_t)v5 + 48;
    }
    v22 = (void *)a1->f0x48_64;
    local_48 = v4 - 1;
    local_40 = a1->f0x50_64;
    local_58 = (uint64_t)v5;
    VCALL(v22, 1)(v22, &local_70) /* likely */;
    v23 = local_88;
    if (((uint8_t)v23 & 0x8f) == 0) {
        v24 = v23;
    } else {
        sub_1416383b0(v3, local_a0, a3);
        v24 = local_88;
    }
    if (((uint8_t)(v24 >> 6) & 1) != 0) {
        v25 = (void *)local_90;
        VCALL(v25, 2)(v25, local_a0, local_80) /* likely */;
        local_90 = v12;
    }
    v26 = local_e8;
    local_88 = v12;
    if (((uint8_t)(v26 >> 6) & 1) != 0) {
        v27 = (void *)local_f0;
        VCALL(v27, 2)(v27, local_100, local_e0) /* likely */;
        local_f0 = v12;
    }
    local_e8 = v12;
    v28 = v4 * 48;
    v29 = v5 - 48 + v28;
    while (v4 != 0) {
        v30 = v29->f0x18_32;
        if (((uint8_t)(v30 >> 6) & 1) == 0) {
            v28 = v30 >> 6;
        } else {
            v31 = (void *)v29->f0x10_64;
            v28 = VCALL(v31, 2)(v31, v29, v29->f0x20_64) /* likely */;
            v29->f0x10_64 = v12;
        }
        v29->f0x18_32 = v12;
        v29 = (void *)v29 - 48;
        v4 = v4 - 1;
    }
    if (v5 != NULL) {
        v32 = *(ptr_u *)&g_14251f348;
        v28 = VCALL(v32, 12)(v32, v5) /* likely */;
    }
    return v28;
}
