/* sub_1411ef9e0 @ 0x1411ef9e0
 * source (likely, from 2 reporter calls): crypto\buffer\buffer.c:37
 * contains code of (likely; no name: none is this function's alone): BUF_MEM_new (crypto\buffer\buffer.c:37, in 2 functions)
 * 90 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ef9e5 __chkstk
 *   0x1411ef9fb sub_1411e1a00
 *   0x1411efa05 sub_1411f1920
 *   0x1411efa1d sub_1411f1a40
 *   0x1411efa2e sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f66190 "crypto\\buffer\\buffer.c"
 *   0x141f661a8 "BUF_MEM_new"
 * interface:
 *   signature: i64@rax sub_1411ef9e0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ef9e0 sub_1411ef9e0 (90 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1411ef9e0(void)
{
    void *v1;

    __chkstk();
    v1 = (void *)sub_1411e1a00(32);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\buffer\\buffer.c", 37, "BUF_MEM_new");
        sub_1411f1b40(7, 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return v1;
}
