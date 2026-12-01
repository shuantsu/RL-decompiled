/* sub_1403a49e0 @ 0x1403a49e0
 * 82 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b50a8 g_1422b50a8 read|write 4
 *   0x1423efbc0 g_1423efbc0 addr|indexed
 *   0x1423efdbe g_1423efdbe write 2
 * interface:
 *   signature: i64@rax sub_1403a49e0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403a49e0 sub_1403a49e0 (82 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a49e0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    if (*(uint32_u *)&g_1422b50a8 == 0) {
        return ((int64_t)(int32_t)(255 - a1) << 1) + (uint64_t)g_1423efbc0;
    }
    v1 = 255;
    v2 = (void *)g_1423efbc0;
    while (v1 != 0) {
        *(uint16_u *)v2 = 32;
        v1 = v1 - 1;
        v2 = v2 + 2;
    }
    *(uint16_u *)&g_1423efdbe = 0;
    *(uint32_u *)&g_1422b50a8 = 0;
    return ((int64_t)(int32_t)(255 - a1) << 1) + (uint64_t)g_1423efbc0;
}
