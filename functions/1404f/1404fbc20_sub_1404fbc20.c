/* sub_1404fbc20 @ 0x1404fbc20
 * 1422 bytes, 36 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1404fbc20(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404fbc20_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1404fbc20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbc20_0) == 17, "");

struct s_1404fbc20_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fbc20_1) == 16, "");

// 0x1404fbc20 sub_1404fbc20 (1422 bytes)
// likely: the result (heuristic)
struct s_1404fbc20_1 *sub_1404fbc20(struct s_1404fbc20_0 *a1, struct s_1404fbc20_1 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v6, *v10, *v15, *v16, *v18, *v20;
    int32_t v2;
    uint64_t v4, v7, v9, v14;
    uint32_t v5;
    int64_t v8;
    float v11, v12, v13, v17, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v36;
    uint128_t v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44;

    v1 = (void *)a5;
    v2 = a1->f0x8_32;
    if (v2 == 0) {
        if (v1 != NULL) {
            *(uint32_u *)v1 = 0xffffffff;
        }
        *(uint128_u *)a2 = *(uint128_u *)a4;
        return a2;
    }
    if (v2 >= 2) {
        v3 = (void *)a1->f0x0_64;
        if (!(*(float_u *)v3 >= as_f32((uint32_t)a3))) {
            v4 = (int64_t)v2 * 88;
            v5 = v2 - 1;
            if (!(as_f32((uint32_t)a3) >= *(float_u *)(v3 + v4 - 88))) {
                v6 = v3 + 88;
                v7 = 1;
                v8 = 1;
                while (!(*(float_u *)v6 > as_f32((uint32_t)a3))) {
                    v8 = v8 + 1;
                    if (v8 >= v2) {
                        if (v1 != NULL) {
                            *(uint32_u *)v1 = v5;
                        }
                        *(uint128_u *)a2 = *(uint128_u *)(v4 + a1->f0x0_64 - 84);
                        return a2;
                    }
                    v6 = v6 + 88;
                    v7 = (uint32_t)v7 + 1;
                }
                v9 = (int64_t)(int32_t)v7 * 88;
                v10 = v3 + v9;
                v11 = *(float_u *)(v10 - 88);
                v12 = *(float_u *)v10 - v11;
                if (v12 > 0.0f) {
                    if (*(uint8_t *)(v10 - 4) != 2) {
                        v13 = (as_f32((uint32_t)a3) - v11) / v12;
                        if (v1 != NULL) {
                            *(uint32_u *)v1 = v7 - 1;
                        }
                        v14 = a1->f0x0_64 + v9;
                        if (*(uint8_t *)(v14 - 4) == 0) {
                            v15 = (void *)(v14 - 84);
                            v16 = (void *)(v14 - 80);
                            v17 = (*(float_u *)(v14 + 8) - *(float_u *)v16) * v13 + *(float_u *)v16;
                            a2->f0x0_f32 = (*(float_u *)(v14 + 4) - *(float_u *)v15) * v13 + *(float_u *)v15;
                            v18 = (void *)(v14 - 76);
                            v19 = *(float_u *)(v14 + 12) - *(float_u *)v18;
                            a2->f0x4_f32 = v17;
                            v20 = (void *)(v14 - 72);
                            v21 = (*(float_u *)(v14 + 16) - *(float_u *)v20) * v13 + *(float_u *)v20;
                            a2->f0x8_f32 = v19 * v13 + *(float_u *)v18;
                            a2->f0xc_f32 = v21;
                            return a2;
                        }
                        v22 = v13 * v13;
                        v23 = v22 * v13;
                        v24 = v22 * 3.0f;
                        v25 = v23 + v23;
                        v26 = v23 - (v22 + v22) + v13;
                        v27 = v24 - v25;
                        v28 = v25 - v24 + 1.0f;
                        if (a1->f0x10_8 != 2) {
                            v29 = v23 - v22;
                            v30 = insert128((uint128_t)(((uint64_t)as_u32(v12 * *(float_u *)(v14 - 52) * (v26 * *(float_u *)(v14 - 20)) + v28 * *(float_u *)(v14 - 84) + v27 * *(float_u *)(v14 + 4)) << 32) | 0), as_u32(v12 * *(float_u *)(v14 - 48) * (v26 * *(float_u *)(v14 - 16)) + v28 * *(float_u *)(v14 - 80) + v27 * *(float_u *)(v14 + 8)), 0, 32);
                            v31 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), as_u32(v12 * *(float_u *)(v14 - 44) * (v26 * *(float_u *)(v14 - 12)) + v28 * *(float_u *)(v14 - 76) + v27 * *(float_u *)(v14 + 12)), 0, 32);
                            v32 = insert128(v_shuffle32x4(v31, v31, 3, 1, 6, 4), as_u32(v12 * *(float_u *)(v14 - 40) * (v26 * *(float_u *)(v14 - 8)) + v28 * *(float_u *)(v14 - 72) + v27 * *(float_u *)(v14 + 16)), 0, 32);
                            v33 = insert128((uint128_t)(((uint64_t)as_u32(v12 * *(float_u *)(v14 + 20) * (v29 * *(float_u *)(v14 + 52))) << 32) | 0), as_u32(v29 * *(float_u *)(v14 + 56) * (v12 * *(float_u *)(v14 + 24))), 0, 32);
                            v34 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), as_u32(v29 * *(float_u *)(v14 + 60) * (v12 * *(float_u *)(v14 + 28))), 0, 32);
                            v35 = insert128(v_shuffle32x4(v34, v34, 3, 1, 6, 4), as_u32(v29 * *(float_u *)(v14 + 64) * (v12 * *(float_u *)(v14 + 32))), 0, 32);
                            *(uint128_u *)a2 = v_fadd32x4(v_shuffle32x4(v32, v32, 1, 2, 7, 4), v_shuffle32x4(v35, v35, 1, 2, 7, 4));
                        } else {
                            v36 = v23 - v22;
                            v37 = insert128(a3, as_u32(v36 * *(float_u *)(v14 + 52) * *(float_u *)(v14 + 20)), 0, 32);
                            v38 = insert128(a3, as_u32(v26 * *(float_u *)(v14 - 20) * *(float_u *)(v14 - 52) + v28 * *(float_u *)(v14 - 84) + v27 * *(float_u *)(v14 + 4)), 0, 32);
                            v39 = insert128(v_shuffle32x4(v38, v38, 1, 0, 6, 7), as_u32(v26 * *(float_u *)(v14 - 16) * *(float_u *)(v14 - 48) + v28 * *(float_u *)(v14 - 80) + v27 * *(float_u *)(v14 + 8)), 0, 32);
                            v40 = insert128(v_shuffle32x4(v39, v39, 2, 1, 4, 7), as_u32(v26 * *(float_u *)(v14 - 12) * *(float_u *)(v14 - 44) + v28 * *(float_u *)(v14 - 76) + v27 * *(float_u *)(v14 + 12)), 0, 32);
                            v41 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v36 * *(float_u *)(v14 + 56) * *(float_u *)(v14 + 24)), 0, 32);
                            v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32(v36 * *(float_u *)(v14 + 60) * *(float_u *)(v14 + 28)), 0, 32);
                            v43 = insert128(v_shuffle32x4(v40, v40, 3, 1, 6, 4), as_u32(v26 * *(float_u *)(v14 - 8) * *(float_u *)(v14 - 40) + v28 * *(float_u *)(v14 - 72) + v27 * *(float_u *)(v14 + 16)), 0, 32);
                            v44 = insert128(v_shuffle32x4(v42, v42, 3, 1, 6, 4), as_u32(v36 * *(float_u *)(v14 + 64) * *(float_u *)(v14 + 32)), 0, 32);
                            *(uint128_u *)a2 = v_fadd32x4(v_shuffle32x4(v43, v43, 1, 2, 7, 4), v_shuffle32x4(v44, v44, 1, 2, 7, 4));
                        }
                        return a2;
                    }
                }
                if (v1 != NULL) {
                    *(uint32_u *)v1 = v7 - 1;
                }
                *(uint128_u *)a2 = *(uint128_u *)(a1->f0x0_64 + v9 - 84);
                return a2;
            }
            if (v1 != NULL) {
                *(uint32_u *)v1 = v5;
            }
            *(uint128_u *)a2 = *(uint128_u *)(v4 + a1->f0x0_64 - 84);
            return a2;
        }
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
    }
    *(uint128_u *)a2 = *(uint128_u *)(a1->f0x0_64 + 4);
    return a2;
}
