/* sub_14162ca40 @ 0x14162ca40
 * 892 bytes, 47 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162ca84 sub_1416412e0
 *   0x14162cb18 sub_141634d00
 *   0x14162cb6f sub_1416410f0
 *   0x14162cb7e sub_1416411b0
 *   0x14162cb8c sub_14163d210
 *   0x14162cbbd (indirect)
 *   0x14162cbc6 sub_141650390
 *   0x14162cc05 sub_14164e200
 *   0x14162cc23 sub_141623470
 *   0x14162cc3e sub_141576ad0
 *   0x14162cc6e (indirect)
 *   0x14162cc7a sub_141650390
 *   0x14162cc89 sub_14164e120
 *   0x14162ccd7 sub_1416349c0
 *   0x14162ccfb sub_14164e380
 *   0x14162cd11 sub_14164e120
 *   0x14162cd25 sub_14164e200
 *   0x14162cd58 sub_14164e200
 *   0x14162cd97 sub_141576ad0
 * structure: 23 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_14162ca40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14162ca40_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[300];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ca40_3) == 344, "");

struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14162ca40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ca40_32) == 113, "");

struct s_1416349c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14162ca40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162ca40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ca40_33) == 48, "");

struct s_14162ca40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162ca40_35 * */
    uint64_t f0x30_64; /* struct s_1416349c0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ca40_34) == 56, "");

struct s_14162ca40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_14162ca40_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ca40_35) == 488, "");

struct s_1416349c0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416410f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416411b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14163d210_1; /* likely: accessed elsewhere (types.h) */

struct s_1416349c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14162ca40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ca40_36) == 208, "");

struct s_14162ca40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162ca40_37) == 208, "");

// 0x14162ca40 sub_14162ca40 (892 bytes)
// likely: the result (heuristic)
int8_t sub_14162ca40(struct class_142051ec8 *this, uint32_t a2, void *a3, struct s_14162ca40_3 *a4, uint32_t a5)
{
    bool v1;
    uint64_t v2, v4, v10, v16, v25;
    struct s_14162ca40_32 *v3;
    uint32_t v5, v6, v11, v12, v17, v19, v21, v22;
    struct s_14162ca40_33 *v7, *v26;
    struct s_14162ca40_35 *v8, *v15;
    struct s_1416349c0_1 *v9;
    struct s_14162ca40_34 *v13;
    struct s_1416349c0_2 *v14;
    void *v18, *v20;
    int64_t v23;
    struct s_14162ca40_36 *v24;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2 == 69;
    if (v1 || a2 == 78) {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    } else {
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 0;
    }
    v3 = (struct s_14162ca40_32 *)sub_1416412e0(this, (void *)a4 + 376, v2);
    v4 = a4->f0x18_32;
    v5 = a4->f0x148_32;
    shadow_3 = (uint64_t)v3;
    v6 = v5 & 3;
    local_58 = (uint64_t)&a4->f0x148_32;
    if (v6 != 1) {
        if (((uint8_t)(v5 >> 2) & 1) == 0 && ((uint8_t)(v5 >> 3) & 1) == 0) {
            if (v6 != 0 || a4->f0x150_64 != 0) {
                v7 = (struct s_14162ca40_33 *)this->f0x20_64;
                local_68 = 0;
                v8 = *(ptr_u *)(v7->f0x28_64 + 40);
                local_50 = (uint64_t)v8;
                if (v3 == NULL || ((v3->f0x70_8 >> 2) & 1) != 0) {
                    v9 = (void *)a4 + 328;
                } else {
                    v10 = sub_141634d00(v8, v3, (void *)a4 + 328, &local_68, 0);
                    local_60 = v10;
                    if (v10 == 0) {
                        v9 = (void *)a4 + 328;
                    } else {
                        v11 = *(uint32_u *)v10;
                        if ((v11 >> 26) & 1) {
                            v9 = (void *)a4 + 328;
                        } else {
                            v12 = (int32_t)(v11 << 22) >> 27;
                            if (v12 == 11 || ((v12 - 12) & 0xfffffffd) == 0) {
                                v13 = *(ptr_u *)(this->f0x20_64 + 40);
                                v14 = (struct s_1416349c0_2 *)v13->f0x30_64;
                                v15 = (struct s_14162ca40_35 *)v13->f0x28_64;
                                v16 = sub_14163d210(v15, sub_1416411b0(sub_1416410f0(shadow_3), local_48, (int64_t)(int32_t)(v11 << 5) >> 15), v14);
                                v17 = *(uint64_u *)local_48;
                                if ((uint8_t)(v17 & 0x1f) >= 10) {
                                    if (((uint8_t)(v17 >> 9) & 1) == 0) {
                                        sub_141650390(local_48);
                                    } else {
                                        v18 = (void *)local_40;
                                        v19 = *(uint32_u *)v18;
                                        *(uint32_u *)v18 = v19 - 1;
                                        if (v19 == 1) {
                                            v20 = *(ptr_u *)&g_14251f348;
                                            VCALL(v20, 12)(v20, v18) /* likely */;
                                        }
                                    }
                                }
                                v21 = *(uint32_u *)local_60;
                                v22 = (int32_t)(v21 << 22) >> 27;
                                if (v22 != 11) {
                                    if (((v22 - 12) & 0xfffffffd) != 0) {
                                        v9 = (struct s_1416349c0_1 *)local_58;
                                        v3 = (struct s_14162ca40_32 *)shadow_3;
                                        goto L_b32;
                                    }
                                    if (v1) {
                                        v23 = 187;
                                    } else if (a2 != 78) {
                                        v23 = 186;
                                    } else {
                                        v23 = 187;
                                    }
                                } else if (v1) {
                                    v23 = 185;
                                } else if (a2 != 78) {
                                    v23 = v22 + 56;
                                } else {
                                    v23 = 185;
                                }
                                sub_14164e200(this, v23, (int64_t)((int32_t)(v21 << 5) >> 15), v4);
                                if (a2 - 78 < 2) {
                                    sub_14164e120(this, 41);
                                    return 1;
                                }
                                local_38 = v16;
                                local_40 = 0;
                                *(uint32_u *)local_48 = (((uint32_t)sub_141623470(this, v16) & 0xfffffff7) << 5) | 8;
                                sub_141576ad0(a3 + 56, local_48);
                                return 1;
                            }
                            v9 = (void *)a4 + 328;
                        }
                    }
                }
            L_b32:
                v24 = (struct s_14162ca40_36 *)sub_1416349c0(local_50, v9, *(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 48));
                if (v24 != NULL) {
                    if (((v3->f0x70_8 >> 5) & 1) == 0) {
                        sub_14164e200(this, a2, a5, v4);
                        if (a2 - 78 < 2) {
                            return 1;
                        }
                    } else {
                        sub_14164e380(this, 206, v4);
                        if (a2 - 78 <= 1) {
                            sub_14164e120(this, 41);
                            return 1;
                        }
                    }
                    v25 = v24->f0xc8_64;
                    local_40 = 0;
                    *(uint32_u *)local_48 = 8;
                    goto L_b41;
                }
            }
        }
    }
    sub_14164e200(this, a2, a5, v4);
    if (a2 - 78 < 2) {
        return 1;
    }
    v26 = (struct s_14162ca40_33 *)this->f0x20_64;
    local_40 = 0;
    *(uint32_u *)local_48 = 72;
    v25 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v26->f0x28_64 + 40) + 480) + 200);
L_b41:
    local_38 = v25;
    sub_141576ad0(a3 + 56, local_48);
    return 1;
}
