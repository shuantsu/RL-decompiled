/* sub_1400bcbb0 @ 0x1400bcbb0
 * 257 bytes, 1 blocks, 41 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 * interface:
 *   signature: void sub_1400bcbb0()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400bcbb0 sub_1400bcbb0 (257 bytes)
// likely: that there is no result (heuristic)
void sub_1400bcbb0(void)
{
    *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
    *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
    *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
    *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
    *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
    *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
    *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
    *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
    *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
    *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
    *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
    *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
    *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
    *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
    *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
    *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
    return;
}
