/* sub_1414fc050 @ 0x1414fc050
 * 784 bytes, 57 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414fc15a sub_1414e77a0
 *   0x1414fc199 sub_1415245a0
 *   0x1414fc1fa (indirect)
 *   0x1414fc202 sub_1414d8df0
 *   0x1414fc217 sub_141521fd0
 *   0x1414fc22c sub_141522040
 *   0x1414fc238 sub_1414e77a0
 *   0x1414fc251 sub_1413c5610
 *   0x1414fc265 sub_1413c5610
 *   0x1414fc2cf sub_1414cc4d0
 *   0x1414fc2f6 sub_1414e77a0
 *   0x1414fc335 sub_1415245a0
 * structure: 31 ifs, 0 switches, 3 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 11, class_14201a978 slot 11, class_14201c868 slot 11, class_14201d858 slot 11, class_14201f0f0 slot 11, class_14201f1e8 slot 11, class_14201f348 slot 11, class_14201f4a8 slot 11, … (13 in all)
 * vtable slots:
 *   slot 11 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 11 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 11 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 11 of 0x14201f048 vtable_14201f048 [code]
 *   slot 11 of 0x14201f270 vtable_14201f270 [code]
 *   slot 11 of 0x14201f3d0 vtable_14201f3d0 [code]
 *   slot 11 of 0x14201f530 vtable_14201f530 [code]
 *   slot 11 of 0x14201f5d8 vtable_14201f5d8 [code]
 *   slot 11 of 0x14201f6c8 vtable_14201f6c8 [code]
 *   slot 11 of 0x14201fb70 vtable_14201fb70 [code]
 *   slot 11 of 0x14201fc18 vtable_14201fc18 [code]
 *   slot 11 of 0x14201feb8 vtable_14201feb8 [code]
 *   slot 11 of 0x142020148 vtable_142020148 [code]
 *   slot 11 of 0x142020370 vtable_142020370 [code]
 *   slot 11 of 0x142020598 vtable_142020598 [code]
 *   slot 11 of 0x1420207c0 vtable_1420207c0 [code]
 * interface:
 *   signature: i64@rax sub_1414fc050(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b758::vf6_off32 at 0x1414e6ccc, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): sub_1414f6560 at 0x1414f656a, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201ff60::vf4_off32 at 0x1414f99de, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201f4a8::vf4_off32 at 0x1414f9d3c, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201f348::vf4_off32 at 0x1414fa0b2, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201a978::vf4_off32 at 0x1414fae35, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201e078::vf4_off32 at 0x1414fb0f3, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual caller (likely): class_14201d858::vf4_off32 at 0x1414fb601, through class_14201a6b0::vf11 (vf11__purecall)
 * virtual callers: 2 more (xrefs --function)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414fc050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414fc050_33 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_1) == 9, "");

struct s_1414fc050_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414fc050_39 * */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_3) == 25, "");

struct s_1414fc050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414fc050_32 * */
    uint64_t f0x38_64; /* struct s_1414fc050_36 * */
    uint64_t f0x40_64; /* struct s_1414fc050_39 * */
    uint64_t f0x48_64; /* struct s_1415245a0_1 * */
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_32) == 81, "");

struct s_1414fc050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414fc050_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_33) == 48, "");

struct s_1414fc050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_34) == 32, "");

struct s_1414fc050_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414fc050_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_35) == 32, "");

struct s_1414fc050_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_36) == 16, "");

struct s_1414fc050_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1414fc050_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_37) == 16, "");

struct s_1414fc050_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_38) == 32, "");

struct s_1414fc050_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_39) == 28, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414fc050_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* struct s_1414fc050_41 * */
    uint8_t _pad_0x3b0[24];
    uint64_t f0x3c8_64; /* struct s_1414fc050_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_40) == 976, "");

struct s_1414fc050_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_41) == 24, "");

struct s_1414fc050_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414fc050_42) == 24, "");

// 0x1414fc050 sub_1414fc050 (784 bytes)
// likely: the result (heuristic)
uint64_t sub_1414fc050(struct class_14201a6b0 *this, struct s_1414fc050_1 *a2, void *a3, struct s_1414fc050_3 *a4)
{
    int64_t rax; // = rax at entry
    uint8_t v1;
    struct s_1414fc050_32 *v2, *v5, *v28;
    struct s_1414fc050_34 *v3, *v4, *v6, *v16;
    struct s_1414fc050_40 *v7;
    uint64_t v8, v9, v11, v27, v29, v30, v32;
    struct s_1414fc050_36 *v10, *v17;
    void *v12, *v19, *v31;
    struct s_1414fc050_39 *v13, *v24;
    uint32_t v14, v25;
    struct s_1415245a0_1 *v15, *v26;
    int64_t v18, v20, v22;
    struct s_1414fc050_37 *v21;
    struct s_1414fc050_38 *v23;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = 0;
    v2 = (void *)this - 32;
    if (a2->f0x8_8 < 7) {
        v3 = *(ptr_u *)a3;
        if (v3->f0x10_64 == 0) {
            rax = sub_1413c5610(v3);
        }
        v4 = *(ptr_u *)a3;
        shadow_0 = (uint64_t)a3;
        if (v4->f0x10_64 == 0) {
            rax = sub_1413c5610(v4);
        }
        if ((uint64_t)this == 32) {
            return ((uint64_t)rax & 0xffffffffffffff00) | 0;
        }
        v5 = v2;
        for (;;) {
            v6 = *(ptr_u *)a3;
            v7 = *(ptr_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
            v8 = v6->f0x10_64;
            if (*(uint64_u *)(v7->f0x3a8_64 + 16) == v8) {
                v9 = 0;
                goto L_b32;
            }
            if (*(uint64_u *)(v7->f0x3c8_64 + 16) == v8) {
                v9 = 0;
                break;
            }
            rax = v5->f0x38_64;
            if (rax != 0) {
                rax = sub_1414cc4d0((void *)v5 + 56, &shadow_0, v6->f0x1c_32 & *(uint64_u *)(rax + 8));
                if (rax >= 0) {
                    v10 = (struct s_1414fc050_36 *)v5->f0x38_64;
                    if (v10 != NULL && rax <= (int64_t)v10->f0x8_64) {
                        v11 = rax * 3;
                        v12 = (void *)(v5->f0x38_64 + 32);
                        goto L_b26;
                    }
                }
            }
            if (v1 != 0) goto continue_b54;
            if (v5->f0x40_64 == 0) goto continue_b54;
            rax = sub_1414e77a0(a4);
            a4->f0x0_8 = 12;
            a4->f0x18_8 = 0;
            v13 = (struct s_1414fc050_39 *)v5->f0x40_64;
            a4->f0x8_64 = (uint64_t)v13;
            if (v13 != NULL) {
                v14 = (v13->f0x18_32 + 1) & 0x8fffffff;
                v13->f0x18_32 = v14;
                rax = v14;
            }
            a4->f0x10_64 = 0;
            v15 = (struct s_1415245a0_1 *)v5->f0x48_64;
            if (v15 != NULL) {
                sub_1415245a0((void *)a4 + 8, v15, v5->f0x50_8 & 1, /*out rax*/ &rax);
            }
            v1 = 1;
        continue_b54:
            v5 = (struct s_1414fc050_32 *)v5->f0x30_64;
            if (v5 == NULL) {
                return ((uint64_t)rax & 0xffffffffffffff00) | 0;
            }
        }
    } else {
        if ((uint64_t)this == 32) {
            return ((uint64_t)rax & 0xffffffffffffff00) | 0;
        }
        v5 = v2;
        for (;;) {
            v16 = *(ptr_u *)a3;
            rax = *(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 24);
            if ((uint64_t)v16 == *(uint64_u *)(rax + 936)) {
                v9 = 0;
                goto L_b32;
            }
            if ((uint64_t)v16 == *(uint64_u *)(rax + 968)) {
                v9 = 0;
                break;
            }
            v17 = (struct s_1414fc050_36 *)v5->f0x38_64;
            if (v17 != NULL) {
                v18 = v17->f0x8_64;
                v19 = (void *)v17 + 16;
                v20 = v16->f0x1c_32 & (uint64_t)v18;
                rax = v20 * 48;
                v21 = v19 + rax;
                if (v21->f0x0_64 != -2) {
                    rax = v21->f0x8_64;
                    if ((*(uint32_u *)(rax + 28) & (uint64_t)v18) == (uint64_t)v20) {
                        v22 = v20;
                        for (;;) {
                            v23 = (struct s_1414fc050_38 *)v21->f0x8_64;
                            rax = v23->f0x1c_32 & (uint64_t)v18;
                            if (rax == v20 && (void *)v23 == v16) {
                                if (v22 < 0 || v22 > v18) break;
                                v11 = v22 * 3;
                                v12 = (void *)v17 + 32;
                                goto L_b26;
                            }
                            v22 = v21->f0x0_64;
                            if (v22 == -1) break;
                            v21 = v19 + v22 * 48;
                        }
                    }
                }
            }
            if (v1 != 0) goto continue_b22;
            if (v5->f0x40_64 == 0) goto continue_b22;
            rax = sub_1414e77a0(a4);
            a4->f0x0_8 = 12;
            a4->f0x18_8 = 0;
            v24 = (struct s_1414fc050_39 *)v5->f0x40_64;
            a4->f0x8_64 = (uint64_t)v24;
            if (v24 != NULL) {
                v25 = (v24->f0x18_32 + 1) & 0x8fffffff;
                v24->f0x18_32 = v25;
                rax = v25;
            }
            a4->f0x10_64 = 0;
            v26 = (struct s_1415245a0_1 *)v5->f0x48_64;
            if (v26 != NULL) {
                sub_1415245a0((void *)a4 + 8, v26, v5->f0x50_8 & 1, /*out rax*/ &rax);
            }
            v1 = 1;
        continue_b22:
            v5 = (struct s_1414fc050_32 *)v5->f0x30_64;
            if (v5 == NULL) {
                return ((uint64_t)rax & 0xffffffffffffff00) | 0;
            }
        }
    }
    if (v5->f0x40_64 != v9) {
        sub_141521fd0(a4, (void *)v5 + 64, /*out rax*/ &v27);
        return (v27 & 0xffffffffffffff00) | 1;
    L_b32:
        v28 = (struct s_1414fc050_32 *)v5->f0x30_64;
        if (v28 != NULL) {
            sub_141522040(a4, v28, /*out rax*/ &v29);
            return (v29 & 0xffffffffffffff00) | 1;
        }
    }
    v30 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
    a4->f0x0_8 = v9;
    return v30;
L_b26:
    v31 = v12 + (v11 << 4);
    if (*(uint8_t *)v31 != 10 || v5 == v2) {
        sub_1414d8df0(a4, v31, /*out rax*/ &v32);
        return (v32 & 0xffffffffffffff00) | 1;
    }
    v30 = VCALL(&v5->f0x20_64, 11)((void *)v5 + 32) /* likely */;
    return v30;
}
