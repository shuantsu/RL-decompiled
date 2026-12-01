/* sub_1415d1290 @ 0x1415d1290
 * 27 bytes, 1 blocks, 7 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_1415d1290(i64 a0@rcx, i64 a1@rdx (unused), v128 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm2}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415d1290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    union { uint64_t f0x50_64; double f0x50_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415d1290_0) == 88, "");

// 0x1415d1290 sub_1415d1290 (27 bytes)
// likely: the result (heuristic)
uint128_t sub_1415d1290(struct s_1415d1290_0 *a1, uint64_t a2, uint128_t a3)
{
    void *v1;
    uint128_t v2, v3;
    double v4;

    v1 = (void *)a1 + 64;
    v2 = v_shuffle64x2(a3, a3, 0, 2);
    v3 = v_fmul64x2(*(uint128_u *)v1, v2);
    v4 = as_f64((uint64_t)v2) * a1->f0x50_f64;
    *(uint128_u *)v1 = v3;
    a1->f0x50_f64 = v4;
    return v3;
}
