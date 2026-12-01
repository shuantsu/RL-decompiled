/* sub_14026df50 @ 0x14026df50
 * 141 bytes, 1 blocks, 21 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a5ef8 g_1423a5ef8 read 8
 *   0x1423a69d8 g_1423a69d8 write 8
 *   0x1423a6a00 g_1423a6a00 write 8
 *   0x1423a6a28 g_1423a6a28 write 8
 *   0x1423a6a50 g_1423a6a50 write 8
 *   0x1423a6a78 g_1423a6a78 write 8
 *   0x1423a6aa0 g_1423a6aa0 write 8
 *   0x1423a6ac8 g_1423a6ac8 write 8
 *   0x1423a6af0 g_1423a6af0 write 8
 *   0x1423a6b18 g_1423a6b18 write 8
 *   0x1423a6b40 g_1423a6b40 write 8
 *   0x1423a6b68 g_1423a6b68 write 8
 *   0x1423a6b90 g_1423a6b90 write 8
 *   0x1423a6bb8 g_1423a6bb8 write 8
 *   0x1423a6be0 g_1423a6be0 write 8
 *   0x1423a6c08 g_1423a6c08 write 8
 *   (4 more)
 * interface:
 *   signature: void sub_14026df50()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14026df50 sub_14026df50 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14026df50(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1423a5ef8;
    *(uint64_u *)&g_1423a69d8 = v1;
    *(uint64_u *)&g_1423a6a00 = v1;
    *(uint64_u *)&g_1423a6a28 = v1;
    *(uint64_u *)&g_1423a6a50 = v1;
    *(uint64_u *)&g_1423a6a78 = v1;
    *(uint64_u *)&g_1423a6aa0 = v1;
    *(uint64_u *)&g_1423a6ac8 = v1;
    *(uint64_u *)&g_1423a6af0 = v1;
    *(uint64_u *)&g_1423a6b18 = v1;
    *(uint64_u *)&g_1423a6b40 = v1;
    *(uint64_u *)&g_1423a6b68 = v1;
    *(uint64_u *)&g_1423a6b90 = v1;
    *(uint64_u *)&g_1423a6bb8 = v1;
    *(uint64_u *)&g_1423a6be0 = v1;
    *(uint64_u *)&g_1423a6c08 = v1;
    *(uint64_u *)&g_1423a6c30 = v1;
    *(uint64_u *)&g_1423a6c58 = v1;
    *(uint64_u *)&g_1423a6c80 = v1;
    *(uint64_u *)&g_1423a6ca8 = v1;
    return;
}
