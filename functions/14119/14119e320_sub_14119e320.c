/* sub_14119e320 @ 0x14119e320
 * 46 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e32b __chkstk
 *   0x14119e336 sub_1407045a0
 *   0x14119e343 sub_1411f87a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14119e320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407045a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1407045a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14119e320 sub_14119e320 (46 bytes)
// likely: that there is no result (heuristic)
void sub_14119e320(struct s_1407045a0_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if (sub_1407045a0(a1) != 0) {
            sub_1411f87a0(a1);
        }
    }
    return;
}
