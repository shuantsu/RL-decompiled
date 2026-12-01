/* sub_14108b460 @ 0x14108b460
 * 84 bytes, 5 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518f20 g_142518f20 read|addr|indexed 8
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f48 g_142518f48 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14108b460(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r9, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14108b460 sub_14108b460 (84 bytes)
// likely: the result (heuristic)
void *sub_14108b460(int32_t a1, void *a2)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;

    v1 = (int64_t)a1 * 1592;
    v2 = (uint64_t)a2 & *(uint64_u *)(g_142518f48 + v1);
    v3 = *(uint32_u *)(v2 + 12);
    if (v3 <= 125) {
        v4 = *(uint32_u *)(v2 + 36);
        return (void *)(v4 - ((uint64_t)a2 - v2 - 128) % v4);
    }
    v5 = *(uint32_u *)(v2 + 44);
    if (v3 != 126) {
        return (void *)(v5 * *(uint64_u *)(g_142518f20 + v1) - (uint64_t)a2 + v2);
    }
    return (void *)(v5 * *(uint64_u *)(g_142518f38 + v1) - (uint64_t)a2 + v2);
}
