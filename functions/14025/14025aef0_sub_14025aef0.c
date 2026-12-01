/* sub_14025aef0 @ 0x14025aef0
 * 29 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423904a0 g_1423904a0 write|addr|stored 8
 *   0x142518398 g_pAKPluginList read|write 8
 * interface:
 *   signature: void sub_14025aef0()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14025aef0 sub_14025aef0 (29 bytes)
// likely: that there is no result (heuristic)
void sub_14025aef0(void)
{
    *(uint64_u *)&g_1423904a0 = *(uint64_u *)&g_pAKPluginList;
    *(ptr_u *)&g_pAKPluginList = (void *)&g_1423904a0;
    return;
}
