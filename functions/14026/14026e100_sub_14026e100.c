/* sub_14026e100 @ 0x14026e100
 * 141 bytes, 1 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a5ef8 g_1423a5ef8 read 8
 *   0x1423a6638 g_1423a6638 write 8
 *   0x1423a6660 g_1423a6660 write 8
 *   0x1423a6688 g_1423a6688 write 8
 *   0x1423a66b0 g_1423a66b0 write 8
 *   0x1423a66d8 g_1423a66d8 write 8
 *   0x1423a6700 g_1423a6700 write 8
 *   0x1423a6728 g_1423a6728 write 8
 *   0x1423a6750 g_1423a6750 write 8
 *   0x1423a6778 g_1423a6778 write 8
 *   0x1423a67a0 g_1423a67a0 write 8
 *   0x1423a67c8 g_1423a67c8 write 8
 *   0x1423a67f0 g_1423a67f0 write 8
 *   0x1423a6818 g_1423a6818 write 8
 *   0x1423a6840 g_1423a6840 write 8
 *   0x1423a6868 g_1423a6868 write 8
 *   (4 more)
 * interface:
 *   signature: void sub_14026e100()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14026e100 sub_14026e100 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14026e100(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1423a5ef8;
    *(uint64_u *)&g_1423a6638 = v1;
    *(uint64_u *)&g_1423a6660 = v1;
    *(uint64_u *)&g_1423a6688 = v1;
    *(uint64_u *)&g_1423a66b0 = v1;
    *(uint64_u *)&g_1423a66d8 = v1;
    *(uint64_u *)&g_1423a6700 = v1;
    *(uint64_u *)&g_1423a6728 = v1;
    *(uint64_u *)&g_1423a6750 = v1;
    *(uint64_u *)&g_1423a6778 = v1;
    *(uint64_u *)&g_1423a67a0 = v1;
    *(uint64_u *)&g_1423a67c8 = v1;
    *(uint64_u *)&g_1423a67f0 = v1;
    *(uint64_u *)&g_1423a6818 = v1;
    *(uint64_u *)&g_1423a6840 = v1;
    *(uint64_u *)&g_1423a6868 = v1;
    *(uint64_u *)&g_1423a6890 = v1;
    *(uint64_u *)&g_1423a68b8 = v1;
    *(uint64_u *)&g_1423a68e0 = v1;
    *(uint64_u *)&g_1423a6908 = v1;
    return;
}
