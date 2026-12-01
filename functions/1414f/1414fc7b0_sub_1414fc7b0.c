/* sub_1414fc7b0 @ 0x1414fc7b0
 * 904 bytes, 57 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fc823 sub_1414cc7a0
 *   0x1414fc850 sub_1413c5610
 *   0x1414fc871 sub_1414cc4d0
 *   0x1414fc898 sub_1414d8df0
 *   0x1414fc8ac sub_1414d8df0
 *   0x1414fc8c4 sub_1414d8df0
 *   0x1414fc8ed sub_1414e0210
 *   0x1414fc977 sub_1415245a0
 *   0x1414fc9ad sub_14151f780
 *   0x1414fc9d1 sub_14151f780
 *   0x1414fc9ea sub_1414e77a0
 *   0x1414fca11 (indirect)
 *   0x1414fca40 sub_14151f780
 *   0x1414fca58 sub_1414e77a0
 *   0x1414fca90 sub_1415245a0
 *   0x1414fcab2 sub_14151f780
 *   0x1414fcad4 sub_14151f780
 *   0x1414fcae6 sub_1414e77a0
 *   0x1414fcb25 sub_1414e77a0
 * structure: 30 ifs, 0 switches, 0 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414fc7b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_1414fc7b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_2) == 9, "");

struct s_1414fc7b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414fc7b0_38 * */
    uint64_t f0x38_64; /* struct s_1414fc7b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_1) == 64, "");

struct s_1414fc7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_32) == 28, "");

struct s_1414fc7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414fc7b0_32 * */
    uint64_t f0x10_64; /* struct s_1414fc7b0_36 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_0) == 25, "");

struct s_1414fc7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_33) == 32, "");

struct s_1414fc7b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_34) == 10, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414fc7b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_35) == 28, "");

struct s_1414fc7b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_36) == 28, "");

struct s_1414fc7b0_37 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414fc7b0_32 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_37) == 25, "");

struct s_1414fc7b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc7b0_38) == 40, "");

// 0x1414fc7b0 sub_1414fc7b0 (904 bytes)
// likely: the result (heuristic)
int8_t sub_1414fc7b0(struct s_1414fc7b0_0 *a1, struct s_1414fc7b0_1 *a2, struct s_1414fc7b0_2 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_1414fc7b0_32 *rdi; // = rdi at entry
    uint8_t v1, v2, v9, v10, v14, v17, v23;
    struct s_1414fc7b0_33 *v3;
    struct s_1414fc7b0_32 *v4, *v11;
    int64_t v5, v8;
    struct s_1414fc7b0_34 *v6;
    bool v7, v12, v15, v16;
    struct s_1414fc7b0_36 *v13;
    struct s_1414fc7b0_35 *v18;
    uint32_t v19, v20, v24, v25, v26;
    struct s_1414fc7b0_37 *v21;
    struct s_1414fc7b0_38 *v22;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88;
    uint8_t local_80[2];
    uint8_t local_60;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x8_8;
    v2 = 10;
    *(uint16_u *)local_80 = 0;
    local_60 = 10;
    if (v1 < 7) {
        v3 = *(ptr_u *)a4;
        local_a0 = (uint64_t)a4;
        if (v3->f0x10_64 == 0) {
            sub_1413c5610(v3);
        }
        v4 = (struct s_1414fc7b0_32 *)a2->f0x38_64;
        if (v4 == NULL) goto L_b12;
        v5 = sub_1414cc4d0((void *)a2 + 56, &local_a0, *(uint32_u *)(*(uint64_u *)a4 + 28) & v4->f0x8_64);
        if (v5 < 0) goto L_b12;
        v6 = (struct s_1414fc7b0_34 *)(a2->f0x38_64 + 24 + v5 * 48);
        v7 = v6 == NULL;
    } else {
        rdi = (struct s_1414fc7b0_32 *)a2->f0x38_64;
        if (rdi == NULL) goto L_b12;
        v8 = sub_1414cc7a0((void *)a2 + 56, a4, *(uint32_u *)(*(uint64_u *)a4 + 28) & rdi->f0x8_64);
        if (v8 < 0) goto L_b12;
        v6 = (void *)rdi + 24 + v8 * 48;
        v7 = v6 == NULL;
    }
    if (!v7) {
        sub_1414d8df0(local_80, (void *)v6 + 8);
        *(uint8_t *)&local_80[1] = v6->f0x9_8;
        sub_1414d8df0(&local_60, local_80);
        v9 = local_60;
        if (v9 != 10) {
            sub_1414d8df0(a5, &local_60);
            v2 = local_60;
            goto L_b51;
        }
        v2 = v9;
    }
L_b12:
    v10 = a6;
    *(uint128_u *)local_98 = 0;
    local_88 = 0;
    if (v10 == 0) {
        v11 = (struct s_1414fc7b0_32 *)a1->f0x8_64;
        v12 = v11 == NULL;
        if (!v12) {
            v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
        }
        v13 = (struct s_1414fc7b0_36 *)a1->f0x10_64;
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = (a1->f0x18_8 & 1) != 0;
            v14 = v15;
            if (!v15) {
                v13->f0x18_32 = (v13->f0x18_32 + 1) & 0x8fffffff;
            }
        }
        *(ptr_u *)local_98 = v11;
        if (!v12) {
            v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
        }
        v16 = v13 == NULL;
        if (v16) {
            rdi = v11;
            v17 = 0;
            v18 = NULL;
        } else {
            sub_1415245a0(local_98, v13, v14 & 1);
            rdi = *(ptr_u *)local_98;
            v17 = local_88;
            v18 = *(ptr_u *)&local_98[8];
        }
        if ((v14 & 2) == 0 && !v12) {
            v19 = v11->f0x18_32;
            if ((v19 & 0x3ffffff) != 0) {
                v11->f0x18_32 = v19 - 1;
                sub_14151f780(v11);
            }
        }
        if ((v14 & 1) == 0 && !v16) {
            v20 = v13->f0x18_32;
            if ((v20 & 0x3ffffff) != 0) {
                v13->f0x18_32 = v20 - 1;
                sub_14151f780(v13);
            }
        }
        a2 = (struct s_1414fc7b0_1 *)shadow_1;
        a4 = (void *)shadow_3;
    } else {
        sub_1414e0210(local_98, (void *)a1 + 32);
        rdi = *(ptr_u *)local_98;
        v17 = local_88;
        v18 = *(ptr_u *)&local_98[8];
    }
    v21 = (struct s_1414fc7b0_37 *)a5;
    if (rdi != NULL) {
        if (v21->f0x0_8 != 8 || v21->f0x8_64 != (uint64_t)rdi) {
            sub_1414e77a0(v21);
            v21->f0x0_8 = 8;
            v21->f0x18_8 = 0;
            v21->f0x8_64 = (uint64_t)rdi;
            rdi->f0x18_32 = (rdi->f0x18_32 + 1) & 0x8fffffff;
            v21->f0x10_64 = 0;
            if (v18 != NULL) {
                sub_1415245a0((void *)v21 + 8, v18, v17 & 1);
            }
        }
    } else {
        sub_1414e77a0(v21);
        v21->f0x0_8 = (uint8_t)(uint64_t)rdi;
        v22 = (struct s_1414fc7b0_38 *)a2->f0x30_64;
        if (v22 != NULL) {
            v23 = (uint8_t)VCALL(&v22->f0x20_64, 11)((void *)v22 + 32, shadow_2, a4, v21) /* likely */;
            if ((v17 & 1) != 0 || v18 == NULL) goto L_b52;
            v24 = v18->f0x18_32;
            if ((v24 & 0x3ffffff) == 0) goto L_b52;
            v18->f0x18_32 = v24 - 1;
            sub_14151f780(v18);
            goto L_b52;
        }
    }
    if ((v17 & 2) == 0 && rdi != NULL) {
        v25 = rdi->f0x18_32;
        if ((v25 & 0x3ffffff) != 0) {
            rdi->f0x18_32 = v25 - 1;
            sub_14151f780(rdi);
        }
    }
    if ((v17 & 1) == 0 && v18 != NULL) {
        v26 = v18->f0x18_32;
        if ((v26 & 0x3ffffff) != 0) {
            v18->f0x18_32 = v26 - 1;
            sub_14151f780(v18);
        }
    }
L_b51:
    v23 = 1;
    if (v2 >= 5) {
    L_b52:
        sub_1414e77a0(&local_60);
    }
    if (*(uint8_t *)local_80 >= 5) {
        sub_1414e77a0(local_80);
    }
    return v23;
}
