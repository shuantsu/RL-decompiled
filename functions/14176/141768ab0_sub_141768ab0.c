/* sub_141768ab0 @ 0x141768ab0
 * 1006 bytes, 1 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141768af6 sub_141768510
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141768ab0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141767ad0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141768ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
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
    union { uint64_t f0xd0_64; double f0xd0_f64; };
    union { uint64_t f0xd8_64; double f0xd8_f64; };
    uint64_t f0xe0_64;
    union { uint64_t f0xe8_64; double f0xe8_f64; };
    union { uint64_t f0xf0_64; double f0xf0_f64; };
    union { uint64_t f0xf8_64; double f0xf8_f64; };
    union { uint64_t f0x100_64; double f0x100_f64; };
    union { uint64_t f0x108_64; double f0x108_f64; };
    uint64_t f0x110_64;
    union { uint64_t f0x118_64; double f0x118_f64; };
    uint64_t f0x120_64;
    union { uint64_t f0x128_64; double f0x128_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768ab0_0) == 304, "");

// 0x141768ab0 sub_141768ab0 (1006 bytes)
// likely: that there is no result (heuristic)
void sub_141768ab0(struct s_141768ab0_0 *a1, void *a2)
{
    double v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32;
    uint64_t v5, v6;
    void *v13, *v14;

    sub_141768510(a1, a2);
    v1 = *(double_u *)(a2 + 24);
    v2 = a1->f0x88_f64;
    v3 = a1->f0x90_f64;
    v4 = 1.0 / *(double_u *)(a2 + ((int64_t)(int32_t)a1->f0x78_32 << 3));
    v5 = (int32_t)a1->f0x74_32;
    v6 = (int32_t)a1->f0x70_32;
    v7 = v1 * a1->f0x80_f64;
    v8 = a1->f0x98_f64;
    v9 = a1->f0xa8_f64;
    v10 = a1->f0xa0_f64;
    v11 = a1->f0xb0_f64;
    v12 = v4 * v4;
    a1->f0xd8_f64 = v3 * v4;
    a1->f0xd0_f64 = v2 * v4;
    v13 = a2 + (v5 << 3);
    v14 = a2 + (v6 << 3);
    v15 = v12 * v4;
    v16 = v3 * *(double_u *)v13 + v2 * *(double_u *)v14 + v7;
    a1->f0xe8_f64 = v8 * v4;
    a1->f0xe0_64 = as_u64(v16 * v12) ^ 0x8000000000000000;
    a1->f0xf0_f64 = v9 * v4;
    v17 = *(double_u *)v14;
    v18 = *(double_u *)v13;
    v19 = v17 * v2;
    v20 = v18 * v3;
    a1->f0xf8_f64 = ((v17 + v17) * v18 * v10 + v17 * v17 * v8 + v18 * v18 * v9 + (v19 + v19 + (v20 + v20) + v7) * v1) * v15;
    v21 = a1->f0xc8_f64;
    v22 = a1->f0xb8_f64;
    v23 = a1->f0xc0_f64;
    a1->f0x100_f64 = v11 * v4;
    a1->f0x108_f64 = v21 * v4;
    v24 = *(double_u *)v14;
    v25 = *(double_u *)v13;
    v26 = v24 * v24;
    v27 = v25 * v25;
    v28 = a1->f0x88_f64;
    a1->f0x110_64 = as_u64((v26 * 3.0 * v25 * v22 + v26 * v24 * v11 + v27 * v24 * 3.0 * v23 + v27 * v25 * v21 + ((v24 + v24) * v25 * v10 + v26 * a1->f0x98_f64 + v27 * v9) * v1 * 3.0 + ((v25 * v3 + v24 * v28) * 3.0 + v7) * (v1 * v1)) * (v15 * v4)) ^ 0x8000000000000000;
    a1->f0x118_f64 = v22 * v4;
    a1->f0x120_64 = as_u64((v21 * *(double_u *)v13 + v23 * *(double_u *)v14 + v9 * v1) * v12) ^ 0x8000000000000000;
    v29 = *(double_u *)v14;
    v30 = *(double_u *)v13;
    v31 = v30 * v10;
    v32 = v29 * a1->f0x98_f64;
    a1->f0x128_f64 = ((v29 + v29) * v30 * v22 + v29 * v29 * v11 + v30 * v30 * v23 + (v32 + v32 + (v31 + v31) + v28 * v1) * v1) * v15;
    return;
}
