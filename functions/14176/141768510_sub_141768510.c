/* sub_141768510 @ 0x141768510
 * 1432 bytes, 3 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_141768510(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141767ad0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141768510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[24];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    union { uint64_t f0x80_64; double f0x80_f64; };
    union { uint64_t f0x88_64; double f0x88_f64; };
    union { uint64_t f0x90_64; double f0x90_f64; };
    union { uint64_t f0x98_64; double f0x98_f64; };
    union { uint64_t f0xa0_64; double f0xa0_f64; };
    union { uint64_t f0xa8_64; double f0xa8_f64; };
    union { uint64_t f0xb0_64; double f0xb0_f64; };
    union { uint64_t f0xb8_64; double f0xb8_f64; };
    union { uint64_t f0xc0_64; double f0xc0_f64; };
    union { uint64_t f0xc8_64; double f0xc8_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768510_0) == 208, "");

// 0x141768510 sub_141768510 (1432 bytes)
// likely: that there is no result (heuristic)
void sub_141768510(struct s_141768510_0 *a1, void *a2)
{
    void *v1, *v5;
    uint32_t v2, v17;
    uint64_t v3, v4, v6, v18, v19, v20, v27;
    double v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;

    v1 = (void *)a1->f0x50_64;
    v2 = a1->f0x48_32;
    v3 = (int32_t)a1->f0x70_32;
    v4 = (int32_t)a1->f0x74_32;
    a1->f0xc8_64 = 0;
    a1->f0xc0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x88_64 = 0;
    a1->f0x80_64 = 0;
    v5 = a2 + 32;
    v6 = 0;
    v7 = 0.0;
    v8 = 0.0;
    v9 = 0.0;
    v10 = 0.0;
    v11 = 0.0;
    v12 = 0.0;
    v13 = 0.0;
    v14 = 0.0;
    v15 = 0.0;
    v16 = 0.0;
    do {
        v17 = v6 + 1;
        v18 = *(uint32_u *)v5 * v2 + (uint64_t)v1;
        v19 = v4 << 2;
        v20 = v3 << 2;
        v21 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v18 + v20)));
        v22 = v21 * v21;
        v23 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v18 + v19)));
        v24 = v23 * v23;
        v25 = v22 * v21;
        v26 = v24 * v23;
        v27 = *(uint32_u *)(a2 + ((uint64_t)(v17 % 3) << 2) + 32) * v2 + (uint64_t)v1;
        v28 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v27 + v19)));
        v29 = v28 * v28;
        v30 = v28 - v23;
        v31 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v27 + v20)));
        v32 = v31 - v21;
        v33 = v31 * v31;
        v34 = v29 * v28;
        v35 = (v28 + v23) * v28 + v24;
        v36 = (v31 + v31) * v21;
        v37 = v31 + v21;
        v38 = v35 * v28 + v26;
        v39 = v37 * v31 + v22;
        v40 = v33 * 3.0 + v36 + v22;
        v41 = v36 + v33 + v22 * 3.0;
        v15 = v15 + v37 * v30;
        v16 = v16 + v39 * v30;
        v42 = v39 * v31 + v25;
        a1->f0x88_f64 = v16;
        a1->f0x80_f64 = v15;
        v7 = v7 + v42 * v30;
        a1->f0x98_f64 = v7;
        v8 = v8 + (v25 * v21 + v42 * v31) * v30;
        a1->f0xb0_f64 = v8;
        v9 = v9 + v35 * v32;
        a1->f0x90_f64 = v9;
        v10 = v10 + v38 * v32;
        a1->f0xa8_f64 = v10;
        v11 = v11 + (v26 * v23 + v38 * v28) * v32;
        a1->f0xc8_f64 = v11;
        v12 = v12 + (v40 * v28 + v41 * v23) * v30;
        a1->f0xa0_f64 = v12;
        v13 = v13 + ((v33 * v31 * 4.0 + v40 * v21) * v28 + (v41 * v31 + v25 * 4.0) * v23) * v30;
        a1->f0xb8_f64 = v13;
        v14 = ((v29 * 3.0 * v23 + v34 * 4.0 + (v28 + v28) * v24 + v26) * v31 + ((v29 + v29) * v23 + v34 + v28 * 3.0 * v24 + v26 * 4.0) * v21) * v32 + v14;
        a1->f0xc0_f64 = v14;
        v5 = v5 + 4;
        v6 = v17;
    } while (v17 < 3);
    a1->f0x88_f64 = v16 * 0.16666666666666666;
    a1->f0x80_f64 = v15 * 0.5;
    a1->f0x98_f64 = v7 * 0.08333333333333333;
    a1->f0x90_f64 = v9 * -0.16666666666666666;
    a1->f0xb8_f64 = v13 * 0.016666666666666666;
    a1->f0xb0_f64 = v8 * 0.05;
    a1->f0xa8_f64 = v10 * -0.08333333333333333;
    a1->f0xc8_f64 = v11 * -0.05;
    a1->f0xa0_f64 = v12 * 0.041666666666666664;
    a1->f0xc0_f64 = v14 * -0.016666666666666666;
    return;
}
