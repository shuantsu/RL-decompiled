/* sub_140b85650 @ 0x140b85650
 * 102 bytes, 7 blocks, 34 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423c1734 g_1423c1734 read 4
 * interface:
 *   signature: i32@rax sub_140b85650(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b85650 sub_140b85650 (102 bytes)
// likely: the result (heuristic)
int32_t sub_140b85650(int32_t a1)
{
    uint64_t rax; // = rax at entry
    int32_t v1, v2;
    uint32_t v3, v4, v5;

    v1 = -a1;
    v2 = v1 < 0 ? a1 : v1;
    if (*(uint32_u *)&g_1423c1734 == 0) {
        return v2;
    }
    if (v2 != 0) {
        v3 = (uint32_t)(v2 == 0 ? rax : (uint64_t)(31 - clz32((uint32_t)v2))) << 26;
        if (v2 == 1) {
            return 1;
        }
        v4 = v2 - 1;
        rax = v3;
        v5 = (int32_t)(0x7c000000 - v3) >> 31;
    } else {
        v4 = v2 - 1;
        v5 = 0xffffffff;
    }
    return (uint32_t)1 << ((uint8_t)((32 - (31 - (uint32_t)(v4 == 0 ? rax : (uint64_t)(31 - clz32(v4))))) & ~v5) & 0x1f);
}
