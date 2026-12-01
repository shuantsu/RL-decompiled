/* sub_140378700 @ 0x140378700
 * 22 bytes, 1 blocks, 3 instructions; found by TailTarget (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1184 g_1422b1184 write 4
 *   0x1423b0dc0 g_1423b0dc0 write 8
 * interface:
 *   signature: void sub_140378700()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140378700 sub_140378700 (22 bytes)
void sub_140378700(void)
{
    *(uint64_u *)&g_1423b0dc0 = 0;
    *(uint32_u *)&g_1422b1184 = 0xffffffff;
    return;
}
