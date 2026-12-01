/* sub_14025efa0 @ 0x14025efa0
 * 43 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a3ba8 g_1423a3ba8 write 8
 *   0x1423a3bd0 g_1423a3bd0 write 8
 *   0x1423a3bf8 g_1423a3bf8 write 8
 *   0x1423a3c20 g_1423a3c20 write 8
 *   0x1423a3c48 g_1423a3c48 write 8
 *   0x1423a5ef8 g_1423a5ef8 read 8
 * interface:
 *   signature: void sub_14025efa0()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025efa0 sub_14025efa0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_14025efa0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1423a5ef8;
    *(uint64_u *)&g_1423a3ba8 = v1;
    *(uint64_u *)&g_1423a3bd0 = v1;
    *(uint64_u *)&g_1423a3bf8 = v1;
    *(uint64_u *)&g_1423a3c20 = v1;
    *(uint64_u *)&g_1423a3c48 = v1;
    return;
}
