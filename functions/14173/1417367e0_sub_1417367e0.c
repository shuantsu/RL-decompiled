/* sub_1417367e0 @ 0x1417367e0
 * 59 bytes, 3 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417367e0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417367e0 sub_1417367e0 (59 bytes)
// likely: the result (heuristic)
uint64_t sub_1417367e0(uint64_t a1)
{
    uint64_t v1;

    if (a1 > 0x7fffff) {
        v1 = (uint64_t)1 << (((uint8_t)(a1 == 0 ? a1 : 63 - clz64(a1)) - 3) & 0x3f);
        return (a1 - 1 + v1) & -v1;
    }
    return (a1 + 8191) & 0xffffffffffffe000;
}
