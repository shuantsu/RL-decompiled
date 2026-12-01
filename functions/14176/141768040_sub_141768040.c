/* sub_141768040 @ 0x141768040
 * 185 bytes, 1 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f64@xmm0 sub_141768040(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141768040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    union { uint64_t f0x38_64; double f0x38_f64; };
    uint8_t _pad_0x40[272];
    union { uint64_t f0x150_64; double f0x150_f64; };
    union { uint64_t f0x158_64; double f0x158_f64; };
    union { uint64_t f0x160_64; double f0x160_f64; };
    union { uint64_t f0x168_64; double f0x168_f64; };
    union { uint64_t f0x170_64; double f0x170_f64; };
    union { uint64_t f0x178_64; double f0x178_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768040_0) == 384, "");

struct s_141768040_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint64_t f0x40_64; double f0x40_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141768040_1) == 72, "");

// 0x141768040 sub_141768040 (185 bytes)
// likely: the result (heuristic)
double sub_141768040(struct s_141768040_0 *a1, struct s_141768040_1 *a2)
{
    double v1, v2, v3, v4, v5;
    uint128_t v6, v7, v8;

    v1 = a1->f0x158_f64;
    v2 = a1->f0x150_f64;
    v3 = a1->f0x160_f64;
    v4 = a1->f0x38_f64;
    v5 = (v2 + v1) * v4;
    v6 = (uint128_t)as_u64(v4 * a1->f0x168_f64) ^ 0x8000000000000000;
    v7 = (uint128_t)as_u64(v4 * a1->f0x170_f64) ^ 0x8000000000000000;
    v8 = (uint128_t)as_u64(v4 * a1->f0x178_f64) ^ 0x8000000000000000;
    *(uint128_u *)a2 = v_shuffle64x2((uint128_t)as_u64((v1 + v3) * v4), v6, 0, 2);
    *(uint128_u *)((void *)a2 + 16) = v_shuffle64x2(v8, v6, 0, 2);
    *(uint128_u *)((void *)a2 + 32) = v_shuffle64x2((uint128_t)as_u64((v2 + v3) * v4), v7, 0, 2);
    *(uint128_u *)((void *)a2 + 48) = v_shuffle64x2(v8, v7, 0, 2);
    a2->f0x40_f64 = v5;
    return v5;
}
