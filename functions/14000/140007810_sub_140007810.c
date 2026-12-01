/* sub_140007810 @ 0x140007810
 * 40 bytes, 3 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140007810(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140007810 sub_140007810 (40 bytes)
// likely: the result (heuristic)
int32_t sub_140007810(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v3;
    int32_t v2;

    v1 = 0;
    do {
        v2 = (uint32_t)a2 - 1;
        v3 = v1 | ((uint32_t)a1 & 1);
        a1 = (uint32_t)a1 >> 1;
        a2 = (uint32_t)v2;
        v1 = v3 << 1;
    } while (v2 > 0);
    return v3 & 0x7fffffff;
}
