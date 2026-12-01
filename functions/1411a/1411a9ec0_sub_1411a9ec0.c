/* sub_1411a9ec0 @ 0x1411a9ec0
 * source (likely, from 1 reporter call): ssl\record\ssl3_buffer.c
 * 50 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a9ec7 __chkstk
 *   0x1411a9ee0 sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f597a0 "ssl\\record\\ssl3_buffer.c"
 * interface:
 *   signature: void sub_1411a9ec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411a9ec0 sub_1411a9ec0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1411a9ec0(void *a1)
{
    __chkstk();
    sub_1411e1720();
    *(uint64_u *)a1 = 0;
    return;
}
