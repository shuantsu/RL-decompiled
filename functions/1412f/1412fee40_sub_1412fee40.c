/* sub_1412fee40 @ 0x1412fee40
 * source (likely, from 1 reporter call): providers\implementations\digests\sha3_prov.c:258
 * 40 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fee45 __chkstk
 * tail calls:
 *   sub_1411e1820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fe0230 "providers\\implementations\\digests\\sha3_prov.c"
 * interface:
 *   signature: void sub_1412fee40(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412fee40 sub_1412fee40 (40 bytes)
// likely: that there is no result (heuristic)
void sub_1412fee40(void *a1)
{
    __chkstk();
    sub_1411e1820(a1, 416, "providers\\implementations\\digests\\sha3_prov.c", 258) /* likely */; return;
}
