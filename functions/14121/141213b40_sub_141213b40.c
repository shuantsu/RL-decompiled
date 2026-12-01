/* sub_141213b40 @ 0x141213b40
 * source (likely, from 2 reporter calls): crypto\bn\bn_lib.c:969-970
 * contains code of (likely; no name: none is this function's alone): BN_GENCB_new (crypto\bn\bn_lib.c:970)
 * 92 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141213b45 __chkstk
 *   0x141213b5d sub_1411e16d0
 *   0x141213b67 sub_1411f1920
 *   0x141213b7f sub_1411f1a40
 *   0x141213b90 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f844b8 "crypto\\bn\\bn_lib.c"
 *   0x141f844f0 "BN_GENCB_new"
 * interface:
 *   signature: i64@rax sub_141213b40()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141213b40 sub_141213b40 (92 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141213b40(void)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411e16d0(24);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bn\\bn_lib.c", 970, "BN_GENCB_new");
        sub_1411f1b40(3, 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return v1;
}
