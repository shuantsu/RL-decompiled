/* sub_140573cb0 @ 0x140573cb0
 * 1467 bytes, 71 blocks, 339 instructions; found by UnwindHint (High confidence); state ok
 * structure: 32 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140573cb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140573cb0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140573cb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[460];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[32];
    uint64_t f0x290_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573cb0_0) == 664, "");

struct s_140573cb0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573cb0_1) == 12, "");

struct s_140573cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[492];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573cb0_32) == 649, "");

struct s_140573cb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[492];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573cb0_33) == 649, "");

struct s_140573cb0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[492];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573cb0_34) == 649, "");

struct s_140573cb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[492];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573cb0_35) == 649, "");

struct s_140573cb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[492];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573cb0_36) == 649, "");

struct s_140573cb0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[492];
    uint8_t f0x288_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140573cb0_37) == 649, "");

// 0x140573cb0 sub_140573cb0 (1467 bytes)
// likely: the result (heuristic)
uint64_t sub_140573cb0(struct s_140573cb0_0 *a1, struct s_140573cb0_1 *a2, uint32_t a3)
{
    bool v1, v3;
    int32_t v2, v15;
    void *v4, *v19, *v48;
    float v5, v9, v10, v11, v12, v13, v14, v17, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v51, v52, v53, v54, v55, v56;
    uint32_t v6;
    uint64_t v7, v18, v49;
    struct s_140573cb0_32 *v8;
    int64_t v16;
    struct s_140573cb0_33 *v20;
    struct s_140573cb0_34 *v27;
    struct s_140573cb0_35 *v34;
    struct s_140573cb0_36 *v41;
    struct s_140573cb0_37 *v50;

    v1 = a3 == 0;
    v2 = *(uint32_u *)((void *)a1 + (v1 ? (uint32_t)624 : 664));
    v3 = v2 < 1;
    if (v3) {
        return 0;
    }
    if (!v1) {
        v4 = (void *)a1->f0x290_64;
        v5 = -3.4e38f;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = *(ptr_u *)v4;
            if (v8 == NULL || (v8->f0x288_8 & 1) != 0) goto continue_b12;
            v9 = v8->f0x90_f32 - a1->f0x90_f32;
            v10 = v8->f0x94_f32 - a1->f0x94_f32;
            v11 = v8->f0x98_f32 - a1->f0x98_f32;
            v12 = v10 * v10 + v9 * v9 + v11 * v11;
            if (f32_unordered(v12, 1.0f) || f32_lessgreater(v12, 1.0f)) {
                if (!(1e-8f > v12)) {
                    v13 = 1.0f / f32_sqrt(v12);
                    v9 = v13 * v9;
                    v10 = v13 * v10;
                    v11 = v13 * v11;
                } else {
                    v9 = 0.0f;
                    v10 = 0.0f;
                    v11 = 0.0f;
                }
            }
            v14 = v9 * a2->f0x0_f32 + v10 * a2->f0x4_f32 + v11 * a2->f0x8_f32;
            if (v14 > v5) {
                v5 = v14;
                v7 = (uint64_t)v8;
            }
        continue_b12:
            v15 = v6 + 1;
            if (v15 >= v2) {
                return v7;
            }
            v4 = v4 + 8;
            v6 = v15;
        }
    }
    if (v2 < 4) {
        if (v3) {
            return 0;
        }
        v16 = 0;
        v17 = -3.4e38f;
        v7 = 0;
    } else {
        v18 = ((uint64_t)((int64_t)v2 - 4) >> 2) + 1;
        v16 = v18 << 2;
        v19 = (void *)(a1->f0x268_64 + 24);
        v17 = -3.4e38f;
        v7 = 0;
        do {
            v20 = *(ptr_u *)(v19 - 16);
            if (v20 != NULL && (v20->f0x288_8 & 1) == 0) {
                v21 = v20->f0x90_f32 - a1->f0x90_f32;
                v22 = v20->f0x94_f32 - a1->f0x94_f32;
                v23 = v20->f0x98_f32 - a1->f0x98_f32;
                v24 = v22 * v22 + v21 * v21 + v23 * v23;
                if (f32_unordered(v24, 1.0f) || f32_lessgreater(v24, 1.0f)) {
                    if (!(1e-8f > v24)) {
                        v25 = 1.0f / f32_sqrt(v24);
                        v21 = v21 * v25;
                        v22 = v22 * v25;
                        v23 = v23 * v25;
                    } else {
                        v21 = 0.0f;
                        v22 = 0.0f;
                        v23 = 0.0f;
                    }
                }
                v26 = v21 * a2->f0x0_f32 + v22 * a2->f0x4_f32 + v23 * a2->f0x8_f32;
                if (v26 > v17) {
                    v17 = v26;
                    v7 = (uint64_t)v20;
                }
            }
            v27 = *(ptr_u *)v19;
            if (v27 != NULL && (v27->f0x288_8 & 1) == 0) {
                v28 = v27->f0x90_f32 - a1->f0x90_f32;
                v29 = v27->f0x94_f32 - a1->f0x94_f32;
                v30 = v27->f0x98_f32 - a1->f0x98_f32;
                v31 = v29 * v29 + v28 * v28 + v30 * v30;
                if (f32_unordered(v31, 1.0f) || f32_lessgreater(v31, 1.0f)) {
                    if (!(1e-8f > v31)) {
                        v32 = 1.0f / f32_sqrt(v31);
                        v29 = v29 * v32;
                        v28 = v28 * v32;
                        v30 = v30 * v32;
                    } else {
                        v29 = 0.0f;
                        v28 = 0.0f;
                        v30 = 0.0f;
                    }
                }
                v33 = v29 * a2->f0x4_f32 + v28 * a2->f0x0_f32 + v30 * a2->f0x8_f32;
                if (v33 > v17) {
                    v17 = v33;
                    v7 = (uint64_t)v27;
                }
            }
            v34 = *(ptr_u *)(v19 + 16);
            if (v34 != NULL && (v34->f0x288_8 & 1) == 0) {
                v35 = v34->f0x90_f32 - a1->f0x90_f32;
                v36 = v34->f0x94_f32 - a1->f0x94_f32;
                v37 = v34->f0x98_f32 - a1->f0x98_f32;
                v38 = v36 * v36 + v35 * v35 + v37 * v37;
                if (f32_unordered(v38, 1.0f) || f32_lessgreater(v38, 1.0f)) {
                    if (!(1e-8f > v38)) {
                        v39 = 1.0f / f32_sqrt(v38);
                        v36 = v36 * v39;
                        v35 = v35 * v39;
                        v37 = v37 * v39;
                    } else {
                        v36 = 0.0f;
                        v35 = 0.0f;
                        v37 = 0.0f;
                    }
                }
                v40 = v36 * a2->f0x4_f32 + v35 * a2->f0x0_f32 + v37 * a2->f0x8_f32;
                if (v40 > v17) {
                    v17 = v40;
                    v7 = (uint64_t)v34;
                }
            }
            v41 = *(ptr_u *)(v19 + 32);
            if (v41 == NULL || (v41->f0x288_8 & 1) != 0) goto continue_b53;
            v42 = v41->f0x90_f32 - a1->f0x90_f32;
            v43 = v41->f0x94_f32 - a1->f0x94_f32;
            v44 = v41->f0x98_f32 - a1->f0x98_f32;
            v45 = v43 * v43 + v42 * v42 + v44 * v44;
            if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
                if (!(1e-8f > v45)) {
                    v46 = 1.0f / f32_sqrt(v45);
                    v43 = v43 * v46;
                    v42 = v42 * v46;
                    v44 = v44 * v46;
                } else {
                    v43 = 0.0f;
                    v42 = 0.0f;
                    v44 = 0.0f;
                }
            }
            v47 = v43 * a2->f0x4_f32 + v42 * a2->f0x0_f32 + v44 * a2->f0x8_f32;
            if (v47 > v17) {
                v17 = v47;
                v7 = (uint64_t)v41;
            }
        continue_b53:
            v19 = v19 + 64;
            v18 = v18 - 1;
        } while (v18 != 0);
        if (v16 >= v2) {
            return v7;
        }
    }
    v48 = (void *)(a1->f0x268_64 + 8 + (v16 << 4));
    v49 = v2 - v16;
    do {
        v50 = *(ptr_u *)v48;
        if (v50 == NULL || (v50->f0x288_8 & 1) != 0) goto continue_b67;
        v51 = v50->f0x90_f32 - a1->f0x90_f32;
        v52 = v50->f0x94_f32 - a1->f0x94_f32;
        v53 = v50->f0x98_f32 - a1->f0x98_f32;
        v54 = v52 * v52 + v51 * v51 + v53 * v53;
        if (f32_unordered(v54, 1.0f) || f32_lessgreater(v54, 1.0f)) {
            if (!(1e-8f > v54)) {
                v55 = 1.0f / f32_sqrt(v54);
                v52 = v55 * v52;
                v51 = v55 * v51;
                v53 = v55 * v53;
            } else {
                v52 = 0.0f;
                v51 = 0.0f;
                v53 = 0.0f;
            }
        }
        v56 = v52 * a2->f0x4_f32 + v51 * a2->f0x0_f32 + v53 * a2->f0x8_f32;
        if (v56 > v17) {
            v17 = v56;
            v7 = (uint64_t)v50;
        }
    continue_b67:
        v48 = v48 + 16;
        v49 = v49 - 1;
    } while (v49 != 0);
    return v7;
}
