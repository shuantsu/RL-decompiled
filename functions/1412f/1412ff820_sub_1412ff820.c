/* sub_1412ff820 @ 0x1412ff820
 * source (likely, from 1 reporter call): providers\implementations\digests\md5_sha1_prov.c
 * 37 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ff825 __chkstk
 * tail calls:
 *   sub_1411e1820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fe0440 "providers\\implementations\\digests\\md5_sha1_prov.c"
 * interface:
 *   signature: void sub_1412ff820(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412ff820 sub_1412ff820 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1412ff820(void *a1)
{
    __chkstk();
    sub_1411e1820(a1, 188, "providers\\implementations\\digests\\md5_sha1_prov.c", 61) /* likely */; return;
}
