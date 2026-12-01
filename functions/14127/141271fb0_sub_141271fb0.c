/* sub_141271fb0 @ 0x141271fb0
 * 51 bytes, 6 blocks, 17 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f95be0 g_141f95be0 read|addr|indexed 8
 *   0x141f95be8 g_141f95be8 addr
 * interface:
 *   signature: i64@rax sub_141271fb0(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141271fb0 sub_141271fb0 (51 bytes)
// likely: the result (heuristic)
void *sub_141271fb0(int32_t a1)
{
    void *v1;
    uint64_t v2;

    if (a1 < 1) {
        return NULL;
    }
    v1 = (void *)&g_141f95be8;
    v2 = 0;
    while (*(uint32_u *)v1 != (uint32_t)a1) {
        v2 = v2 + 1;
        if (v2 >= 82) {
            return NULL;
        }
        v1 = v1 + 16;
    }
    return *(ptr_u *)(g_141f95be0 + (v2 << 4));
}
