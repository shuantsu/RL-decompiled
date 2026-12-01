/* sub_14106b520 @ 0x14106b520
 * 904 bytes, 8 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106b520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14106b520_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_14106b520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b520_0) == 24, "");

struct s_14106b520_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14106b520_34 * */
    uint64_t f0x8_64; /* struct s_14106b520_33 * */
    uint64_t f0x10_64; /* struct s_14106b520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b520_2) == 24, "");

struct s_14106b520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b520_1) == 24, "");

struct s_14106b520_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b520_3) == 24, "");

struct s_14106b520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b520_32) == 20, "");

struct s_14106b520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b520_33) == 20, "");

struct s_14106b520_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106b520_34) == 20, "");

// 0x14106b520 sub_14106b520 (904 bytes)
// likely: that there is no result (heuristic)
void sub_14106b520(struct s_14106b520_0 *a1, struct s_14106b520_1 *a2, struct s_14106b520_2 *a3, struct s_14106b520_3 *a4, uint32_t a5)
{
    uint32_t v1, v51;
    uint128_t v2, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v52, v53;
    struct s_14106b520_32 *v3;
    void *v4, *v7;
    struct s_14106b520_33 *v5;
    struct s_14106b520_34 *v8;
    uint64_t v34, v37;

    v1 = a5;
    v2 = *(uint128_u *)a1;
    v3 = (struct s_14106b520_32 *)a3->f0x10_64;
    v4 = (void *)a1->f0x10_64;
    v5 = (struct s_14106b520_33 *)a3->f0x8_64;
    v6 = *(uint128_u *)a2;
    v7 = (void *)a2->f0x10_64;
    v8 = (struct s_14106b520_34 *)a3->f0x0_64;
    v9 = *(uint128_u *)v8;
    v10 = *(uint128_u *)v5;
    v11 = *(uint128_u *)v3;
    v12 = insert128(v9, (uint64_t)v10, 64, 64);
    v13 = insert128(v10, (uint64_t)(v9 >> 64), 0, 64);
    v14 = (uint64_t)(v11 >> 64);
    v15 = v_shuffle32x4(v13, v14, 0, 2, 4, 6);
    v16 = v_shuffle32x4(v13, v14, 1, 3, 5, 7) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = insert128(v11, 0, 64, 64);
    v18 = v_shuffle32x4(v12, v17, 0, 2, 4, 6);
    v19 = v_shuffle32x4(v12, v17, 1, 3, 5, 7);
    v20 = *(uint128_u *)a4->f0x0_64;
    v21 = (((uint128_t)(uint64_t)v3->f0x10_32 << 64) | (((uint64_t)v5->f0x10_32 << 32) | v8->f0x10_32)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v22 = *(uint128_u *)a4->f0x8_64;
    v23 = insert128(v20, (uint64_t)v22, 64, 64);
    v24 = insert128(v22, (uint64_t)(v20 >> 64), 0, 64);
    v25 = *(uint128_u *)a4->f0x10_64;
    v26 = (uint64_t)(v25 >> 64);
    v27 = v_shuffle32x4(v24, v26, 1, 3, 5, 7);
    v28 = insert128(v25, 0, 64, 64);
    v29 = v_shuffle32x4(v23, v28, 1, 3, 5, 7);
    if (v1 == 0) {
        v30 = v2;
        v31 = v2;
        v32 = v2;
        v33 = v2;
    } else {
        v34 = 0;
        v35 = v_fadd32x4(v_fmul32x4(v21, v29), v_fmul32x4(v15, v27));
        v36 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v26, 0, 2, 4, 6), v15), v_fmul32x4(v_shuffle32x4(v23, v28, 0, 2, 4, 6), v21)), v_fadd32x4(v_fmul32x4(v16, v29), v_fmul32x4(v19, v27)));
        for (;;) {
            v37 = v34 << 2;
            v38 = *(uint128_u *)((uint64_t)v2 + v37);
            v39 = *(uint128_u *)(v4 + v37);
            v40 = *(uint128_u *)((uint64_t)(v2 >> 64) + v37);
            v41 = (uint64_t)(v39 >> 64);
            v42 = insert128(v38, (uint64_t)v40, 64, 64);
            v43 = insert128(v40, (uint64_t)(v38 >> 64), 0, 64);
            v31 = v_shuffle32x4(v43, v41, 0, 2, 4, 6);
            v33 = v_shuffle32x4(v43, v41, 1, 3, 5, 7);
            v44 = insert128(v39, 0, 64, 64);
            v45 = v_shuffle32x4(v42, v44, 0, 2, 4, 6);
            v46 = v_shuffle32x4(v42, v44, 1, 3, 5, 7);
            v47 = v_fadd32x4(v_fmul32x4(v18, v45), v36);
            v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v19, v45), v35), v_fmul32x4(v18, v46)), v_fmul32x4(v47, v16));
            v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v19, v46), v_fmul32x4(v15, v45)), v_fmul32x4(v18, v31)), v_fmul32x4(v21, v47)), v_fmul32x4(v48, v16));
            v49 = insert128(v47, (uint64_t)v48, 64, 64);
            v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v19, v31), v_fmul32x4(v15, v46)), v_fmul32x4(v18, v33)), v_fmul32x4(v21, v48)), v_fmul32x4(v30, v16));
            v50 = insert128(v30, (uint64_t)v32, 64, 64);
            *(uint128_u *)((uint64_t)v6 + v37) = v_shuffle32x4(v49, v50, 0, 2, 4, 6);
            *(uint128_u *)((uint64_t)(v6 >> 64) + v37) = v_shuffle32x4(v49, v50, 1, 3, 5, 7);
            *(uint128_u *)(v7 + v37) = v_shuffle32x4(insert128(v48, (uint64_t)(v47 >> 64), 0, 64), insert128(v32, (uint64_t)(v30 >> 64), 0, 64), 0, 2, 4, 6);
            v51 = (uint32_t)v34 + 4;
            if (v51 >= v1) break;
            v34 = v51;
            v35 = v_fadd32x4(v_fmul32x4(v21, v32), v_fmul32x4(v15, v33));
            v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v19, v33), v_fmul32x4(v15, v31)), v_fmul32x4(v21, v30)), v_fmul32x4(v32, v16));
        }
    }
    v52 = insert128(v30, (uint64_t)v32, 64, 64);
    v53 = insert128(v31, (uint64_t)v33, 64, 64);
    *(uint128_u *)a4->f0x0_64 = v_shuffle32x4(v52, v53, 0, 2, 4, 6);
    *(uint128_u *)a4->f0x8_64 = v_shuffle32x4(v52, v53, 1, 3, 5, 7);
    *(uint128_u *)a4->f0x10_64 = v_shuffle32x4(insert128(v32, (uint64_t)(v30 >> 64), 0, 64), insert128(v33, (uint64_t)(v31 >> 64), 0, 64), 0, 2, 4, 6);
    return;
}
