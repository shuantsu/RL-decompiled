/* sub_140262d50 @ 0x140262d50
 * 39 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142532be0 g_142532be0 write 16
 * interface:
 *   signature: void sub_140262d50()  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140262d50 sub_140262d50 (39 bytes)
// likely: that there is no result (heuristic)
void sub_140262d50(void)
{
    uint8_t local_18[16];

    *(uint32_u *)&local_18[8] = 0;
    *(ptr_u *)local_18 = (void *)AK__TempAlloc__DumpTempAllocsToFile;
    *(uint128_u *)&g_142532be0 = *(uint128_u *)local_18;
    return;
}
