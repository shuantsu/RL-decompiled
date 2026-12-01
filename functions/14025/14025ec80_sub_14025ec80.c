/* sub_14025ec80 @ 0x14025ec80
 * 141 bytes, 1 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a3cf0 g_1423a3cf0 write 8
 *   0x1423a3d18 g_1423a3d18 write 8
 *   0x1423a3d40 g_1423a3d40 write 8
 *   0x1423a3d68 g_1423a3d68 write 8
 *   0x1423a3d90 g_1423a3d90 write 8
 *   0x1423a3db8 g_1423a3db8 write 8
 *   0x1423a3de0 g_1423a3de0 write 8
 *   0x1423a3e08 g_1423a3e08 write 8
 *   0x1423a3e30 g_1423a3e30 write 8
 *   0x1423a3e58 g_1423a3e58 write 8
 *   0x1423a3e80 g_1423a3e80 write 8
 *   0x1423a3ea8 g_1423a3ea8 write 8
 *   0x1423a3ed0 g_1423a3ed0 write 8
 *   0x1423a3ef8 g_1423a3ef8 write 8
 *   0x1423a3f20 g_1423a3f20 write 8
 *   0x1423a3f48 g_1423a3f48 write 8
 *   (4 more)
 * interface:
 *   signature: void sub_14025ec80()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025ec80 sub_14025ec80 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14025ec80(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1423a5ef8;
    *(uint64_u *)&g_1423a3cf0 = v1;
    *(uint64_u *)&g_1423a3d18 = v1;
    *(uint64_u *)&g_1423a3d40 = v1;
    *(uint64_u *)&g_1423a3d68 = v1;
    *(uint64_u *)&g_1423a3d90 = v1;
    *(uint64_u *)&g_1423a3db8 = v1;
    *(uint64_u *)&g_1423a3de0 = v1;
    *(uint64_u *)&g_1423a3e08 = v1;
    *(uint64_u *)&g_1423a3e30 = v1;
    *(uint64_u *)&g_1423a3e58 = v1;
    *(uint64_u *)&g_1423a3e80 = v1;
    *(uint64_u *)&g_1423a3ea8 = v1;
    *(uint64_u *)&g_1423a3ed0 = v1;
    *(uint64_u *)&g_1423a3ef8 = v1;
    *(uint64_u *)&g_1423a3f20 = v1;
    *(uint64_u *)&g_1423a3f48 = v1;
    *(uint64_u *)&g_1423a3f70 = v1;
    *(uint64_u *)&g_1423a3f98 = v1;
    *(uint64_u *)&g_1423a3fc0 = v1;
    return;
}
