/* sub_140b9efc0 @ 0x140b9efc0
 * 111 bytes, 5 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 stored
 *   0x142509e70 g_142509e70 addr
 *   0x14250a7dc g_14250a7dc read|write 4
 * interface:
 *   signature: void sub_140b9efc0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140b9efc0 sub_140b9efc0 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140b9efc0(void)
{
    void *v1, *v3;
    uint64_t v2;

    if (*(uint32_u *)&g_14250a7dc == 0) {
        v1 = (void *)&g_142509e70;
        v2 = 31;
        for (;;) {
            *(ptr_u *)v1 = (void *)&g_141a682c0;
            *(ptr_u *)(v1 + 8) = (void *)&g_141a682c0;
            *(ptr_u *)(v1 + 16) = (void *)&g_141a682c0;
            v3 = v1 + 64;
            *(ptr_u *)(v1 + 24) = (void *)&g_141a682c0;
            *(ptr_u *)(v1 + 32) = (void *)&g_141a682c0;
            *(ptr_u *)(v1 + 40) = (void *)&g_141a682c0;
            *(ptr_u *)(v1 + 48) = (void *)&g_141a682c0;
            *(ptr_u *)(v1 + 56) = (void *)&g_141a682c0;
            if (v2 != 1) {
                v1 = v3;
                v2 = v2 - 1;
            } else {
                break;
            }
        }
        *(ptr_u *)v3 = (void *)&g_141a682c0;
        *(ptr_u *)(v1 + 72) = (void *)&g_141a682c0;
        *(ptr_u *)(v1 + 80) = (void *)&g_141a682c0;
        *(ptr_u *)(v1 + 88) = (void *)&g_141a682c0;
        *(ptr_u *)(v1 + 96) = (void *)&g_141a682c0;
        *(ptr_u *)(v1 + 104) = (void *)&g_141a682c0;
        *(ptr_u *)(v1 + 112) = (void *)&g_141a682c0;
        *(uint32_u *)&g_14250a7dc = 1;
    }
    return;
}
