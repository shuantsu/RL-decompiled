/* sub_1409e0870 @ 0x1409e0870
 * 32 bytes, 1 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1409e0870(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1409e0870 sub_1409e0870 (32 bytes)
// likely: that there is no result (heuristic)
void sub_1409e0870(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    *(uint8_t *)(a1 + 139) = a5;
    *(uint8_t *)(a1 + 138) = a2;
    *(uint8_t *)(a1 + 137) = a3;
    *(uint8_t *)(a1 + 136) = a4;
    return;
}
