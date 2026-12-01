/* sub_141747170 @ 0x141747170
 * 29 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423ab960 g_1423ab960 addr
 *   0x1425578c0 g_1425578c0 read|write 8
 * interface:
 *   signature: i64@rax sub_141747170()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141747170 sub_141747170 (29 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141747170(void)
{
    uint64_t v1;
    void *v2;

    v1 = *(uint64_u *)&g_1425578c0;
    v2 = (void *)(v1 != 0 ? v1 : (uint64_t)&g_1423ab960);
    *(ptr_u *)&g_1425578c0 = v2;
    return v2;
}
