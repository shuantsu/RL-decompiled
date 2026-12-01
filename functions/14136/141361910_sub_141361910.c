/* sub_141361910 @ 0x141361910
 * 28 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: v128@xmm0 sub_141361910(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413617f0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141361910 sub_141361910 (28 bytes)
// likely: the result (heuristic)
uint128_t sub_141361910(void *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3;

    v1 = a1 + 16;
    v2 = v_fmul32x4(*(uint128_u *)a1, *(uint128_u *)a2);
    v3 = v_fadd32x4(*(uint128_u *)(a2 + 16), v_fmul32x4(*(uint128_u *)v1, *(uint128_u *)a2));
    *(uint128_u *)a1 = v2;
    *(uint128_u *)v1 = v3;
    return v2;
}
