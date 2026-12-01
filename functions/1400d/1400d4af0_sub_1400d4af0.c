/* sub_1400d4af0 @ 0x1400d4af0
 * 22 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1400d4af0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406fbc30_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1400d4af0 sub_1400d4af0 (22 bytes)
// likely: the result (heuristic)
uint128_t sub_1400d4af0(void *a1)
{
    *(uint64_u *)(a1 + 16) = 0x9b05688c510e527f;
    *(uint64_u *)(a1 + 24) = 0x5be0cd191f83d9ab;
    *(uint64_u *)a1 = 0xbb67ae856a09e667;
    *(uint64_u *)(a1 + 8) = 0xa54ff53a3c6ef372;
    return u128(0xa54ff53a3c6ef372, 0xbb67ae856a09e667);
}
