/* sub_1415d09a0 @ 0x1415d09a0
 * 36 bytes, 1 blocks, 9 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f64@xmm0 sub_1415d09a0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d09a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint64_t f0x50_64; double f0x50_f64; };
    union { uint64_t f0x58_64; double f0x58_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d09a0_0) == 96, "");

// 0x1415d09a0 sub_1415d09a0 (36 bytes)
// likely: the result (heuristic)
double sub_1415d09a0(struct s_1415d09a0_0 *a1)
{
    void *v1;
    double v2, v3;

    v1 = (void *)a1 + 64;
    v2 = a1->f0x58_f64;
    *(uint128_u *)v1 = v_fdiv64x2(*(uint128_u *)v1, ((uint128_t)as_u64(v2) << 64) | as_u64(v2));
    v3 = a1->f0x50_f64 / v2;
    a1->f0x50_f64 = v3;
    return v3;
}
