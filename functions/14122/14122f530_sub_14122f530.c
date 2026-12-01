/* sub_14122f530 @ 0x14122f530
 * 56 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122f53b __chkstk
 *   0x14122f549 sub_14122e610
 *   0x14122f558 sub_1411ec620
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14122f530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_14122e610_0; /* likely: accessed elsewhere (types.h) */

// 0x14122f530 sub_14122f530 (56 bytes)
// likely: that there is no result (heuristic)
void sub_14122f530(struct s_14122e610_0 *a1, struct s_1411ec620_0 *a2)
{
    __chkstk();
    if ((uint32_t)sub_14122e610(a1) != 0) {
        sub_1411ec620(a2, a1);
    }
    return;
}
