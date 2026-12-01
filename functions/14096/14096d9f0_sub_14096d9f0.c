/* sub_14096d9f0 @ 0x14096d9f0
 * 121 bytes, 7 blocks, 33 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fff50 g_1424fff50 read 8
 *   0x1424fff88 g_1424fff88 addr
 *   0x1424fff90 g_1424fff90 read 8
 *   0x1424fff98 g_1424fff98 read 8
 * interface:
 *   signature: i64@rax sub_14096d9f0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14096d9f0 sub_14096d9f0 (121 bytes)
// likely: the result (heuristic)
void *sub_14096d9f0(int32_t a1)
{
    int32_t v1, v6;
    uint64_t v2, v3;
    uint32_t v4, v7;
    void *v5;

    v1 = *(uint64_u *)&g_1424fff98;
    if (v1 == 0) {
        v2 = 0;
        return (void *)(v2 == 0 ? 0 : v2 + 8);
    }
    v3 = *(uint64_u *)&g_1424fff90;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)&g_1424fff88 : 0) | v3) + ((((int64_t)v1 - 1) & a1) << 2));
    v5 = *(ptr_u *)&g_1424fff50;
    v6 = v4;
    while (v6 != -1) {
        v2 = (int64_t)v6 * 56 + (uint64_t)v5;
        if (*(uint32_u *)v2 == (uint32_t)a1) {
            return (void *)(v2 == 0 ? 0 : v2 + 8);
        }
        v7 = *(uint32_u *)(v2 + 48);
        v6 = v7;
    }
    v2 = 0;
    return (void *)(v2 == 0 ? 0 : v2 + 8);
}
