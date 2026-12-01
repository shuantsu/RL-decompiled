/* sub_141608170 @ 0x141608170
 * 837 bytes, 58 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141608232 sub_14135f720
 *   0x14160824b (indirect)
 *   0x14160825e sub_14135f720
 *   0x141608361 strcmp (import)
 *   0x1416083b5 sub_141389910
 *   0x1416083cb sub_14135f720
 *   0x1416083e8 sub_14138af20
 *   0x1416083f4 sub_141387390
 *   0x14160840d (indirect)
 *   0x141608431 sub_14157ac90
 *   0x14160843f sub_14135f720
 *   0x141608449 sub_141606360
 *   0x14160845d sub_141606360
 *   0x14160846f sub_1413da4d0
 *   0x14160847c sub_14135f720
 *   0x1416084a0 __security_check_cookie
 * structure: 27 ifs, 0 switches, 4 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * strings:
 *   0x1420152a4 "left"
 *   0x1420152ac "right"
 *   0x142022a18 "down"
 *   0x142022a20 "tab"
 *   0x142022a28 "shifttab"
 *   0x142022a38 "moveFocus - invalid string id for key: '%s'"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141608170(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608170_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608170_0) == 48, "");

struct s_141608170_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141608170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608170_3) == 104, "");

struct s_141608170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608170_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608170_32) == 136, "");

struct s_141608170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141387250_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608170_33) == 24, "");

struct s_141608170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141608170_33 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608170_34) == 937, "");

struct s_141387250_0; /* likely: accessed elsewhere (types.h) */

struct s_141608170_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141608170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608170_35) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141608170_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608170_36) == 110, "");

struct s_141608170_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14157ac90_1 * */
    uint64_t f0x10_64; /* struct s_14157ac90_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608170_37) == 24, "");

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

// 0x141608170 sub_141608170 (837 bytes)
// likely: that there is no result (heuristic)
void sub_141608170(struct s_141608170_0 *a1, void *a2, void *a3, struct s_141608170_3 *a4, uint8_t a5, uint32_t a6)
{
    struct s_141608170_32 *v1;
    uint32_t v2, v9, v11, v15;
    struct s_141608170_34 *v3;
    struct s_141608170_33 *v4, *v8;
    struct s_141387250_0 *v5;
    uint64_t v6, v14, v16, v17, v18, v19, v20, v26;
    struct s_141608170_35 *v7;
    void *v10, *v13, *v25;
    uint8_t v12, v21;
    struct s_14135f720_0 *v22;
    struct s_141608170_36 *v23;
    struct s_141608170_37 *v24;
    struct s_14157ac90_1 *v27;
    struct s_14135f720_0 *v28;
    uint64_t local_b8;
    uint8_t local_b0[4];
    uint32_t local_ac;
    uint8_t local_a7;
    uint8_t local_a6;
    uint8_t local_98[16];
    uint32_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint8_t local_60[4];
    uint8_t local_5c;

    v1 = (struct s_141608170_32 *)a1->f0x28_64;
    v2 = a6;
    local_b8 = (uint64_t)a2;
    v3 = (struct s_141608170_34 *)v1->f0x80_64;
    if (v3->f0x3a8_8 == 0) {
        return;
    }
    v4 = (struct s_141608170_33 *)v3->f0x2d8_64;
    v5 = (struct s_141387250_0 *)v4->f0x10_64;
    if (a4 == NULL) {
        v6 = (uint64_t)*(uint8_t *)((void *)v5 + v2 + 0x4314) * 96 + (uint64_t)v5 + 0x3d38;
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            v8 = NULL;
            v4 = (struct s_141608170_33 *)(uint64_t)v2;
        } else {
            v8 = (struct s_141608170_33 *)v7->f0x8_64;
            if (v8 == NULL) {
                v9 = v7->f0x0_32;
                v7->f0x0_32 = v9 - 1;
                if (v9 == 1) {
                    v10 = *(ptr_u *)&g_14251f348;
                    VCALL(v10, 12)(v10, v7, /*out rax*/ &v8) /* likely */;
                }
                *(uint64_u *)v6 = 0;
                v4 = v8;
                v8 = NULL;
            } else {
                v11 = v8->f0x8_32;
                if (v11 != 0) {
                    v8->f0x8_32 = v11 + 1;
                    v8->f0x8_32 = v8->f0x8_32 + 1;
                    sub_14135f720(v8, /*out rax*/ &v4);
                    v8->f0x8_32 = v8->f0x8_32 + 1;
                } else {
                    v8 = NULL;
                    v4 = (struct s_141608170_33 *)(uint64_t)v11;
                }
            }
        }
        if (v8 != NULL) {
            sub_14135f720(v8, /*out rax*/ &v4);
        }
        a2 = (void *)local_b8;
    } else {
        v8 = (struct s_141608170_33 *)a4->f0x60_64;
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
        }
    }
    v12 = 0;
    v13 = *(ptr_u *)*(uint64_u *)a3;
    if (*(uint8_t *)v13 != 117 || *(uint8_t *)(v13 + 1) != 112 || *(uint8_t *)(v13 + 2) != 0) {
        v14 = 0;
        for (;;) {
            if (*(uint8_t *)(v13 + v14) != *(uint8_t *)("down" + v14)) break;
            if (v14 == 4) {
                v15 = v14 + 36;
                goto L_b38;
            }
            v14 = v14 + 1;
        }
        v16 = 0;
        for (;;) {
            if (*(uint8_t *)(v13 + v16) != *(uint8_t *)("left" + v16)) break;
            if (v16 == 4) {
                v15 = v16 + 33;
                goto L_b38;
            }
            v16 = v16 + 1;
        }
        v17 = 0;
        for (;;) {
            if (*(uint8_t *)(v13 + v17) != *(uint8_t *)("right" + v17)) break;
            if (v17 == 5) {
                v15 = v17 + 34;
                goto L_b38;
            }
            v17 = v17 + 1;
        }
        v18 = 0;
        for (;;) {
            if (*(uint8_t *)(v13 + v18) == *(uint8_t *)("tab" + v18)) goto continue_141608353;
            v19 = strcmp(v13, "shifttab", v13, "tab") /* likely */;
            if ((uint32_t)v19 == 0) {
                v12 = 1;
                break;
            }
            if (sub_141606360(v3) == 0) goto L_b53;
            v20 = *(uint64_u *)*(uint64_u *)a3;
            sub_1413da4d0(sub_141606360(v3), "moveFocus - invalid string id for key: '%s'", v20) /* likely */;
            goto L_b53;
        continue_141608353:
            if (v18 == 3) break;
            v18 = v18 + 1;
        }
        v15 = 9;
    } else {
        v15 = 38;
    }
L_b38:
    v21 = a5;
    local_ac = v15;
    *(uint128_u *)local_98 = 0;
    local_78 = 0;
    local_88 = 0xffffffff;
    local_68 = 0;
    *(uint32_u *)local_60 = 0;
    local_5c = 0;
    local_a6 = v2;
    local_a7 = v12;
    sub_141389910(v5, local_98, local_b0, v21, 0);
    if (v8 != NULL) {
        v8->f0x8_32 = v8->f0x8_32 + 1;
    }
    v22 = *(ptr_u *)&local_98[8];
    if (v22 != NULL) {
        sub_14135f720(v22);
    }
    *(ptr_u *)&local_98[8] = v8;
    *(uint8_t *)&local_60[2] = 1;
    sub_14138af20(v5, 5, local_b0, local_98);
    sub_141387390(v5, local_98);
    v23 = *(ptr_u *)&local_98[8];
    if (v23 == NULL) {
        v24 = NULL;
    } else {
        v25 = (void *)v23 + ((uint64_t)v23->f0x6d_8 << 2);
        v26 = VCALL(v25, 1)(v25) /* likely */;
        if (v26 == 0) {
            v24 = NULL;
        } else {
            v24 = (struct s_141608170_37 *)(v26 - 56);
        }
    }
    v27 = (struct s_14157ac90_1 *)v24->f0x10_64;
    if (v27 == NULL) {
        v27 = (struct s_14157ac90_1 *)v24->f0x8_64;
    }
    if (((uint8_t)(uint64_t)v27 & 1) != 0) {
        v27 = (void *)v27 - 1;
    }
    sub_14157ac90(a2, v27);
    v28 = *(ptr_u *)&local_98[8];
    if (v28 != NULL) {
        sub_14135f720(v28);
    }
L_b53:
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    return;
}
