/* sub_141395660 @ 0x141395660
 * 132 bytes, 6 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251fcc0 g_14251fcc0 read|addr|indexed 8
 *   0x14251fcc8 g_14251fcc8 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_141395660(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141395660 sub_141395660 (132 bytes)
// likely: the result (heuristic)
void *sub_141395660(uint64_t a1, void *a2)
{
    uint64_t v1, v3, v6;
    uint32_t v2, v5;
    void *v4;

    v1 = (uint64_t)a2 & 0xfffffffffffff000;
    if (*(uint16_u *)v1 == 0x5fc0) {
        v2 = *(uint32_u *)(v1 + 4);
        v3 = (uint64_t)(v2 & 0x7f) << 4;
        v4 = (void *)(((((uint64_t)v2 >> 7) & *(uint64_u *)(g_14251fcc8 + v3)) << 5) + *(uint64_u *)(g_14251fcc0 + v3));
        if ((uint64_t)a2 - *(uint64_u *)(v4 + 24) < 4096) {
            return v4;
        }
    }
    if (*(uint16_u *)(v1 + 4080) == 0x5fc0) {
        v5 = *(uint32_u *)(v1 + 4084);
        v6 = (uint64_t)(v5 & 0x7f) << 4;
        v4 = (void *)(((((uint64_t)v5 >> 7) & *(uint64_u *)(g_14251fcc8 + v6)) << 5) + *(uint64_u *)(g_14251fcc0 + v6));
        if ((uint64_t)a2 - *(uint64_u *)(v4 + 24) < 4096) {
            return v4;
        }
    }
    return NULL;
}
