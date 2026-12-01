/* sub_1414e2990 @ 0x1414e2990
 * 765 bytes, 44 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e29ca (indirect)
 *   0x1414e29dc sub_141520340
 *   0x1414e2a3e sub_1414f01a0
 *   0x1414e2a95 sub_141522450
 *   0x1414e2aac sub_14151f780
 *   0x1414e2abb sub_1414d8df0
 *   0x1414e2acc sub_1414e77a0
 *   0x1414e2b2e sub_1414f01a0
 *   0x1414e2b85 sub_141522450
 *   0x1414e2b9c sub_14151f780
 *   0x1414e2bab sub_1414d8df0
 *   0x1414e2bbc sub_1414e77a0
 *   0x1414e2be0 sub_1415208a0
 *   0x1414e2c29 sub_1414e7730
 *   0x1414e2c58 sub_14151f780
 *   0x1414e2c6d sub_141514720
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e2990(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e2990_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414e2990_32 * */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_0) == 84, "");

struct s_1414e2990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414e2990_33 * */
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[7];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[120];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_32) == 400, "");

struct s_1414e2990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414e2990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_33) == 48, "");

struct s_1414e2990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_34) == 32, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414e2990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_35) == 28, "");

struct s_1414e2990_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_36) == 28, "");

struct s_1414e2990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_37) == 28, "");

struct s_1414e2990_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_38) == 28, "");

struct s_1414e2990_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e2990_39) == 28, "");

// 0x1414e2990 sub_1414e2990 (765 bytes)
// likely: that there is no result (heuristic)
void sub_1414e2990(struct s_1414e2990_0 *a1)
{
    void *v1, *v2, *v4, *v6, *v8, *v14, *v16, *v18, *v27, *v29;
    bool v3;
    struct s_1414e2990_32 *v5, *v15, *v24, *v30;
    uint64_t v7, v10, v17, v20, v25, v26, v28;
    struct s_1414d8df0_0 *v9;
    struct s_1414e2990_35 *v11;
    struct s_1414e2990_36 *v12;
    uint32_t v13, v23, v32;
    struct s_1414d8df0_0 *v19;
    struct s_1414e2990_37 *v21;
    struct s_1414e2990_38 *v22;
    struct s_1414e2990_39 *v31;
    uint8_t local_28;

    v1 = (void *)a1->f0x40_64;
    v2 = (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 32);
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint8_t)VCALL(v2, 15)(v2) /* likely */ != 0) {
            sub_141520340(v3 ? 0 : (uint64_t)v2 - 32);
        }
    }
    v4 = (void *)a1->f0x0_64;
    if (*(uint8_t *)(v4 + 202) != 2 || (*(uint8_t *)(v4 + 200) & 2) == 0) {
        v5 = (struct s_1414e2990_32 *)a1->f0x8_64;
        local_28 = 0;
        v6 = *(ptr_u *)(*(uint64_u *)(v5->f0xe8_64 + 40) + 24);
        v7 = v5->f0x188_64;
        if (v7 != 0) {
            if (*(uint64_u *)(v5->f0x180_64 + (v7 << 3) - 8) != 0) {
                v8 = v6 + 800;
                v9 = (struct s_1414d8df0_0 *)sub_1414f01a0(v5, v8);
                if (v9 != NULL) {
                    sub_1414d8df0(v9, &local_28);
                } else {
                    v10 = v5->f0x180_64 + (v5->f0x188_64 << 3) - 8;
                    v11 = *(ptr_u *)v10;
                    if (v11 != NULL) {
                        v11->f0x18_32 = (v11->f0x18_32 + 1) & 0x8fffffff;
                    }
                    v12 = *(ptr_u *)v10;
                    if (v12 != NULL) {
                        sub_141522450((void *)v12 + 32, v8, &local_28, v5->f0xf0_8 > 6);
                        v13 = v12->f0x18_32;
                        if ((v13 & 0x3ffffff) != 0) {
                            v12->f0x18_32 = v13 - 1;
                            sub_14151f780(v12);
                        }
                    }
                }
                if (local_28 >= 5) {
                    sub_1414e77a0(&local_28);
                }
            }
        }
    }
    v14 = (void *)a1->f0x0_64;
    if (*(uint8_t *)(v14 + 202) != 2 || (*(uint8_t *)(v14 + 200) & 0x20) == 0) {
        v15 = (struct s_1414e2990_32 *)a1->f0x8_64;
        local_28 = 0;
        v16 = *(ptr_u *)(*(uint64_u *)(v15->f0xe8_64 + 40) + 24);
        v17 = v15->f0x188_64;
        if (v17 != 0) {
            if (*(uint64_u *)(v15->f0x180_64 + (v17 << 3) - 8) != 0) {
                v18 = v16 + 808;
                v19 = (struct s_1414d8df0_0 *)sub_1414f01a0(v15, v18);
                if (v19 != NULL) {
                    sub_1414d8df0(v19, &local_28);
                } else {
                    v20 = v15->f0x180_64 + (v15->f0x188_64 << 3) - 8;
                    v21 = *(ptr_u *)v20;
                    if (v21 != NULL) {
                        v21->f0x18_32 = (v21->f0x18_32 + 1) & 0x8fffffff;
                    }
                    v22 = *(ptr_u *)v20;
                    if (v22 != NULL) {
                        sub_141522450((void *)v22 + 32, v18, &local_28, v15->f0xf0_8 > 6);
                        v23 = v22->f0x18_32;
                        if ((v23 & 0x3ffffff) != 0) {
                            v22->f0x18_32 = v23 - 1;
                            sub_14151f780(v22);
                        }
                    }
                }
                if (local_28 >= 5) {
                    sub_1414e77a0(&local_28);
                }
            }
        }
    }
    v24 = (struct s_1414e2990_32 *)a1->f0x8_64;
    v25 = a1->f0x50_32;
    v26 = v24->f0x188_64;
    sub_1415208a0((void *)v24 + 384, (void *)v24 + 384, v25);
    if (v25 > v26) {
        v27 = (void *)(v24->f0x180_64 + (v26 << 3));
        if (v25 != v26) {
            v28 = v25 - v26;
            do {
                if (v27 != NULL) {
                    *(uint64_u *)v27 = 0;
                }
                v27 = v27 + 8;
                v28 = v28 - 1;
            } while (v28 != 0);
        }
    }
    v29 = (void *)a1->f0x0_64;
    if (*(uint8_t *)(v29 + 202) == 2) {
        sub_1414e7730(a1->f0x8_64, *(uint8_t *)(v29 + 203));
    }
    v30 = (struct s_1414e2990_32 *)a1->f0x8_64;
    if (v30 == NULL) {
        return;
    }
    v31 = *(ptr_u *)v30->f0xf8_64;
    if (v31 != NULL) {
        v32 = v31->f0x18_32;
        if ((v32 & 0x3ffffff) != 0) {
            v31->f0x18_32 = v32 - 1;
            sub_14151f780(v31);
        }
    }
    v30->f0xf8_64 = v30->f0xf8_64 - 8;
    if (v30->f0xf8_64 < v30->f0x100_64) {
        sub_141514720((void *)v30 + 248);
    }
    return;
}
