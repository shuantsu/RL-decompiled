/* sub_1411ecb70 @ 0x1411ecb70
 * source (likely, from 1 reporter call): crypto\threads_win.c
 * 39 bytes, 3 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ecb7a __chkstk
 *   0x1411ecb8d sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f65b90 "crypto\\threads_win.c"
 * interface:
 *   signature: void sub_1411ecb70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411ecb70 sub_1411ecb70 (39 bytes)
// likely: that there is no result (heuristic)
void sub_1411ecb70(uint64_t a1)
{
    if (a1 != 0) {
        __chkstk();
        sub_1411e1720();
    }
    return;
}
