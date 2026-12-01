/* sub_1411e9360 @ 0x1411e9360
 * 68 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9367 __chkstk
 *   0x1411e9376 sub_1411ecb00
 *   0x1411e938c sub_1411ecc80
 * tail calls:
 *   sub_1411e8500
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519fa8 g_142519fa8 arg
 * interface:
 *   signature: void sub_1411e9360()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9360 sub_1411e9360 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1411e9360(void)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411ecb00(&g_142519fa8);
    if (v1 == NULL) {
        return;
    }
    sub_1411ecc80(&g_142519fa8, 0) /* likely */;
    sub_1411e8500(v1); return;
}
