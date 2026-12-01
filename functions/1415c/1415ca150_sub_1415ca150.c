/* sub_1415ca150 @ 0x1415ca150
 * 245 bytes, 4 blocks, 57 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1415ca150(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415ca150_1 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[8];
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint8_t _pad_0x30[8];
    union { uint64_t f0x38_64; double f0x38_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca150_1) == 64, "");

struct s_1415ca150_0 { /* likely: the fields this function accesses */
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ca150_0) == 64, "");

// 0x1415ca150 sub_1415ca150 (245 bytes)
// likely: the result (heuristic)
uint128_t sub_1415ca150(struct s_1415ca150_0 *a1, struct s_1415ca150_1 *a2)
{
    double v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9;

    v1 = a2->f0x28_f64;
    v2 = v1 * a2->f0x0_f64 - a2->f0x20_f64 * a2->f0x8_f64;
    if (f64_unordered(v2, 0.0) || f64_lessgreater(v2, 0.0)) {
        v3 = 1.0 / v2;
        v4 = v1 * v3;
        a1->f0x0_f64 = v4;
        v5 = v3 * a2->f0x0_f64;
        a1->f0x28_f64 = v5;
        v6 = as_f64(as_u64(v3 * a2->f0x8_f64) ^ 0x8000000000000000);
        a1->f0x8_f64 = v6;
        v7 = as_f64(as_u64(v3 * a2->f0x20_f64) ^ 0x8000000000000000);
        a1->f0x20_f64 = v7;
        a1->f0x18_64 = as_u64(a2->f0x38_f64 * v6 + a2->f0x18_f64 * v4) ^ 0x8000000000000000;
        v8 = a2->f0x38_f64 * v5;
        a1->f0x38_64 = as_u64(a2->f0x18_f64 * v7 + v8) ^ 0x8000000000000000;
        return (uint128_t)as_u64(v8);
    }
    a1->f0x0_64 = 0x3ff0000000000000;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0x3ff0000000000000;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x18_64 = a2->f0x18_64 ^ 0x8000000000000000;
    v9 = (uint128_t)a2->f0x38_64 ^ u128(0x8000000000000000, 0x8000000000000000);
    a1->f0x38_64 = v9;
    return v9;
}
