/* sub_1411e9160 @ 0x1411e9160
 * 85 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9165 __chkstk
 *   0x1411e917d sub_1411ecaa0
 *   0x1411e9189 sub_1411ecb70
 *   0x1411e91a0 sub_1411f13b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142519fa4 g_142519fa4 read 4
 *   0x142519fa8 g_142519fa8 arg
 *   0x142519fb0 g_142519fb0 read|write 8
 *   0x142519fb8 g_142519fb8 read|write 8
 * interface:
 *   signature: void sub_1411e9160()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f13b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e9160 sub_1411e9160 (85 bytes)
// likely: that there is no result (heuristic)
void sub_1411e9160(void)
{
    struct s_1411f13b0_0 *v1;

    __chkstk();
    if (*(uint32_u *)&g_142519fa4 != 0) {
        sub_1411ecaa0(&g_142519fa8);
    }
    sub_1411ecb70(*(uint64_u *)&g_142519fb0);
    v1 = *(ptr_u *)&g_142519fb8;
    *(uint64_u *)&g_142519fb0 = 0;
    sub_1411f13b0(v1);
    *(uint64_u *)&g_142519fb8 = 0;
    return;
}
