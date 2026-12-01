/* sub_140378720 @ 0x140378720
 * 31 bytes, 3 blocks, 5 instructions; found by TailTarget (Low confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b1180 g_1422b1180 write 4
 *   0x1423b0db8 g_1423b0db8 write 8
 *   0x1423e78b8 g_1423e78b8 read|write 4
 * interface:
 *   signature: void sub_140378720()  [parameters proven; result proven]
 *   summary: reads {}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140378720 sub_140378720 (31 bytes)
void sub_140378720(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423e78b8;
    *(uint32_u *)&g_1423e78b8 = v1 - 1;
    if (v1 == 1) {
        *(uint64_u *)&g_1423b0db8 = 0;
        *(uint32_u *)&g_1422b1180 = 0xffffffff;
    }
    return;
}
