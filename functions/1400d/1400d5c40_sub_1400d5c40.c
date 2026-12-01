/* sub_1400d5c40 @ 0x1400d5c40
 * 44 bytes, 1 blocks, 9 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 4 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1400d5c40(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400d5c40 sub_1400d5c40 (44 bytes)
// likely: the result (heuristic)
uint128_t sub_1400d5c40(void *a1)
{
    *(uint64_u *)(a1 + 48) = 0xdb0c2e0d64f98fa7;
    *(uint64_u *)(a1 + 56) = 0x47b5481dbefa4fa4;
    *(uint64_u *)(a1 + 32) = 0x67332667ffc00b31;
    *(uint64_u *)(a1 + 40) = 0x8eb44a8768581511;
    *(uint64_u *)(a1 + 16) = 0x9159015a3070dd17;
    *(uint64_u *)(a1 + 24) = 0x152fecd8f70e5939;
    *(uint64_u *)a1 = 0xcbbb9d5dc1059ed8;
    *(uint64_u *)(a1 + 8) = 0x629a292a367cd507;
    return u128(0x629a292a367cd507, 0xcbbb9d5dc1059ed8);
}
