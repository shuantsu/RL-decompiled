/* sub_1417219a0 @ 0x1417219a0
 * 33 bytes, 3 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417219b0 sub_1417a7ba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142537110 g_142537110 read|write 8
 * interface:
 *   signature: i64@rax sub_1417219a0()  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417219a0 sub_1417219a0 (33 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1417219a0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_142537110;
    if (v1 == NULL) {
        v1 = (void *)sub_1417a7ba0();
        *(ptr_u *)&g_142537110 = v1;
    }
    return v1;
}
