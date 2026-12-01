/* sub_141741da0 @ 0x141741da0
 * 938 bytes, 50 blocks, 245 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141741e31 sub_141740700
 *   0x141741e97 sub_1417424c0
 *   0x141741ead sub_141740700
 *   0x141741f09 sub_1413b0a30
 *   0x141741f58 (indirect)
 *   0x141741f7a (indirect)
 *   0x141741f86 (indirect)
 *   0x141741fb9 (indirect)
 *   0x141741fd4 sub_141740700
 *   0x141741ff7 sub_141740700
 *   0x14174205e sub_141740700
 *   0x14174209e (indirect)
 *   0x1417420ae sub_141740700
 *   0x1417420d9 sub_141740700
 * structure: 25 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141741da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420088d8; /* likely: a class, its layout is in types.h */

struct s_141741da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* struct s_141741da0_32 * */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741da0_0) == 96, "");

struct s_141741da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741da0_32) == 24, "");

struct s_141741da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741da0_33) == 24, "");

struct s_141741da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741da0_34) == 24, "");

struct s_141741da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741da0_35) == 24, "");

struct s_141741da0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741da0_36) == 24, "");

struct s_141741da0_37 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141741da0_37) == 24, "");

// 0x141741da0 sub_141741da0 (938 bytes)
// likely: the result (heuristic)
int8_t sub_141741da0(struct s_141741da0_0 *a1, void *a2, uint64_t a3, struct class_1420088d8 *a4, uint64_t a5)
{
    uint64_t v1, v6, v12, v14, v19, v21, v22, v23, v24, v27;
    uint32_t v2, v7, v8, v10, v16, v17;
    uint8_t v3;
    struct s_141741da0_33 *v4;
    uint128_t v5;
    struct s_141741da0_37 *v9;
    struct s_141741da0_32 *v11, *v13, *v25;
    struct s_141741da0_35 *v15;
    struct s_141741da0_36 *v18;
    struct s_141741da0_34 *v20;
    void *v26;
    uint8_t local_b8[16];
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint128_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a5;
    local_88 = (uint64_t)a2;
    local_80 = (uint64_t)a2 + (a3 << 1);
    local_78 = 11;
    local_70 = 0;
    local_68 = 0;
    local_60 = 1;
    local_58 = 1;
    local_50 = 0;
    local_48 = 0;
    v2 = 0;
    v3 = 0;
    for (;;) {
        if (v2 == 4) break;
        v4 = (struct s_141741da0_33 *)sub_141740700(&local_88, local_a0);
        v5 = *(uint128_u *)v4;
        v6 = v4->f0x10_64;
        local_38 = v5;
        shadow_1 = v6;
        local_a8 = v6;
        v7 = (uint32_t)v5 == 10 ? 3 : v2;
        if (v7 == 0) {
            if ((uint32_t)v5 == 0) {
                if (a1->f0x48_8 != 0) {
                    a1->f0x10_64 = a1->f0x10_64 + local_a8;
                    v8 = v5;
                } else {
                    *(uint128_u *)a1 = v5;
                    a1->f0x10_64 = v6;
                    v9 = (struct s_141741da0_37 *)sub_141740700(&local_88, local_a0);
                    v10 = v9->f0x0_32;
                    local_a8 = v9->f0x10_64;
                    if (v10 == 9) {
                        a1->f0x10_64 = a1->f0x10_64 + local_a8;
                        a1->f0x48_8 = 1;
                        v2 = v7;
                        continue;
                    }
                    v3 = 1;
                    v8 = v10;
                }
                a4->vt->vf1__purecall(a4, a1, v1) /* likely */;
                if (v3 != 0) {
                    v3 = 0;
                } else {
                    v11 = (struct s_141741da0_32 *)sub_141740700(&local_88, local_a0);
                    v12 = v11->f0x10_64;
                    *(uint128_u *)local_b8 = *(uint128_u *)v11;
                    v8 = *(uint32_u *)local_b8;
                    local_a8 = v12;
                }
                if (v8 == 2) {
                    v13 = (struct s_141741da0_32 *)sub_141740700(&local_88, local_a0);
                    v14 = v13->f0x10_64;
                    *(uint128_u *)local_b8 = *(uint128_u *)v13;
                    v8 = *(uint32_u *)local_b8;
                    local_a8 = v14;
                }
                if (v8 == 5) {
                    a1->f0x48_8 = 0;
                    v2 = 0;
                } else if (v8 == 6) {
                    a1->f0x48_8 = 0;
                    v2 = 1;
                } else {
                    v2 = 4;
                }
            } else if ((uint32_t)v5 == 2) {
                if (a1->f0x48_8 == 0) {
                    v2 = v7;
                } else {
                    v2 = 4;
                }
            } else {
                v2 = 4;
            }
        } else if (v7 == 1) {
            if ((uint32_t)v5 == 0) {
                *(uint128_u *)((void *)a1 + 24) = v5;
                a1->f0x28_64 = v6;
                v15 = (struct s_141741da0_35 *)sub_141740700(&local_88, local_a0);
                v16 = *(uint128_u *)v15;
                local_a8 = v15->f0x10_64;
                if (v16 != 2) {
                    v17 = v16;
                } else {
                    v18 = (struct s_141741da0_36 *)sub_141740700(&local_88, local_a0);
                    v19 = v18->f0x10_64;
                    *(uint128_u *)local_b8 = *(uint128_u *)v18;
                    v17 = *(uint32_u *)local_b8;
                    local_a8 = v19;
                }
                v2 = v17 == 9 ? (uint32_t)2 : 4;
            } else {
                if ((uint32_t)v5 == 2) {
                    v2 = v7;
                    continue;
                }
                if ((uint32_t)v5 == 7) {
                    a4->vt->vf2__purecall(a4, v1) /* likely */;
                    v2 = 0;
                } else {
                    v2 = 4;
                }
            }
        } else {
            if (v7 != 2) {
                v2 = v7;
                break;
            }
            if ((uint32_t)v5 == 7) {
                a4->vt->vf3__purecall(a4, (void *)a1 + 24, (void *)a1 + 48, v1) /* likely */;
                a4->vt->vf2__purecall(a4, v1) /* likely */;
                a1->f0x49_8 = 0;
                v2 = 0;
            } else if ((uint32_t)v5 == 8) {
                a4->vt->vf3__purecall(a4, (void *)a1 + 24, (void *)a1 + 48, v1) /* likely */;
                a1->f0x49_8 = 0;
                v2 = 1;
            } else {
                if (a1->f0x49_8 == 0) {
                    sub_1417424c0((void *)a1 + 48, 0);
                    a1->f0x49_8 = 1;
                    if ((uint32_t)v5 == 2) {
                        v20 = (struct s_141741da0_34 *)sub_141740700(&local_88, local_a0);
                        local_38 = *(uint128_u *)v20;
                        shadow_1 = v20->f0x10_64;
                    }
                    a1->f0x50_64 = local_60;
                    a1->f0x58_64 = local_58;
                }
                v21 = a1->f0x38_64;
                v22 = v21 + 1;
                if (v22 >= a1->f0x38_64) {
                    if (v22 > a1->f0x40_64) {
                        v23 = (v22 >> 2) + v22;
                        sub_1413b0a30((void *)a1 + 48, __noarg, v23);
                    }
                } else if (v22 < a1->f0x40_64 >> 1) {
                    v24 = v22;
                    sub_1413b0a30((void *)a1 + 48, __noarg, v24);
                }
                v25 = (struct s_141741da0_32 *)a1->f0x30_64;
                a1->f0x38_64 = v22;
                v26 = (void *)v25 + v21 * 24;
                if (v26 == NULL) {
                    v2 = v7;
                } else {
                    v27 = shadow_1;
                    *(uint128_u *)v26 = local_38;
                    *(uint64_u *)(v26 + 16) = v27;
                    v2 = v7;
                }
            }
        }
    }
    return v2 == 3;
}
