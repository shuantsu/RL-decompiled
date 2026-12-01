/* sub_14026dec0 @ 0x14026dec0
 * 141 bytes, 1 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a5ef8 g_1423a5ef8 read 8
 *   0x1423a6d78 g_1423a6d78 write 8
 *   0x1423a6da0 g_1423a6da0 write 8
 *   0x1423a6dc8 g_1423a6dc8 write 8
 *   0x1423a6df0 g_1423a6df0 write 8
 *   0x1423a6e18 g_1423a6e18 write 8
 *   0x1423a6e40 g_1423a6e40 write 8
 *   0x1423a6e68 g_1423a6e68 write 8
 *   0x1423a6e90 g_1423a6e90 write 8
 *   0x1423a6eb8 g_1423a6eb8 write 8
 *   0x1423a6ee0 g_1423a6ee0 write 8
 *   0x1423a6f08 g_1423a6f08 write 8
 *   0x1423a6f30 g_1423a6f30 write 8
 *   0x1423a6f58 g_1423a6f58 write 8
 *   0x1423a6f80 g_1423a6f80 write 8
 *   0x1423a6fa8 g_1423a6fa8 write 8
 *   (4 more)
 * interface:
 *   signature: void sub_14026dec0()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14026dec0 sub_14026dec0 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14026dec0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1423a5ef8;
    *(uint64_u *)&g_1423a6d78 = v1;
    *(uint64_u *)&g_1423a6da0 = v1;
    *(uint64_u *)&g_1423a6dc8 = v1;
    *(uint64_u *)&g_1423a6df0 = v1;
    *(uint64_u *)&g_1423a6e18 = v1;
    *(uint64_u *)&g_1423a6e40 = v1;
    *(uint64_u *)&g_1423a6e68 = v1;
    *(uint64_u *)&g_1423a6e90 = v1;
    *(uint64_u *)&g_1423a6eb8 = v1;
    *(uint64_u *)&g_1423a6ee0 = v1;
    *(uint64_u *)&g_1423a6f08 = v1;
    *(uint64_u *)&g_1423a6f30 = v1;
    *(uint64_u *)&g_1423a6f58 = v1;
    *(uint64_u *)&g_1423a6f80 = v1;
    *(uint64_u *)&g_1423a6fa8 = v1;
    *(uint64_u *)&g_1423a6fd0 = v1;
    *(uint64_u *)&g_1423a6ff8 = v1;
    *(uint64_u *)&g_1423a7020 = v1;
    *(uint64_u *)&g_1423a7048 = v1;
    return;
}
