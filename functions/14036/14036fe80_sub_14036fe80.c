/* sub_14036fe80 @ 0x14036fe80
 * 1058 bytes, 35 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14036fe80(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14036db10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14036fe80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14036fe80_32 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036fe80_0) == 17, "");

struct s_14036fe80_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036fe80_3) == 12, "");

struct s_14036fe80_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036fe80_1) == 12, "");

struct s_14036fe80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036fe80_32) == 16, "");

// 0x14036fe80 sub_14036fe80 (1058 bytes)
// likely: the result (heuristic)
struct s_14036fe80_1 *sub_14036fe80(struct s_14036fe80_0 *a1, struct s_14036fe80_1 *a2, float a3, struct s_14036fe80_3 *a4, uint64_t a5)
{
    void *v1, *v7, *v11, *v16, *v17, *v19;
    int32_t v2;
    uint32_t v3, v6, v44, v47, v49;
    struct s_14036fe80_32 *v4, *v45, *v48;
    uint64_t v5, v8, v10, v15, v43, v46;
    int64_t v9;
    float v12, v13, v14, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0xffffffff;
        }
        v3 = a4->f0x8_32;
        a2->f0x0_64 = a4->f0x0_64;
        a2->f0x8_32 = v3;
        return a2;
    }
    if (v2 >= 2) {
        v4 = (struct s_14036fe80_32 *)a1->f0x0_64;
        if (!(v4->f0x0_f32 >= a3)) {
            v5 = (int64_t)v2 * 68;
            v6 = v2 - 1;
            if (!(a3 >= *(float_u *)((void *)v4 + v5 - 68))) {
                v7 = (void *)v4 + 68;
                v8 = 1;
                v9 = 1;
                do {
                    if (!(*(float_u *)v7 > a3)) goto continue_14036ff19;
                    v10 = (int64_t)(int32_t)v8 * 68;
                    v11 = (void *)v4 + v10;
                    v12 = *(float_u *)(v11 - 68);
                    v13 = *(float_u *)v11 - v12;
                    if (v13 > 0.0f) {
                        if (*(uint8_t *)(v11 - 4) != 2) {
                            v14 = (a3 - v12) / v13;
                            if (v1 != NULL) {
                                *(uint32_u *)v1 = v8 - 1;
                            }
                            v15 = a1->f0x0_64 + v10;
                            if (*(uint8_t *)(v15 - 4) == 0) {
                                v16 = (void *)(v15 - 64);
                                v17 = (void *)(v15 - 60);
                                v18 = (*(float_u *)(v15 + 8) - *(float_u *)v17) * v14 + *(float_u *)v17;
                                a2->f0x0_f32 = (*(float_u *)(v15 + 4) - *(float_u *)v16) * v14 + *(float_u *)v16;
                                v19 = (void *)(v15 - 56);
                                v20 = *(float_u *)(v15 + 12) - *(float_u *)v19;
                                a2->f0x4_f32 = v18;
                                a2->f0x8_f32 = v20 * v14 + *(float_u *)v19;
                                return a2;
                            }
                            v21 = v14 * v14;
                            v22 = v21 * v14;
                            v23 = v21 * 3.0f;
                            v24 = v22 + v22;
                            v25 = v22 - v21;
                            v26 = v23 - v24;
                            v27 = v22 - (v21 + v21) + v14;
                            v28 = v24 - v23 + 1.0f;
                            v29 = v27 * *(float_u *)(v15 - 16);
                            if (a1->f0x10_8 != 2) {
                                v30 = v27 * *(float_u *)(v15 - 8);
                                v31 = v28 * *(float_u *)(v15 - 56);
                                v32 = v26 * *(float_u *)(v15 + 8);
                                v33 = v26 * *(float_u *)(v15 + 12);
                                v34 = v13 * *(float_u *)(v15 - 36) * (v27 * *(float_u *)(v15 - 12)) + v28 * *(float_u *)(v15 - 60);
                                a2->f0x0_f32 = v29 * (v13 * *(float_u *)(v15 - 40)) + v28 * *(float_u *)(v15 - 64) + v26 * *(float_u *)(v15 + 4) + v25 * *(float_u *)(v15 + 40) * (v13 * *(float_u *)(v15 + 16));
                                v35 = v25 * *(float_u *)(v15 + 48) * (v13 * *(float_u *)(v15 + 24));
                                v36 = v13 * *(float_u *)(v15 - 32) * v30 + v31;
                                a2->f0x4_f32 = v34 + v32 + v25 * *(float_u *)(v15 + 44) * (v13 * *(float_u *)(v15 + 20));
                                a2->f0x8_f32 = v36 + v33 + v35;
                            } else {
                                v37 = v27 * *(float_u *)(v15 - 12) * *(float_u *)(v15 - 36);
                                v38 = v26 * *(float_u *)(v15 + 12);
                                v39 = v26 * *(float_u *)(v15 + 8);
                                v40 = v28 * *(float_u *)(v15 - 60);
                                v41 = v27 * *(float_u *)(v15 - 8) * *(float_u *)(v15 - 32) + v28 * *(float_u *)(v15 - 56);
                                a2->f0x0_f32 = v29 * *(float_u *)(v15 - 40) + v28 * *(float_u *)(v15 - 64) + v26 * *(float_u *)(v15 + 4) + v25 * *(float_u *)(v15 + 40) * *(float_u *)(v15 + 16);
                                v42 = v41 + v38 + v25 * *(float_u *)(v15 + 48) * *(float_u *)(v15 + 24);
                                a2->f0x4_f32 = v37 + v40 + v39 + v25 * *(float_u *)(v15 + 44) * *(float_u *)(v15 + 20);
                                a2->f0x8_f32 = v42;
                            }
                            return a2;
                        }
                    }
                    if (v1 != NULL) {
                        *(uint32_u *)v1 = v8 - 1;
                    }
                    v43 = v10 + a1->f0x0_64;
                    v44 = *(uint32_u *)(v43 - 56);
                    a2->f0x0_64 = *(uint64_u *)(v43 - 64);
                    a2->f0x8_32 = v44;
                    return a2;
                continue_14036ff19:
                    v9 = v9 + 1;
                    v7 = v7 + 68;
                    v8 = (uint32_t)v8 + 1;
                } while (v9 < v2);
                if (v1 != NULL) {
                    *(uint32_u *)v1 = v6;
                }
                v45 = (struct s_14036fe80_32 *)a1->f0x0_64;
            } else {
                if (v1 != NULL) {
                    *(uint32_u *)v1 = v6;
                }
                v45 = (struct s_14036fe80_32 *)a1->f0x0_64;
            }
            v46 = v5 + (uint64_t)v45;
            v47 = *(uint32_u *)(v46 - 56);
            a2->f0x0_64 = *(uint64_u *)(v46 - 64);
            a2->f0x8_32 = v47;
            return a2;
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    v48 = (struct s_14036fe80_32 *)a1->f0x0_64;
    v49 = v48->f0xc_32;
    a2->f0x0_64 = v48->f0x4_64;
    a2->f0x8_32 = v49;
    return a2;
}
