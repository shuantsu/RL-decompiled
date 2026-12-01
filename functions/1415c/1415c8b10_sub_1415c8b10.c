/* sub_1415c8b10 @ 0x1415c8b10
 * 291 bytes, 1 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c8b3b cos (import)
 *   0x1415c8b47 sin (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1415c8b10(i64 a0@rcx, v128 a1@xmm1 (likely))  [parameters likely, at least these (a call without a summary may also read rdx, r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c8b10_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint64_t f0x30_64;
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c8b10_0) == 64, "");

// 0x1415c8b10 sub_1415c8b10 (291 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_1415c8b10_0 *sub_1415c8b10(struct s_1415c8b10_0 *a1, uint128_t a2)
{
    uint128_t v1, v2;
    double v3, v4, v5, v6, v7, v8, v9;

    v1 = cos(a2) /* likely */;
    v2 = sin(a2) /* likely */;
    v3 = a1->f0x18_f64;
    v4 = a1->f0x38_f64;
    v5 = a1->f0x0_f64;
    v6 = a1->f0x20_f64;
    v7 = a1->f0x8_f64;
    v8 = a1->f0x28_f64;
    v9 = as_f64((uint64_t)v2 ^ 0x8000000000000000);
    a1->f0x0_f64 = v9 * v6 + v5 * as_f64((uint64_t)v1);
    a1->f0x20_f64 = v5 * as_f64((uint64_t)v2) + v6 * as_f64((uint64_t)v1);
    a1->f0x8_f64 = v9 * v8 + v7 * as_f64((uint64_t)v1);
    a1->f0x28_f64 = v7 * as_f64((uint64_t)v2) + v8 * as_f64((uint64_t)v1);
    a1->f0x10_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_f64 = v3 * as_f64((uint64_t)v2) + v4 * as_f64((uint64_t)v1) + 0.0;
    a1->f0x18_f64 = v9 * v4 + v3 * as_f64((uint64_t)v1) + 0.0;
    return a1;
}
