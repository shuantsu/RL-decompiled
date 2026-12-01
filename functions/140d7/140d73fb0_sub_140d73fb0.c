/* sub_140d73fb0 @ 0x140d73fb0
 * 112 bytes, 7 blocks, 30 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 4
 * interface:
 *   signature: i8@rax sub_140d73fb0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d73fb0 sub_140d73fb0 (112 bytes)
// likely: the result (heuristic)
int8_t sub_140d73fb0(void)
{
    uint64_t v1, v2;
    uint32_t v3, v6;
    void *v4;
    int32_t v5;

    if (*(uint32_u *)&g_14250f558 == 0) {
        v1 = 0;
        return (v1 == 0 ? 0 : v1 + 8) != 0;
    }
    v2 = *(uint64_u *)&g_14250f550;
    v3 = *(uint32_u *)((v2 == 0 ? (uint64_t)&g_14250f548 : 0) | v2);
    v4 = *(ptr_u *)&g_14250f510;
    v5 = v3;
    while (v5 != -1) {
        v1 = (int64_t)v5 * 88 + (uint64_t)v4;
        if (*(uint32_u *)v1 == 0) {
            return (v1 == 0 ? 0 : v1 + 8) != 0;
        }
        v6 = *(uint32_u *)(v1 + 80);
        v5 = v6;
    }
    v1 = 0;
    return (v1 == 0 ? 0 : v1 + 8) != 0;
}
