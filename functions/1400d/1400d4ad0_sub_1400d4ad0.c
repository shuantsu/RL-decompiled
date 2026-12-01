/* sub_1400d4ad0 @ 0x1400d4ad0
 * 22 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1400d4ad0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400d4ad0 sub_1400d4ad0 (22 bytes)
// likely: the result (heuristic)
uint128_t sub_1400d4ad0(void *a1)
{
    *(uint64_u *)(a1 + 16) = 0x68581511ffc00b31;
    *(uint64_u *)(a1 + 24) = 0xbefa4fa464f98fa7;
    *(uint64_u *)a1 = 0x367cd507c1059ed8;
    *(uint64_u *)(a1 + 8) = 0xf70e59393070dd17;
    return u128(0xf70e59393070dd17, 0x367cd507c1059ed8);
}
