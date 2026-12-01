/* sub_1415ca370 @ 0x1415ca370
 * 481 bytes, 1 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ca422 sqrt (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1415ca370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ca370_3 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca370_3) == 24, "");

struct s_1415ca370_2 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca370_2) == 24, "");

struct s_1415ca370_1 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca370_1) == 24, "");

struct s_1415ca370_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    uint64_t f0x18_64;
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint64_t f0x30_64; double f0x30_f64; };
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca370_0) == 96, "");

// 0x1415ca370 sub_1415ca370 (481 bytes)
// likely: that there is no result (heuristic)
void sub_1415ca370(struct s_1415ca370_0 *a1, struct s_1415ca370_1 *a2, struct s_1415ca370_2 *a3, struct s_1415ca370_3 *a4)
{
    double v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = a3->f0x8_f64;
    v2 = a4->f0x0_f64;
    v3 = a3->f0x0_f64;
    v4 = a3->f0x10_f64;
    v5 = a4->f0x8_f64 * v4 - a4->f0x10_f64 * v1;
    v6 = v3 * a4->f0x10_f64 - v2 * v4;
    v7 = v5 * v5;
    v8 = v2 * v1 - v3 * a4->f0x8_f64;
    v9 = v8 * v8;
    v10 = as_f64((uint64_t)sqrt(v6 * v6 + v7 + v9, v7, v9) /* likely */);
    v11 = v6 / v10;
    v12 = v5 / v10;
    a1->f0x8_f64 = v11;
    a1->f0x0_f64 = v12;
    v13 = v8 / v10;
    a1->f0x10_f64 = v13;
    v14 = v12 * a2->f0x0_f64;
    v15 = v1 * v13 - v4 * v11;
    v16 = v11 * a2->f0x8_f64;
    v17 = v13 * a2->f0x10_f64;
    v18 = v3 * v11 - v1 * v12;
    a1->f0x20_f64 = v15;
    v19 = v4 * v12 - v3 * v13;
    a1->f0x30_f64 = v18;
    a1->f0x28_f64 = v19;
    a1->f0x18_64 = as_u64(v16 + v14 + v17) ^ 0x8000000000000000;
    a1->f0x38_64 = as_u64(v19 * a2->f0x8_f64 + v15 * a2->f0x0_f64 + v18 * a2->f0x10_f64) ^ 0x8000000000000000;
    a1->f0x40_64 = a3->f0x0_64;
    a1->f0x48_64 = a3->f0x8_64;
    a1->f0x50_64 = a3->f0x10_64;
    a1->f0x58_64 = as_u64(a3->f0x8_f64 * a2->f0x8_f64 + a2->f0x0_f64 * a3->f0x0_f64 + a2->f0x10_f64 * a3->f0x10_f64) ^ 0x8000000000000000;
    return;
}
