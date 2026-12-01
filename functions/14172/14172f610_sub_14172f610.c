/* sub_14172f610 @ 0x14172f610
 * 142 bytes, 11 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14172f610(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14172f610 sub_14172f610 (142 bytes)
// likely: the result (heuristic)
uint64_t sub_14172f610(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    if ((uint32_t)a1 <= 64) {
        v1 = ((uint32_t)a1 - 1) >> 3;
        return (uint32_t)(((uint64_t)(v1 == 0 ? v1 : v1 | 1) << 3) + 8);
    }
    if ((uint32_t)a1 <= 1024) {
        v2 = a1 - 1;
        v3 = (uint32_t)((int32_t)128 >> ((uint8_t)(9 - (uint32_t)(v2 == 0 ? a2 : (uint64_t)(31 - clz32(v2)))) & 0x1f));
        return ((uint64_t)(uint32_t)a1 - 1 + v3) & -v3;
    }
    if ((uint32_t)a1 > 4032) {
        if ((uint32_t)a1 > 8128) {
            return 0xffffffff;
        }
        return (uint32_t)a1 < 5377 ? (uint32_t)5376 : 8128;
    }
    if ((uint32_t)a1 > 2688) {
        return 4032;
    }
    return (uint32_t)a1 < 1793 ? (uint32_t)1792 : 2688;
}
