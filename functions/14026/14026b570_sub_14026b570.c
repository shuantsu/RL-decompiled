/* sub_14026b570 @ 0x14026b570
 * 78 bytes, 1 blocks, 12 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a5d78 g_1423a5d78 write 8
 *   0x1423a5da0 g_1423a5da0 write 8
 *   0x1423a5dc8 g_1423a5dc8 write 8
 *   0x1423a5df0 g_1423a5df0 write 8
 *   0x1423a5e18 g_1423a5e18 write 8
 *   0x1423a5e40 g_1423a5e40 write 8
 *   0x1423a5e68 g_1423a5e68 write 8
 *   0x1423a5e90 g_1423a5e90 write 8
 *   0x1423a5eb8 g_1423a5eb8 write 8
 *   0x1423a5ee0 g_1423a5ee0 write 8
 *   0x1423a5f00 g_1423a5f00 read 8
 * interface:
 *   signature: void sub_14026b570()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14026b570 sub_14026b570 (78 bytes)
// likely: that there is no result (heuristic)
void sub_14026b570(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1423a5f00;
    *(uint64_u *)&g_1423a5d78 = v1;
    *(uint64_u *)&g_1423a5da0 = v1;
    *(uint64_u *)&g_1423a5dc8 = v1;
    *(uint64_u *)&g_1423a5df0 = v1;
    *(uint64_u *)&g_1423a5e18 = v1;
    *(uint64_u *)&g_1423a5e40 = v1;
    *(uint64_u *)&g_1423a5e68 = v1;
    *(uint64_u *)&g_1423a5e90 = v1;
    *(uint64_u *)&g_1423a5eb8 = v1;
    *(uint64_u *)&g_1423a5ee0 = v1;
    return;
}
