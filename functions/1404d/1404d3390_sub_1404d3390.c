/* sub_1404d3390 @ 0x1404d3390
 * 714 bytes, 46 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * structure: 26 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b1438 g_1422b1438 read 4
 * interface:
 *   signature: i32@rax sub_1404d3390(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {r9, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032c870_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1404d3390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3390_0) == 24, "");

struct s_1404d3390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3390_32) == 288, "");

struct s_1404d3390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d3390_33) == 288, "");

// 0x1404d3390 sub_1404d3390 (714 bytes)
// likely: the result (heuristic)
uint32_t sub_1404d3390(struct s_1404d3390_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v3, v6, v8, v9, v11, v17, v18, v20, v26, v31, v33, v38, v42;
    void *v2, *v10, *v16, *v19, *v34, *v35, *v36, *v37, *v43, *v44, *v45, *v48, *v50;
    uint64_t v4, v13, v15, v21, v24, v25, v30, v32, v39, v40, v41, v51;
    float v5, v7, v22, v27, v46, v47, v49;
    int32_t v12;
    struct s_1404d3390_32 *v14;
    struct s_1404d3390_33 *v23;
    uint128_t v28, v29;

    *(uint64_u *)a2 = 0;
    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        do {
            v4 = (int32_t)v3;
            if (*(uint64_u *)(v2 + (v4 << 3)) != 0) goto continue_1404d33cb;
            if (v3 == -1) break;
            v5 = *(float_u *)(a1->f0x10_64 + (v4 << 2));
            goto L_b5;
        continue_1404d33cb:
            v6 = v3 + 1;
            v3 = v6;
        } while (v3 < v1);
    }
    v5 = 0.0f;
L_b5:
    *(float_u *)a3 = v5;
    if (*(uint32_u *)&g_1422b1438 == 2) {
        v7 = v5;
        v8 = 1;
    } else if (a4 < 2) {
        v7 = v5;
        v8 = 1;
    } else {
        v8 = 1;
        for (;;) {
            v9 = a1->f0x8_32;
            if (v9 == 0) {
                v7 = v5;
                break;
            }
            v10 = (void *)a1->f0x0_64;
            v11 = 0;
            v12 = 0xffffffff;
            do {
                v13 = (int32_t)v11;
                v14 = *(ptr_u *)(v10 + (v13 << 3));
                if (v14 == NULL) {
                    v15 = 0;
                } else {
                    v15 = v14->f0x118_64;
                }
                v16 = a2;
                v17 = 0;
                while (v15 != *(uint64_u *)v16) {
                    v18 = v17 + 1;
                    if (v18 >= v8) {
                        if (v12 != -1) {
                            v19 = (void *)a1->f0x10_64;
                            if (*(float_u *)(v19 + ((int64_t)v12 << 2)) > *(float_u *)(v19 + (v13 << 2))) break;
                        }
                        v12 = v11;
                        break;
                    }
                    v16 = v16 + 8;
                    v17 = v18;
                }
                v20 = v11 + 1;
                v11 = v20;
            } while (v11 < v9);
            if (v12 == -1) {
                v7 = v5;
                break;
            }
            v21 = v12;
            v22 = *(float_u *)(a1->f0x10_64 + (v21 << 2));
            if (0.001953125f > v22) {
                v7 = v5;
                break;
            }
            v23 = *(ptr_u *)(v10 + (v21 << 3));
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v24 = v23->f0x118_64;
            }
            v25 = v8;
            v7 = v5 + v22;
            v26 = v8 + 1;
            *(float_u *)(a3 + (v25 << 2)) = v22;
            *(uint64_u *)(a2 + (v25 << 3)) = v24;
            if (v26 >= a4) {
                v8 = v26;
                break;
            }
            v8 = v26;
            v5 = v7;
        }
    }
    if (v7 > 0.001f) {
        v27 = 1.0f / v7;
        v28 = insert128(0x3f800000, as_u32(v27), 0, 32);
        v29 = v_shuffle32x4(v28, v28, 0, 0, 4, 4);
        if (v8 == 0) {
            return v8;
        }
        if (v8 < 16) {
            v30 = 0;
        } else {
            v31 = 0;
            v32 = 8;
            do {
                v33 = v31 + 16;
                v34 = a3 + ((uint64_t)v31 << 2);
                *(uint128_u *)v34 = v_fmul32x4(*(uint128_u *)v34, v29);
                v35 = a3 + ((uint64_t)(uint32_t)(v32 - 4) << 2);
                *(uint128_u *)v35 = v_fmul32x4(*(uint128_u *)v35, v29);
                v36 = a3 + ((uint64_t)(uint32_t)v32 << 2);
                *(uint128_u *)v36 = v_fmul32x4(*(uint128_u *)v36, v29);
                v37 = a3 + ((uint64_t)(uint32_t)(v32 + 4) << 2);
                *(uint128_u *)v37 = v_fmul32x4(*(uint128_u *)v37, v29);
                v31 = v33;
                v32 = (uint32_t)v32 + 16;
            } while (v31 < (v8 & 0xfffffff0));
            v30 = v33;
        }
        if ((uint32_t)v30 >= v8) {
            return v8;
        }
        v38 = v8 - (uint32_t)v30;
        v39 = (uint32_t)v30;
        if (v38 >= 4) {
            v40 = ((v38 - 4) >> 2) + 1;
            v41 = v40 << 2;
            v42 = v30 + v41;
            v43 = a3 + 8 + (v39 << 2);
            do {
                v44 = v43 - 8;
                v45 = v43 - 4;
                v46 = v27 * *(float_u *)v45;
                *(float_u *)v44 = v27 * *(float_u *)v44;
                v47 = v27 * *(float_u *)v43;
                *(float_u *)v45 = v46;
                v48 = v43 + 4;
                v49 = v27 * *(float_u *)v48;
                *(float_u *)v43 = v47;
                *(float_u *)v48 = v49;
                v43 = v43 + 16;
                v40 = v40 - 1;
            } while (v40 != 0);
            if (v42 >= v8) {
                return v8;
            }
            v39 = v39 + v41;
            v30 = v42;
        }
        v50 = a3 + (v39 << 2);
        v51 = v8 - (uint32_t)v30;
        do {
            *(float_u *)v50 = v27 * *(float_u *)v50;
            v50 = v50 + 4;
            v51 = v51 - 1;
        } while (v51 != 0);
        return v8;
    }
    *(uint32_u *)a3 = 0x3f800000;
    return 1;
}
