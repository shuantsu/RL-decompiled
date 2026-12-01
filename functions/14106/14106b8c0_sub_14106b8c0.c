/* sub_14106b8c0 @ 0x14106b8c0
 * 942 bytes, 7 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106b8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14106b8c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14106b8c0_33 * */
    uint64_t f0x8_64; /* struct s_14106b8c0_35 * */
    uint64_t f0x10_64; /* struct s_14106b8c0_34 * */
    uint64_t f0x18_64; /* struct s_14106b8c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b8c0_2) == 32, "");

struct s_14106b8c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b8c0_3) == 32, "");

struct s_14106b8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b8c0_32) == 20, "");

struct s_14106b8c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b8c0_33) == 20, "");

struct s_14106b8c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b8c0_34) == 20, "");

struct s_14106b8c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b8c0_35) == 20, "");

// 0x14106b8c0 sub_14106b8c0 (942 bytes)
// likely: that there is no result (heuristic)
void sub_14106b8c0(void *a1, void *a2, struct s_14106b8c0_2 *a3, struct s_14106b8c0_3 *a4, uint32_t a5)
{
    uint32_t v1, v57;
    uint128_t v2, v4, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v39, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61;
    struct s_14106b8c0_32 *v3;
    struct s_14106b8c0_33 *v5;
    struct s_14106b8c0_34 *v6;
    struct s_14106b8c0_35 *v11;
    uint64_t v37, v40;

    v1 = a5;
    v2 = *(uint128_u *)a1;
    v3 = (struct s_14106b8c0_32 *)a3->f0x18_64;
    v4 = *(uint128_u *)(a1 + 16);
    v5 = (struct s_14106b8c0_33 *)a3->f0x0_64;
    v6 = (struct s_14106b8c0_34 *)a3->f0x10_64;
    v7 = *(uint128_u *)v3;
    v8 = *(uint128_u *)a2;
    v9 = *(uint128_u *)v5;
    v10 = *(uint128_u *)(a2 + 16);
    v11 = (struct s_14106b8c0_35 *)a3->f0x8_64;
    v12 = *(uint128_u *)v6;
    v13 = *(uint128_u *)v11;
    v14 = insert128(v9, (uint64_t)v13, 64, 64);
    v15 = insert128(v13, (uint64_t)(v9 >> 64), 0, 64);
    v16 = insert128(v12, (uint64_t)v7, 64, 64);
    v17 = insert128(v7, (uint64_t)(v12 >> 64), 0, 64);
    v18 = v_shuffle32x4(v14, v16, 1, 3, 5, 7);
    v19 = v_shuffle32x4(v14, v16, 0, 2, 4, 6);
    v20 = *(uint128_u *)a4->f0x0_64;
    v21 = v_shuffle32x4(v15, v17, 0, 2, 4, 6);
    v22 = *(uint128_u *)a4->f0x8_64;
    v23 = v_shuffle32x4(v15, v17, 1, 3, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v24 = insert128(v20, (uint64_t)v22, 64, 64);
    v25 = *(uint128_u *)a4->f0x10_64;
    v26 = insert128(v22, (uint64_t)(v20 >> 64), 0, 64);
    v27 = (((uint128_t)(((uint64_t)v3->f0x10_32 << 32) | v6->f0x10_32) << 64) | (((uint64_t)v11->f0x10_32 << 32) | v5->f0x10_32)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v28 = *(uint128_u *)a4->f0x18_64;
    v29 = insert128(v25, (uint64_t)v28, 64, 64);
    v30 = insert128(v28, (uint64_t)(v25 >> 64), 0, 64);
    v31 = v_shuffle32x4(v26, v30, 1, 3, 5, 7);
    v32 = v_shuffle32x4(v24, v29, 1, 3, 5, 7);
    if (v1 == 0) {
        v33 = v2;
        v34 = v2;
        v35 = v2;
        v36 = v2;
    } else {
        v37 = 0;
        v38 = v_fadd32x4(v_fmul32x4(v31, v21), v_fmul32x4(v32, v27));
        v39 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v30, 0, 2, 4, 6), v21), v_fmul32x4(v_shuffle32x4(v24, v29, 0, 2, 4, 6), v27)), v_fadd32x4(v_fmul32x4(v31, v18), v_fmul32x4(v32, v23)));
        do {
            v40 = v37 << 2;
            v41 = *(uint128_u *)((uint64_t)v2 + v40);
            v42 = *(uint128_u *)((uint64_t)v4 + v40);
            v43 = *(uint128_u *)((uint64_t)(v2 >> 64) + v40);
            v44 = *(uint128_u *)((uint64_t)(v4 >> 64) + v40);
            v45 = insert128(v41, (uint64_t)v43, 64, 64);
            v46 = insert128(v43, (uint64_t)(v41 >> 64), 0, 64);
            v47 = insert128(v42, (uint64_t)v44, 64, 64);
            v48 = v_shuffle32x4(v45, v47, 0, 2, 4, 6);
            v49 = v_shuffle32x4(v45, v47, 1, 3, 5, 7);
            v50 = insert128(v44, (uint64_t)(v42 >> 64), 0, 64);
            v33 = v_shuffle32x4(v46, v50, 0, 2, 4, 6);
            v35 = v_shuffle32x4(v46, v50, 1, 3, 5, 7);
            v51 = v_fadd32x4(v_fmul32x4(v48, v19), v39);
            v52 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v48, v18), v38), v_fmul32x4(v49, v19)), v_fmul32x4(v51, v23));
            v53 = insert128(v51, (uint64_t)v52, 64, 64);
            v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v48, v21), v_fmul32x4(v49, v18)), v_fmul32x4(v33, v19)), v_fmul32x4(v27, v51)), v_fmul32x4(v52, v23));
            v54 = insert128(v52, (uint64_t)(v51 >> 64), 0, 64);
            v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v49, v21), v_fmul32x4(v33, v18)), v_fmul32x4(v35, v19)), v_fmul32x4(v27, v52)), v_fmul32x4(v34, v23));
            v55 = insert128(v36, (uint64_t)(v34 >> 64), 0, 64);
            v56 = insert128(v34, (uint64_t)v36, 64, 64);
            *(uint128_u *)((uint64_t)v8 + v40) = v_shuffle32x4(v53, v56, 0, 2, 4, 6);
            *(uint128_u *)((uint64_t)(v8 >> 64) + v40) = v_shuffle32x4(v53, v56, 1, 3, 5, 7);
            *(uint128_u *)((uint64_t)v10 + v40) = v_shuffle32x4(v54, v55, 0, 2, 4, 6);
            *(uint128_u *)((uint64_t)(v10 >> 64) + v40) = v_shuffle32x4(v54, v55, 1, 3, 5, 7);
            v57 = (uint32_t)v37 + 4;
            v37 = v57;
            v38 = v_fadd32x4(v_fmul32x4(v35, v21), v_fmul32x4(v27, v36));
            v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v33, v21), v_fmul32x4(v35, v18)), v_fmul32x4(v27, v34)), v_fmul32x4(v36, v23));
        } while (v57 < v1);
    }
    v58 = insert128(v33, (uint64_t)v35, 64, 64);
    v59 = insert128(v34, (uint64_t)v36, 64, 64);
    v60 = insert128(v35, (uint64_t)(v33 >> 64), 0, 64);
    *(uint128_u *)a4->f0x0_64 = v_shuffle32x4(v59, v58, 0, 2, 4, 6);
    v61 = insert128(v36, (uint64_t)(v34 >> 64), 0, 64);
    *(uint128_u *)a4->f0x8_64 = v_shuffle32x4(v59, v58, 1, 3, 5, 7);
    *(uint128_u *)a4->f0x10_64 = v_shuffle32x4(v61, v60, 0, 2, 4, 6);
    *(uint128_u *)a4->f0x18_64 = v_shuffle32x4(v61, v60, 1, 3, 5, 7);
    return;
}
