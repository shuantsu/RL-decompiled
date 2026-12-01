/* sub_141088a10 @ 0x141088a10
 * 158 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518f38 g_142518f38 read|addr|indexed 8
 *   0x142518f60 g_142518f60 read|addr|indexed 4,8
 *   0x142518f64 g_142518f64 read|write|addr|indexed 2
 *   0x142518f66 g_142518f66 write|addr|indexed 2
 * interface:
 *   signature: void sub_141088a10(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141088a10 sub_141088a10 (158 bytes)
// likely: that there is no result (heuristic)
void sub_141088a10(int32_t a1, uint64_t a2)
{
    uint64_t v1, v2, v5, v6;
    void *v3, *v7, *v8;
    uint32_t v4;

    v1 = a1;
    v2 = (v1 * 199 + a2) << 3;
    v3 = (void *)g_142518f60 + v2;
    v4 = *(uint32_u *)v3;
    v5 = *(uint64_u *)(g_142518f38 + v1 * 1592) - 128;
    *(uint16_u *)(g_142518f66 + v2) = a2;
    v6 = v2 + (uint64_t)g_142518f64;
    *(uint16_u *)v6 = v5 / v4;
    if (a2 >= 65) {
        v7 = v3;
        do {
            v8 = v7 - 8;
            if (*(uint16_u *)(v7 - 4) != *(uint16_u *)v6) break;
            *(uint64_u *)v8 = *(uint64_u *)v3;
            v7 = v8;
            a2 = a2 - 1;
        } while (a2 != 0);
    }
    return;
}
