/* sub_141253c90 @ 0x141253c90
 * 45 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f8d350 g_141f8d350 addr
 *   0x141f8d358 g_141f8d358 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_141253c90(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141253c90 sub_141253c90 (45 bytes)
// likely: the result (heuristic)
void *sub_141253c90(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)&g_141f8d350;
    v2 = 0;
    while (a1 != *(uint32_u *)v1) {
        v2 = v2 + 1;
        if (v2 >= 3) {
            return NULL;
        }
        v1 = v1 + 16;
    }
    return *(ptr_u *)(g_141f8d358 + (v2 << 4));
}
