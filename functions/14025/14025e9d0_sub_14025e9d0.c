/* sub_14025e9d0 @ 0x14025e9d0
 * 134 bytes, 1 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a3678 g_1423a3678 write 8
 *   0x1423a36a0 g_1423a36a0 write 8
 *   0x1423a36c8 g_1423a36c8 write 8
 *   0x1423a36f0 g_1423a36f0 write 8
 *   0x1423a3718 g_1423a3718 write 8
 *   0x1423a3740 g_1423a3740 write 8
 *   0x1423a3768 g_1423a3768 write 8
 *   0x1423a3790 g_1423a3790 write 8
 *   0x1423a37b8 g_1423a37b8 write 8
 *   0x1423a37e0 g_1423a37e0 write 8
 *   0x1423a3808 g_1423a3808 write 8
 *   0x1423a3830 g_1423a3830 write 8
 *   0x1423a3858 g_1423a3858 write 8
 *   0x1423a3880 g_1423a3880 write 8
 *   0x1423a38a8 g_1423a38a8 write 8
 *   0x1423a38d0 g_1423a38d0 write 8
 *   (3 more)
 * interface:
 *   signature: void sub_14025e9d0()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025e9d0 sub_14025e9d0 (134 bytes)
// likely: that there is no result (heuristic)
void sub_14025e9d0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1423a5ef8;
    *(uint64_u *)&g_1423a3678 = v1;
    *(uint64_u *)&g_1423a36a0 = v1;
    *(uint64_u *)&g_1423a36c8 = v1;
    *(uint64_u *)&g_1423a36f0 = v1;
    *(uint64_u *)&g_1423a3718 = v1;
    *(uint64_u *)&g_1423a3740 = v1;
    *(uint64_u *)&g_1423a3768 = v1;
    *(uint64_u *)&g_1423a3790 = v1;
    *(uint64_u *)&g_1423a37b8 = v1;
    *(uint64_u *)&g_1423a37e0 = v1;
    *(uint64_u *)&g_1423a3808 = v1;
    *(uint64_u *)&g_1423a3830 = v1;
    *(uint64_u *)&g_1423a3858 = v1;
    *(uint64_u *)&g_1423a3880 = v1;
    *(uint64_u *)&g_1423a38a8 = v1;
    *(uint64_u *)&g_1423a38d0 = v1;
    *(uint64_u *)&g_1423a38f8 = v1;
    *(uint64_u *)&g_1423a3920 = v1;
    return;
}
