/* sub_1402c4260 @ 0x1402c4260
 * 43 bytes, 1 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422ac040 g_1422ac040 write 8
 *   0x1422ac048 g_1422ac048 write 8
 * interface:
 *   signature: void sub_1402c4260(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402c4260 sub_1402c4260 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1402c4260(uint64_t a1, uint64_t a2)
{
    *(uint64_u *)&g_1422ac040 = a1 != 0 ? a1 : (uint64_t)malloc;
    *(uint64_u *)&g_1422ac048 = a2 != 0 ? a2 : (uint64_t)free;
    return;
}
