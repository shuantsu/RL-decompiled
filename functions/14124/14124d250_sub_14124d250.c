/* sub_14124d250 @ 0x14124d250
 * source (likely, from 2 reporter calls): crypto\core_namemap.c:58
 * 68 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d257 __chkstk
 *   0x14124d275 sub_1411e1720
 * tail calls:
 *   sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ab50 "crypto\\core_namemap.c"
 * interface:
 *   signature: void sub_14124d250(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14124d250 sub_14124d250 (68 bytes)
// likely: that there is no result (heuristic)
void sub_14124d250(void *a1)
{
    __chkstk();
    if (a1 != NULL) {
        sub_1411e1720();
    }
    sub_1411e1720(); return;
}
