/* sub_1415c9fd0 @ 0x1415c9fd0
 * 381 bytes, 1 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ca00c memset (import)
 *   0x1415ca026 cosf (import)
 *   0x1415ca037 sinf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1415c9fd0(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415c9aa0_0 (likely: the first parameter of 3 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1415c9fd0_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c9fd0_2) == 24, "");

struct s_1415c9fd0_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    uint8_t _pad_0x18[8];
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint64_t f0x30_64; double f0x30_f64; };
    uint8_t _pad_0x38[8];
    union { uint64_t f0x40_64; double f0x40_f64; };
    union { uint64_t f0x48_64; double f0x48_f64; };
    union { uint64_t f0x50_64; double f0x50_f64; };
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c9fd0_0) == 128, "");

// 0x1415c9fd0 sub_1415c9fd0 (381 bytes)
// likely: the result (heuristic)
struct s_1415c9fd0_0 *sub_1415c9fd0(struct s_1415c9fd0_0 *a1, uint128_t a2, struct s_1415c9fd0_2 *a3)
{
    uint128_t v1, v3;
    double v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    memset(a1, 0, 128) /* likely */;
    v1 = insert128(a2, as_u32((float)as_f64((uint64_t)a2)), 0, 32);
    a1->f0x78_64 = 0x3ff0000000000000;
    v2 = (double)as_f32((uint32_t)cosf(v1) /* likely */);
    v3 = sinf(v1) /* likely */;
    v4 = a3->f0x10_f64;
    v5 = a3->f0x8_f64;
    v6 = 1.0 - v2;
    v7 = (double)as_f32((uint32_t)v3);
    v8 = a3->f0x0_f64;
    v9 = v4 * v7;
    v10 = v4 * v5 * v6;
    v11 = v4 * v8 * v6;
    v12 = v8 * v7;
    v13 = v8 * v5 * v6;
    a1->f0x0_f64 = v8 * v8 * v6 + v2;
    v14 = v5 * v7;
    a1->f0x8_f64 = v13 - v9;
    a1->f0x20_f64 = v9 + v13;
    a1->f0x10_f64 = v14 + v11;
    a1->f0x28_f64 = v5 * v5 * v6 + v2;
    a1->f0x40_f64 = v11 - v14;
    a1->f0x50_f64 = v4 * v4 * v6 + v2;
    a1->f0x48_f64 = v12 + v10;
    a1->f0x30_f64 = v10 - v12;
    return a1;
}
