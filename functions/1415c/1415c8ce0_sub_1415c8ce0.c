/* sub_1415c8ce0 @ 0x1415c8ce0
 * 460 bytes, 1 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f64@xmm0 sub_1415c8ce0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c8ce0_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint64_t f0x30_64; double f0x30_f64; };
    union { uint64_t f0x38_64; double f0x38_f64; };
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
    union { uint64_t f0x60_64; double f0x60_f64; };
    union { uint64_t f0x68_64; double f0x68_f64; };
    union { uint64_t f0x70_64; double f0x70_f64; };
    union { uint64_t f0x78_64; double f0x78_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8ce0_0) == 128, "");

// 0x1415c8ce0 sub_1415c8ce0 (460 bytes)
// likely: the result (heuristic)
double sub_1415c8ce0(struct s_1415c8ce0_0 *a1)
{
    double v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = a1->f0x58_f64;
    v2 = a1->f0x78_f64;
    v3 = a1->f0x48_f64;
    v4 = a1->f0x68_f64;
    v5 = a1->f0x60_f64;
    v6 = a1->f0x70_f64;
    v7 = a1->f0x50_f64;
    v8 = a1->f0x38_f64;
    v9 = v7 * v2 - v1 * v6;
    v10 = a1->f0x40_f64;
    v11 = a1->f0x20_f64;
    v12 = v3 * v2 - v4 * v1;
    v13 = a1->f0x30_f64;
    v14 = v3 * v6 - v4 * v7;
    v15 = v10 * v2 - v5 * v1;
    v16 = a1->f0x28_f64;
    v17 = v10 * v4 - v5 * v3;
    v18 = v10 * v6 - v5 * v7;
    return (v16 * v9 - v13 * v12 + v8 * v14) * a1->f0x0_f64 - (v11 * v9 - v15 * v13 + v18 * v8) * a1->f0x8_f64 + (v11 * v12 - v15 * v16 + v17 * v8) * a1->f0x10_f64 - (v11 * v14 - v18 * v16 + v17 * v13) * a1->f0x18_f64;
}
