/* sub_140d6f9b0 @ 0x140d6f9b0
 * 120 bytes, 7 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 8
 * interface:
 *   signature: i64@rax sub_140d6f9b0(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d6f9b0 sub_140d6f9b0 (120 bytes)
// likely: the result (heuristic)
void *sub_140d6f9b0(uint64_t a1, int32_t a2)
{
    int32_t v1, v6;
    uint64_t v2, v3;
    uint32_t v4, v7;
    void *v5;

    v1 = *(uint64_u *)&g_14250f558;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 8);
    }
    v3 = *(uint64_u *)&g_14250f550;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_14250f548 : 0) | v3) + ((((int64_t)v1 - 1) & a2) << 2));
    v5 = *(ptr_u *)&g_14250f510;
    v6 = v4;
    while (v6 != -1) {
        v2 = (int64_t)v6 * 88 + (uint64_t)v5;
        if (*(uint32_u *)v2 == (uint32_t)a2) {
            return (void *)(v2 == 0 ? 0 : v2 + 8);
        }
        v7 = *(uint32_u *)(v2 + 80);
        v6 = v7;
    }
    v2 = 0;
    return (void *)(v2 == 0 ? 0 : v2 + 8);
}
