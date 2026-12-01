/* sub_141768100 @ 0x141768100
 * 663 bytes, 3 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_141768100(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141767ad0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141768100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint64_t f0x30_64; double f0x30_f64; };
    union { uint64_t f0x38_64; double f0x38_f64; };
    uint8_t _pad_0x40[240];
    union { uint64_t f0x130_64; double f0x130_f64; };
    union { uint64_t f0x138_64; double f0x138_f64; };
    union { uint64_t f0x140_64; double f0x140_f64; };
    union { uint64_t f0x148_64; double f0x148_f64; };
    union { uint64_t f0x150_64; double f0x150_f64; };
    union { uint64_t f0x158_64; double f0x158_f64; };
    union { uint64_t f0x160_64; double f0x160_f64; };
    union { uint64_t f0x168_64; double f0x168_f64; };
    union { uint64_t f0x170_64; double f0x170_f64; };
    union { uint64_t f0x178_64; double f0x178_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768100_0) == 384, "");

struct s_141768100_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768100_1) == 72, "");

// 0x141768100 sub_141768100 (663 bytes)
// likely: the result (heuristic)
double sub_141768100(struct s_141768100_0 *a1, struct s_141768100_1 *a2)
{
    double v1, v2, v3, v8, v10, v11, v16, v25;
    uint128_t v4, v5, v6, v19, v21, v22, v23, v24, v26, v27, v28;
    float v7, v12, v13, v14, v15, v17, v18, v20;
    uint64_t v9;

    v1 = a1->f0x130_f64;
    v2 = a1->f0x38_f64;
    v3 = v2 * v1;
    a1->f0x30_f64 = v3;
    if (!f64_lessgreater(v1, 0.0)) {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0.0f;
    } else {
        v8 = 1.0 / v1;
        v9 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(v8 * a1->f0x148_f64), 0, 64));
        v4 = v9;
        v5 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(v8 * a1->f0x138_f64), 0, 64));
        v6 = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(v8 * a1->f0x140_f64), 0, 64));
        v7 = as_f32((uint32_t)v9);
    }
    v10 = a1->f0x150_f64;
    v11 = a1->f0x158_f64;
    v12 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v3)));
    v13 = as_f32((uint32_t)v5) * v12;
    v14 = as_f32((uint32_t)v6) * v12;
    v15 = as_f32((uint32_t)v4) * v12;
    v16 = a1->f0x160_f64;
    v17 = as_f32((uint32_t)v5) * v13;
    v18 = as_f32((uint32_t)v6) * v14;
    v19 = (uint128_t)as_u64(v2 * a1->f0x178_f64) ^ 0x8000000000000000;
    v20 = as_f32((uint32_t)v4) * v15;
    v21 = v_shuffle64x2(v19, (uint128_t)as_u64(v2 * a1->f0x170_f64) ^ 0x8000000000000000, 0, 2);
    v22 = v_shuffle64x2(v19, (uint128_t)as_u64(v2 * a1->f0x168_f64) ^ 0x8000000000000000, 0, 2);
    v23 = v_shuffle64x2(v22, v22, 1, 3);
    v24 = v_shuffle64x2(v21, v21, 1, 3);
    v25 = (v10 + v11) * v2 + (double)as_f32(as_u32(v17 + v18) ^ 0x80000000);
    v26 = insert128(v23, as_u64(as_f64((uint64_t)v23) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v5, as_u32(v13 * as_f32((uint32_t)v6)), 0, 32)))), 0, 64);
    v27 = insert128(v24, as_u64(as_f64((uint64_t)v24) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v6, as_u32(v14 * v7), 0, 32)))), 0, 64);
    v28 = (uint128_t)as_u64(as_f64((uint64_t)v22) + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v5, as_u32(as_f32((uint32_t)v5) * v15), 0, 32))));
    *(uint128_u *)a2 = v_shuffle64x2((uint128_t)as_u64((v11 + v16) * v2 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v4, as_u32(v20 + v18), 0, 32)))), v26, 0, 2);
    *(uint128_u *)((void *)a2 + 16) = v_shuffle64x2(v28, v26, 0, 2);
    *(uint128_u *)((void *)a2 + 32) = v_shuffle64x2((uint128_t)as_u64((v10 + v16) * v2 + (double)as_f32(as_u32(v17 + v20) ^ 0x80000000)), v27, 0, 2);
    *(uint128_u *)((void *)a2 + 48) = v_shuffle64x2(v28, v27, 0, 2);
    a2->f0x40_f64 = v25;
    return v25;
}
