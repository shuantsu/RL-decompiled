/* sub_1412317e0 @ 0x1412317e0
 * source (likely, from 1 reporter call): crypto\initthread.c:236
 * 104 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412317e5 __chkstk
 *   0x141231802 sub_1411ecb00
 *   0x141231813 sub_1411ecc80
 *   0x14123181d sub_141231bb0
 *   0x141231825 sub_141231b00
 * tail calls:
 *   sub_14123184d
 *   sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unproven-stack] at 0x1412317f4: stack pointer at exit not proven balanced
 * strings:
 *   0x141f86150 "crypto\\initthread.c"
 * globals:
 *   0x14239db80 g_14239db80 read|arg 4
 * interface:
 *   signature: ? sub_1412317e0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412317e0 sub_1412317e0 (104 bytes)
uint64_t sub_1412317e0(void)
{
    void *v1;

    __chkstk();
    if (*(uint32_u *)&g_14239db80 == -1) {
        return sub_14123184d();
    }
    v1 = (void *)sub_1411ecb00(&g_14239db80);
    sub_1411ecc80(&g_14239db80, 0) /* likely */;
    sub_141231bb0(0, v1);
    sub_141231b00(v1);
    return sub_1411e1720();
}
