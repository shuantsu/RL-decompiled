/* sub_1400d5c70 @ 0x1400d5c70
 * 44 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1400d5c70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400d5c70 sub_1400d5c70 (44 bytes)
// likely: the result (heuristic)
uint128_t sub_1400d5c70(void *a1)
{
    *(uint64_u *)(a1 + 48) = 0x1f83d9abfb41bd6b;
    *(uint64_u *)(a1 + 56) = 0x5be0cd19137e2179;
    *(uint64_u *)(a1 + 32) = 0x510e527fade682d1;
    *(uint64_u *)(a1 + 40) = 0x9b05688c2b3e6c1f;
    *(uint64_u *)(a1 + 16) = 0x3c6ef372fe94f82b;
    *(uint64_u *)(a1 + 24) = 0xa54ff53a5f1d36f1;
    *(uint64_u *)a1 = 0x6a09e667f3bcc908;
    *(uint64_u *)(a1 + 8) = 0xbb67ae8584caa73b;
    return u128(0xbb67ae8584caa73b, 0x6a09e667f3bcc908);
}
