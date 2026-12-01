/* sub_140dd8300 @ 0x140dd8300
 * 106 bytes, 6 blocks, 29 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141e46b48 g_141e46b48 stored
 *   0x142384c74 g_142384c74 addr
 *   0x142384c78 g_142384c78 read|addr|indexed 8
 *   0x142510ed0 g_142510ed0 write 8
 * interface:
 *   signature: i32@rax sub_140dd8300(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140dd8300 sub_140dd8300 (106 bytes)
// likely: the result (heuristic)
int32_t sub_140dd8300(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    *(ptr_u *)&g_142510ed0 = (void *)&g_141e46b48;
    v1 = (void *)&g_142384c74;
    v2 = 0;
    do {
        if (a2 == *(uint32_u *)(v1 - 4) && (*(uint32_u *)v1 & a1) == a1) {
            v3 = *(uint64_u *)(g_142384c78 + ((int64_t)(int32_t)v2 << 4));
            *(uint64_u *)&g_142510ed0 = v3;
            return v3 != 0;
        }
        v4 = v2 + 1;
        v1 = v1 + 16;
        v2 = v4;
    } while (v2 < 12);
    return 1;
}
