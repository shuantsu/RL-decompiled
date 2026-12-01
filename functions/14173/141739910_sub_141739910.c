/* sub_141739910 @ 0x141739910
 * 635 bytes, 48 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141739962 sub_141739b90
 *   0x1417399ca sub_14173a6a0
 *   0x1417399d5 sub_14173aa20
 *   0x141739a7b sub_14173a6a0
 *   0x141739ad2 sub_1417390c0
 *   0x141739b42 sub_14173b020
 * structure: 22 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141739910(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141739910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141739910_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739910_1) == 40, "");

struct s_141739910_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141739910_32 * */
    uint64_t f0x20_64; /* struct s_141739910_34 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739910_0) == 48, "");

struct s_141739910_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141739910_32 * */
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739910_32) == 54, "");

struct s_141739910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739910_33) == 32, "");

struct s_141739910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141739910_34) == 16, "");

// 0x141739910 sub_141739910 (635 bytes)
// likely: the result (heuristic)
int8_t sub_141739910(struct s_141739910_0 *a1, struct s_141739910_1 *a2, uint8_t a3, uint8_t a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r15; // = r15 at entry
    uint8_t v1, v3;
    struct s_141739910_1 *v2;
    struct s_141739910_32 *v4, *v15, *v16;
    struct s_141739910_33 *v5;
    void *v6, *v8, *v12, *v13;
    uint32_t v7, v10, v11;
    uint64_t v9, v14, v18;
    bool v17;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = a3;
    v1 = 0;
    if (a2 == NULL) {
        return v1;
    }
    do {
        v2 = (struct s_141739910_1 *)a2->f0x20_64;
        v3 = 0;
        v4 = (struct s_141739910_32 *)sub_141739b90(a1, a2, &shadow_1);
        if (v4 == NULL) {
            r15 = v3;
        } else {
            v5 = (struct s_141739910_33 *)shadow_1;
            if (v5 != NULL && v5->f0x18_64 == v4->f0x28_64) {
                v6 = (void *)a1->f0x0_64;
                if (*(uint8_t *)(v6 + 0x1f2aa) == 0) {
                    if (*(uint8_t *)(v6 + 0x1f2a8) == 0 && *(uint8_t *)(v6 + 0x1f2a9) == 0) {
                        if (v4->f0x35_8 != 0) {
                            v7 = v4->f0x30_32;
                            if (v7 != -1) {
                                if (v4->f0x34_8 != 0) {
                                    v8 = (void *)a1 + 0x3100;
                                } else {
                                    v8 = (void *)a1 + 192;
                                }
                                sub_14173a6a0(v8, v7, v4);
                            }
                        }
                        sub_14173aa20(a1, v5);
                        r15 = v3;
                        v1 = 1;
                        goto L_b39;
                    }
                    v3 = 1;
                }
            }
            v9 = v4->f0x28_64;
            if (v9 < 0x400000) {
                if (v9 > 8191) {
                    v10 = (v9 - 8192) >> 13;
                } else {
                    v10 = 0xffffffff;
                }
            } else {
                v10 = 511;
            }
            if (*(uint8_t *)(a1->f0x0_64 + 0x1f2aa) == 0) {
                rbp = v4->f0x34_8;
            } else if (((v9 + (uint64_t)v4) & 0x3fff) != 0 || v9 < 0x4000) {
                rbp = (rbp & 0xffffffffffffff00) | 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | 1;
            }
            if (v4->f0x35_8 != 0) {
                v11 = v4->f0x30_32;
                if (v11 == v10 && v4->f0x34_8 == (uint8_t)rbp) goto L_b38;
                v4->f0x35_8 = 0;
                if (v11 != -1) {
                    if (v4->f0x34_8 != 0) {
                        v12 = (void *)a1 + 0x3100;
                    } else {
                        v12 = (void *)a1 + 192;
                    }
                    sub_14173a6a0(v12, v11, v4);
                }
            }
            v4->f0x30_32 = 0xffffffff;
            v4->f0x20_64 = 0;
            v4->f0x18_64 = 0;
            v4->f0x10_64 = 0;
            v4->f0x34_8 = rbp;
            if (v9 >= 8192) {
                v4->f0x28_64 = v9;
                v13 = (void *)a1 + ((uint8_t)rbp != 0 ? (uint32_t)0x3100 : 192);
                if (shadow_2 == 0) {
                    if ((uint8_t)sub_14173b020(v13, v10, v4, v3) == 0) {
                        v14 = v4->f0x28_64;
                        v4->f0x0_64 = 0;
                        *(uint64_u *)((void *)v4 + v14 + 8) = 0;
                        v4->f0x20_64 = 0;
                        a1->f0x28_64 = a1->f0x28_64 + 1;
                        do {
                            v15 = (struct s_141739910_32 *)a1->f0x18_64;
                            v4->f0x20_64 = (uint64_t)v15;
                            v16 = (struct s_141739910_32 *)a1->f0x18_64;
                            v17 = v15 == v16;
                            a1->f0x18_64 = v17 ? (uint64_t)v4 : (uint64_t)v16;
                        } while ((uint64_t)v15 != (v17 ? (uint64_t)v15 : (uint64_t)v16));
                        r15 = v3;
                        goto L_b39;
                    }
                } else {
                    sub_1417390c0(v13, v10, v4, v9, v3);
                }
            }
            v4->f0x28_64 = 0;
        L_b38:
            v4->f0x0_64 = v9;
            *(uint64_u *)((void *)v4 + v9 + 8) = v9;
            r15 = v3;
        }
    L_b39:
        if (shadow_3 != 0) {
            v18 = a1->f0x20_64 + 8;
            *(uint64_u *)v18 = *(uint64_u *)v18 + 1;
            a1->f0x28_64 = a1->f0x28_64 - 1;
        }
        a2 = v2;
    } while (a2 != NULL);
    return v1;
}
